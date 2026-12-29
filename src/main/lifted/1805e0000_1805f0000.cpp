#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1805e1f54[]; extern u8 DAT_1805e2570[]; extern u8 DAT_1805e2bf0[]; extern u8 DAT_1805e2edc[]; extern u8 DAT_1805e3cc8[]; extern u8 DAT_1805e863c[]; extern u8 DAT_1805ed9f0[]; extern u8 DAT_1805ede10[]; extern u8 DAT_1805eeeb8[]; extern u8 DAT_1805ef540[]; extern u8 DAT_1805efbd4[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670d38[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d98[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672934[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f8[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675d5c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678024[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_18067868c[]; extern u8 DAT_18067877c[]; extern u8 DAT_180678890[]; extern u8 DAT_180679054[]; extern u8 DAT_180679928[]; extern u8 DAT_180679960[]; extern u8 DAT_180679964[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679c98[]; extern u8 DAT_180679cac[]; extern u8 DAT_180679cb0[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679ccc[]; extern u8 DAT_180679ef0[]; extern u8 DAT_18067a154[]; extern u8 DAT_18067a958[]; extern u8 DAT_18067b860[]; extern u8 DAT_18067d284[]; extern u8 DAT_18067d288[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067ec78[]; extern u8 DAT_18067f3fc[]; extern u8 DAT_18067f8a8[]; extern u8 DAT_18067f8c8[]; extern u8 DAT_1806800c8[]; extern u8 DAT_1806800cc[]; extern u8 DAT_1806800d8[]; extern u8 DAT_1806800f4[]; extern u8 DAT_1806808e8[]; extern u8 DAT_180680e8c[]; extern u8 DAT_180680ebc[]; extern u8 DAT_1806816fc[]; extern u8 DAT_180681704[]; extern u8 DAT_180681e00[]; extern u8 DAT_180681e04[]; extern u8 DAT_180681e1c[]; extern u8 DAT_18068279c[]; extern u8 DAT_1806831d8[]; extern u8 DAT_18068358c[]; extern u8 DAT_180687710[]; extern u8 DAT_1806ad338[]; extern u8 DAT_1806b3c44[]; extern u8 DAT_1806b4b10[]; extern u8 DAT_1806b9cd0[]; extern u8 DAT_1806bc478[]; extern u8 DAT_1806bca98[]; extern u8 DAT_1806bcaa0[]; extern u8 DAT_1806bcaa4[]; extern u8 DAT_1806bcaa8[]; extern u8 DAT_1806bcaac[]; extern u8 DAT_1806bcc88[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807cdb20[]; extern u8 DAT_1807cdb60[]; extern u8 DAT_1807cdbd0[]; extern u8 DAT_1807cdbd4[]; extern u8 DAT_1807cdbd8[]; extern u8 DAT_1807cdbdc[]; extern u8 DAT_1807cdbe0[]; extern u8 DAT_1807cdbe4[]; extern u8 DAT_1807cdbe8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2be[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b742a0[]; void FUN_18013f2e0(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_1801695a0(); void FUN_180170830(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bde90(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_180238800(); void FUN_180238840(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_180239420(); void FUN_180239590(); void FUN_180239e70(); void FUN_18023a1a0(); void FUN_18023a660(); void FUN_18023c3e0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1803ce0d0(); void FUN_1803de5b0(); void FUN_1803eb7a0(); void FUN_1803fc240(); void FUN_18044e530(); void FUN_18044ea00(); void FUN_18044ea60(); void FUN_1804638b0(); void FUN_1804643b0(); void FUN_180480cc0(); void FUN_180480da0(); void FUN_1804ba080(); void FUN_1804ba4f0(); void FUN_1805e1090(); void FUN_1805e1440(); void FUN_1805e3190(); void FUN_1805e3720(); void FUN_1805e3ce0(); void FUN_1805e41d0(); void FUN_1805e4900(); void FUN_1805e4bf0(); void FUN_1805e5150(); void FUN_1805e5510(); void FUN_1805e5a80(); void FUN_1805e61a0(); void FUN_1805e6920(); void FUN_1805e6ec0(); void FUN_1805e73d0(); void FUN_1805e7620(); void FUN_1805e7a10(); void FUN_1805e7ca0(); void FUN_1805e7e80(); void FUN_1805e7f60(); void FUN_1805e8120(); void FUN_1805e82b0(); void FUN_1805e8660(); void FUN_1805e87c0(); void FUN_1805e8920(); void FUN_1805e8a80(); void FUN_1805e8b90(); void FUN_1805e8ff0(); void FUN_1805e9020(); void FUN_1805e9080(); void FUN_1805e92e0(); void FUN_1805ea280(); void FUN_1805ea530(); void FUN_1805eb440(); void FUN_1805ecc90(); void FUN_1805eda40(); void FUN_1805ede30(); void FUN_1805ee090(); void FUN_1805ee150(); void FUN_1805ee760(); void FUN_1805eeee0(); void FUN_1805ef560(); void FUN_1805efbf0(); void FUN_1805efea0(); void FUN_1805f01a0(); void FUN_1805f08e0(); void FUN_1805f0d10(); void FUN_1805f1030(); void FUN_1805f1470(); void FUN_1805f1750(); void FUN_1805f1b70(); void FUN_1805f1c50(); void FUN_1805f1d00(); void FUN_1805f1df0(); void FUN_1805f2340(); void FUN_1805f26a0(); void FUN_1805f2860(); void FUN_1805f2df0(); void FUN_1805f2ff0(); void FUN_1805f3190(); void FUN_1805f4860(); void FUN_1805f4c90(); void FUN_1805f4ed0(); void FUN_1805f4f50(); void FUN_1805f50e0(); void FUN_1805f52c0(); void FUN_1805f5330(); void FUN_1805f59a0(); void FUN_1805f5a00(); void FUN_1805f5ae0(); void FUN_1805f9c50(); void FUN_18065d72a(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x1805e14c0
extern "C" __declspec(safebuffers) void FUN_1805e14c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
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
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rdi + 0x1428);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r14 = (u32)((u32)0x4e20u);
  r9 = (u32)((u32)0x80808080u);
  M16((rdi + 0xd72)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x11b8);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x50u);
  rsi = (u32)((rbp + 0x46));
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x11f8)) = (u64)(M64((rdi + 0x11f8)) | (u64)0x101bf80ull);
  r12 = (u32)((rbp + 0x1));
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x1438);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (u32)((u8)rsi);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M8((rsp + 0x20)) = (u8)((u8)rsi);
  M32((rdi + 0xf80)) = (u32)((u32)0x428c0000u);
  M32((rdi + 0xf88)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xd40)));
  rcx = (rdi + 0x1468);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  rax = (u32)((u32)rax | (u32)0x340u);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = rdi;
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  M8((rsp + 0x20)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x1480);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M8((rsp + 0x20)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x1498);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x10u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M8((rsp + 0x20)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x14b0);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x11u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M8((rsp + 0x20)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x14c8);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (u32)((u8)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M8((rsp + 0x20)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x14e0);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x15u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M8((rsp + 0x20)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  rdx = (u32)((rbp + 0x4));
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x10000u);
  r8 = (u32)((u8)r12);
  rcx = rdi;
  M8((rdi + 0x38cd)) = (u8)((u8)r12);
  M8((rdi + 0x38e4)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x5));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  r15 = (u32)((u32)0x3e8u);
  M64((rsp + 0x70)) = (u64)(rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rcx = (u32)((u32)0x28au);
  M16((rsp + 0x60)) = (u16)((u16)r15);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x3928)) = (u64)(rax);
  r11 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e1918;
  rdx = M64((rdi + 0xe80));
  rcx = (u32)(M32((rdx)));
  rax = (u32)(M32((rdx + rcx * 4)));
  rcx = r11;
  r10 = M64((rax + rdx + 0x420));
  r9 = M64((rax + rdx + 0x418));
  r10 = r10 + rdx;
  r8 = M64((rax + rdx + 0x410));
  r9 = r9 + rdx;
  rax = M64((rax + rdx + 0x408));
  r8 = r8 + rdx;
  rdx = rdx + rax;
  M64((rsp + 0x20)) = (u64)(r10);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f59a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x3928));
  rcx = (rdi + 0x1450);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x10000u);
  rdx = M64((rdi + 0x3928));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M8((rsp + 0x20)) = (u8)((u8)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x3928));
  rcx = (u32)((rbp + 0xa));
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x340u);
  rax = M64((rdi + 0x3928));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) | (u32)0x40u);
  rax = M64((rdi + 0x3928));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xffffefffu);
  rax = M64((rdi + 0x3928));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x10000u);
  rax = M64((rdi + 0x3928));
  M16((rax + 0xd72)) = (u16)((u16)r14);
  rax = M64((rdi + 0x3928));
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  rax = M64((rdi + 0x3928));
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x13c0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1400)) = (u64)(M64((rdi + 0x1400)) | (u64)0x101bf80ull);
  rcx = (rdi + 0x13c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x3928));
  M64((rax + 0x11a0)) = (u64)(rdi);
L_1805e1918:;
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rcx = (u32)((u32)0x28bu);
  M16((rsp + 0x60)) = (u16)((u16)r15);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rcx = (u32)((u32)0x28bu);
  M16((rsp + 0x60)) = (u16)((u16)r15);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M64((rdi + 0x3930)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3930));
  M64((rdi + 0x3938)) = (u64)(rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e1a1a;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e1a1a;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x10000u);
  rax = M64((rdi + 0x3930));
  M16((rax + 0xd72)) = (u16)((u16)r14);
  rax = M64((rdi + 0x3938));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x10000u);
  rax = M64((rdi + 0x3938));
  M16((rax + 0xd72)) = (u16)((u16)r14);
L_1805e1a1a:;
  rcx = M64((rdi + 0x3930));
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1220);
  rax = rax + (u64)0x50ull;
  rsi = (u32)((u32)0x32u);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3cu);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1260)) = (u64)(M64((rdi + 0x1260)) | (u64)0x1000c00ull);
  rdx = (u32)((rsi - 0x29));
  rcx = M64((rdi + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1288);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3cu);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x12c8)) = (u64)(M64((rdi + 0x12c8)) | (u64)0x1000c00ull);
  rdx = (u32)((rsi - 0x22));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x12f0);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x12f0);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1330)) = (u64)(M64((rdi + 0x1330)) | (u64)0x1000000ull);
  rdx = (u32)((rsi - 0x1e));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1358);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1358);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1398)) = (u64)(M64((rdi + 0x1398)) | (u64)0x1000000ull);
  rdx = (u64)ext::DAT_1807cdb20;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u64)ext::DAT_1807cdb60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3930));
  rdx = (u64)ext::DAT_1807cdb60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((rdi + 0x11a0)) = (u32)((u32)rbp);
  rdx = rdi;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180480cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xd18ull;
  r8 = (u32)((u8)r12);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x390c)) = (u64)(rbp);
  rdx = (u64)ext::DAT_180b742a0;
  M32((rdi + 0x3914)) = (u32)((u32)0x3d23d70au);
  M32((rdi + 0x3920)) = (u32)((u32)0x1010202u);
  M32((rdi + 0x3918)) = (u32)((u32)0x3ca3d70au);
  rcx = M64((rdi + 0xa8));
  M32((rdi + 0x391c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rsi - 0x1a));
  rcx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + 0xe88)));
  rcx = (rdi + 0x17d0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805e92e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x90);
  M32((rdi + 0x38c0)) = (u32)((u32)0x44e10000u);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  M32((rdi + 0x38a8)) = (u32)((u32)0x43960000u);
  rdi = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e14c0)

// FUNCTION: MAIN 0x1805e1db0
extern "C" __declspec(safebuffers) void FUN_1805e1db0_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rcx + 0x38e6)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e1f0c;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x5e1f54 + ((u64)ext::DAT_1805e1f54 - (u64)&__ImageBase - 0x5e1f54))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5e1de8: goto L_1805e1de8; case 0x5e1df5: goto L_1805e1df5; case 0x5e1e02: goto L_1805e1e02; case 0x5e1e0f: goto L_1805e1e0f; case 0x5e1e1c: goto L_1805e1e1c; case 0x5e1e29: goto L_1805e1e29; case 0x5e1e36: goto L_1805e1e36; case 0x5e1e43: goto L_1805e1e43; case 0x5e1e50: goto L_1805e1e50; case 0x5e1e5d: goto L_1805e1e5d; case 0x5e1e6a: goto L_1805e1e6a; case 0x5e1e77: goto L_1805e1e77; case 0x5e1e84: goto L_1805e1e84; case 0x5e1e91: goto L_1805e1e91; case 0x5e1e9e: goto L_1805e1e9e; case 0x5e1ea8: goto L_1805e1ea8; case 0x5e1eb2: goto L_1805e1eb2; case 0x5e1ebc: goto L_1805e1ebc; case 0x5e1ec6: goto L_1805e1ec6; case 0x5e1ed0: goto L_1805e1ed0; case 0x5e1eda: goto L_1805e1eda; case 0x5e1ee4: goto L_1805e1ee4; case 0x5e1eee: goto L_1805e1eee; case 0x5e1ef8: goto L_1805e1ef8; case 0x5e1f02: goto L_1805e1f02; default: LIFT_TRAP(); return; }
L_1805e1de8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1df5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e8b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e02:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e7e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e0f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e8120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e1c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e7f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e29:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e5a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e36:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e43:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e6920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e50:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e6ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e5d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e7a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e6a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e73d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e77:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e41d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e84:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e7620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e91:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e3190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1e9e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1ea8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e4bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1eb2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e5150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1ebc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e5510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1ec6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e3720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1ed0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e3ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1eda:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e7ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1ee4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e8920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1eee:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e87c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1ef8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e8660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1f02:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e82b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e1f20;
L_1805e1f0c:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)0x0u);
L_1805e1f20:;
  { u8 a_ = M8((rbx + 0x38cd)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e1f31;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e1f31:;
  xmm0 = _mm_load_ss(MF((rbx + 0xef4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e1db0)

// FUNCTION: MAIN 0x1805e3190
extern "C" __declspec(safebuffers) void FUN_1805e3190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  M32((rcx + 0x38a4)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = rax;
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e31e5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e32ad;
  goto L_1805e36f4;
L_1805e31e5:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x398));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x178));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x180));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x188));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(r13);
L_1805e32ad:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  M64((rsp + 0xf0)) = (u64)(rdi);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e3306;
  rax = (u32)((u32)0x51eb851fu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x64u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e3306;
  r9 = M64((rbx + 0xa8));
  rdx = (u32)((u32)0x29u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((rdx - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e3306:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x10u);
  { u32 a_ = (u32)rax, b_ = (u32)0x4eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e3338;
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1288);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e3338:;
  { u8 a_ = M8((rbx + 0x3908)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e3358;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e3358;
  M32((rbx + 0xf54)) = (u32)((u32)0x40000000u);
L_1805e3358:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e338c;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e338c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x38u);
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e33c3;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bca98)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e33c3:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e340e;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806bcaa8)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805e340e;
  if (!zf) goto L_1805e340e;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xe0u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e340e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rdi = (u32)((u32)0x19u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180681704)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805e359f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f3fc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e359f;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18068358c)));
  M64((rsp + 0xe8)) = (u64)(rsi);
  rax = (u32)((u32)0x10u);
  rdi = (u32)((u32)r13);
  rsi = (u64)_mm_cvttss_si64(xmm1);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rsi = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rsi);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e3592;
  M64((rsp + 0xe0)) = (u64)(rbp);
  M64((rsp + 0xb8)) = (u64)(r12);
  r12 = (u32)((rsi - 0x1));
  M64((rsp + 0xb0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
L_1805e34b4:;
  xmm0 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbx + 0xc0))));
  rbp = (u32)((rdi + 0x1));
  rcx = (rsp + 0x40);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbp));
  xmm2 = xmm8;
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm1 = xmm8;
  xmm3 = _mm_mul_ss(xmm3, xmm10);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e355c;
  rax = M64((r14 + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e355c;
  xmm2 = _mm_load_ss(MF((rbx + 0xc0)));
  rdx = (rsp + 0x40);
  rax = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(r13);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, xmm9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rax - 0x17));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e355c:;
  rdi = (u32)((u32)rbp);
  { u32 a_ = (u32)rbp, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805e34b4;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  r15 = M64((rsp + 0xb0));
  r12 = M64((rsp + 0xb8));
  rbp = M64((rsp + 0xe0));
L_1805e3592:;
  rsi = M64((rsp + 0xe8));
  rdi = (u32)((u32)0x19u);
L_1805e359f:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x3du);
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e3640;
  rdx = (u32)((u32)0x1u);
  M8((rbx + 0x38e4)) = (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180687710));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(r13);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r13);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e3640:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xf0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e3665;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)r13);
L_1805e3665:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e36c6;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0xf38));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)(M16((rax + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805e36c6;
  if (!zf) goto L_1805e36c6;
  { u32 a_ = M32((rbx + 0x38c8)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805e36bc;
  M32((rbx + 0x3860)) = (u32)((u32)0x43cd0000u);
L_1805e36bc:;
  M32((rbx + 0x38f8)) = (u32)((u32)0x43020000u);
L_1805e36c6:;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e36f4;
  M8((rbx + 0x38e4)) = (u8)((u8)r13);
L_1805e36f4:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0xc0ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e3190)

// FUNCTION: MAIN 0x1805e3720
extern "C" __declspec(safebuffers) void FUN_1805e3720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rcx;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e3cb5;
  M64((rsp + 0x98)) = (u64)(rdi);
  rax = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rdx = (u32)(M32((rax + rcx * 4 + 0x5e3cc8 + ((u64)ext::DAT_1805e3cc8 - (u64)&__ImageBase - 0x5e3cc8))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5e3796: goto L_1805e3796; case 0x5e3860: goto L_1805e3860; case 0x5e38a7: goto L_1805e38a7; case 0x5e396d: goto L_1805e396d; case 0x5e3b63: goto L_1805e3b63; case 0x5e3c25: goto L_1805e3c25; default: LIFT_TRAP(); return; }
L_1805e3796:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x198));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1a0));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1a8));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rdi);
L_1805e3860:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e38a7;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x3854)) = (u64)((u64)0x0ull);
L_1805e38a7:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1b0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1b8));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1c0));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x3854)) = (u64)((u64)0x0ull);
L_1805e396d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  M64((rsp + 0x90)) = (u64)(rbp);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e39d6;
  xmm1 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e39d6;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e39d6:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rbp = (u32)((u32)0x19u);
  rax = (u32)((u32)rax - (u32)0x29u);
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e3a2b;
  rdx = (u32)((rbp - 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  r9 = (u32)((rbp - 0x17));
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e3a2b:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((rcx - 0x10));
  { u32 a_ = (u32)rax, b_ = (u32)0x3au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e3b29;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e3b29;
  rax = (u32)((rcx + 0x5));
  { u32 a_ = (u32)rax, b_ = (u32)0x80000007u; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_1805e3a60;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xfffffff8u);
  rax = (u32)((u32)rax + 1);
L_1805e3a60:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e3b29;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xe0u);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e3b29;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679cac));
  rdx = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e3b29:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rbp = M64((rsp + 0x90));
  { u32 a_ = (u32)rax, b_ = (u32)0x41u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e3ca3;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x3854)) = (u64)((u64)0x0ull);
  goto L_1805e3ca3;
L_1805e3b63:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1c8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1d0));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1d8));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x3854)) = (u64)(rdi);
L_1805e3c25:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e3c76;
  rax = (u32)((u32)0x78787879u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x11u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e3c76;
  r9 = M64((rbx + 0xa8));
  rdx = (u32)((u32)0x29u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((rdx - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e3c76:;
  rcx = rbx;
  M8((rbx + 0x38e4)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e3ca3;
  M32((rbx + 0x3860)) = (u32)((u32)0x43480000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1805e3ca3:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rdi = M64((rsp + 0x98));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1805e3cb5:;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e3720)

// FUNCTION: MAIN 0x1805e3ce0
extern "C" __declspec(safebuffers) void FUN_1805e3ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r13;
  rbp = (rax - 0x68);
  rsp = rsp - (u64)0x150ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rsi = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M8((rcx + 0x38e4)) = (u8)((u8)0x1u);
  rcx = (u32)(M8((rcx + 0xe36)));
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e3d2b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e3dea;
  goto L_1805e41a5;
L_1805e3d2b:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x358));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x110));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rsi + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rsi + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe36)) = (u16)((u16)0x1u);
  M64((rsi + 0x3854)) = (u64)(r13);
L_1805e3dea:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e3e3b;
  rax = (u32)((u32)0x78787879u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x44u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e3e3b;
  r9 = M64((rsi + 0xa8));
  rdx = (u32)((u32)0x29u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((rdx - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e3e3b:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e4188;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e4188;
  M64((rsp + 0x170)) = (u64)(rbx);
  M64((rsp + 0x180)) = (u64)(r12);
  r12 = (rsi + 0x17d0);
  M64((rsp + 0x140)) = (u64)(r15);
  r15 = (u32)((rcx - 0x24));
  _mm_storeu_ps(MF((rsp + 0x110)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  _mm_storeu_ps(MF((rsp + 0x100)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679054));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  M64((rsp + 0x178)) = (u64)(rdi);
  M64((rsp + 0x148)) = (u64)(r14);
L_1805e3ef0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm9;
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rbp - 0x80);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp - 0x70);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  rdx = (rbp - 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  M32((rsp + 0x54)) = (u32)((u32)r13);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm11;
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  rcx = r12;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  rax = (u32)((u32)r13);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_1805e4042:;
  { u8 a_ = M8((rcx)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e405a;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xd0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805e4042;
  goto L_1805e4129;
L_1805e405a:;
  rdi = rax * (u64)0xd0ull;
  rdx = (rsp + 0x60);
  rdi = rdi + r12;
  rcx = (rdi + 0x10);
  M32((rdi + 0x50)) = (u32)((u32)0x9u);
  M32((rdi)) = (u32)((u32)0x1u);
  M64((rdi + 0x8)) = (u64)((u64)0x42c80000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x20);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x30);
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x40)) = (u32)((u32)0x3f7eb852u);
  rcx = (rdi + 0x58);
  M8((rdi + 0x4)) = (u8)((u8)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x48));
  rcx = (rdi + 0x58);
  rdx = (u32)((u32)0x7fffffffu);
  M32((rax + 0xb8)) = (u32)((u32)r13);
  rax = M64((rdi + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r13);
  rax = M64((rdi + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e4129;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4129:;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_1805e3ef0;
  xmm12 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x110)));
  r15 = M64((rsp + 0x140));
  r14 = M64((rsp + 0x148));
  r12 = M64((rsp + 0x180));
  rdi = M64((rsp + 0x178));
  rbx = M64((rsp + 0x170));
L_1805e4188:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e41a5;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
  M32((rsi + 0x11a0)) = (u32)((u32)r13);
L_1805e41a5:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x120)));
  rsp = rsp + (u64)0x150ull;
  r13 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e3ce0)

// FUNCTION: MAIN 0x1805e41d0
extern "C" __declspec(safebuffers) void FUN_1805e41d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rax;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e422b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e4392;
  goto L_1805e48cd;
L_1805e422b:;
  rdx = M64((rdi + 0xe80));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x338));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xe0));
  rcx = M64((rdi + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = M64((rdi + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x3854)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x3890);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x3894)) = (u32)((u32)rbp);
L_1805e4392:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e43e5;
  rax = (u32)((u32)0x8d3dcb09u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1du);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e43e5;
  r9 = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x29u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((rdx - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e43e5:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e4419;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067f8a8)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4419:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e443d;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x3890);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e443d:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e4835;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067d284));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e4835;
  rax = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e4835;
  rcx = M64((rdi + 0x3930));
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rbx = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(rbp);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rbx - 0x17));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3930));
  rdx = (u32)((rbx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3930));
  rdx = (u32)((rbx - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3930));
  rdx = (u32)((rbx - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3930));
  rdx = (u32)((rbx - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3930));
  rdx = (u32)((rbx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3930));
  rdx = (u32)((rbx - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rbx - 0x17));
  xmm2 = xmm6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u32)((rbx - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u32)((rbx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u32)((rbx - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u32)((rbx - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u32)((rbx - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u32)((rbx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u32)((rbx - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x3938));
  rdx = (u32)((rbx - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4835:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x3858)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x3854)))));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e4887;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xf38));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)(M16((rax + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805e4887;
  if (!zf) goto L_1805e4887;
  M32((rdi + 0x3860)) = (u32)((u32)0x43a50000u);
L_1805e4887:;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e48b1;
  M8((rdi + 0x38e4)) = (u8)((u8)rbp);
L_1805e48b1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e48cd;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  M32((rdi + 0x11a0)) = (u32)((u32)rbp);
L_1805e48cd:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e41d0)

// FUNCTION: MAIN 0x1805e4900
extern "C" __declspec(safebuffers) void FUN_1805e4900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rbx = rcx;
  M8((rcx + 0x38e4)) = (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x390b)) = (u8)((u8)0x1u);
  M32((rbx + 0x38a4)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e4981;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e4a62;
  goto L_1805e4bc4;
L_1805e4981:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x380));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x160));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xe0u);
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rsi);
L_1805e4a62:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e4a96;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4a96:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e4aca;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4aca:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x1du);
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e4b89;
  rdx = (u32)((u32)0x1fu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad338));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  r8 = (rsp + 0x40);
  rax = (u32)((u32)0x19u);
  rdx = (rsp + 0x50);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rcx = rbx;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)0x258u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4b89:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e4ba8;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (u32)((rax - 0x54));
  r8 = (u32)((rax - 0x58));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4ba8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e4bc4;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e4bc4:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e4900)

// FUNCTION: MAIN 0x1805e4bf0
extern "C" __declspec(safebuffers) void FUN_1805e4bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x68);
  rsp = rsp - (u64)0x140ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r15 = (u32)((u32)0x6u);
  rdx = (u32)((u32)r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rcx + 0x38e4)) = (u8)((u8)0x1u);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r15 + 0x2));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x390b)) = (u8)((u8)0x1u);
  M32((rsi + 0x38a4)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsi + 0xe36)));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e4c77;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e4d36;
  goto L_1805e5125;
L_1805e4c77:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x190));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rsi + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rsi + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe36)) = (u16)((u16)0x1u);
  M64((rsi + 0x3854)) = (u64)(r13);
L_1805e4d36:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e4d57;
  { u32 a_ = (u32)rcx, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e4d57;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4d57:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e4d78;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e4d78;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4d78:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e4dac;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4dac:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e4de0;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e4de0:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e5108;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e5108;
  M64((rsp + 0x178)) = (u64)(r12);
  r12 = (rsi + 0x17d0);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180678024));
  _mm_storeu_ps(MF((rsp + 0x100)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679054));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  M64((rsp + 0x170)) = (u64)(rdi);
  M64((rsp + 0x180)) = (u64)(r14);
L_1805e4e80:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm9;
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  rcx = (rbp - 0x80);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp - 0x70);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  rdx = (rbp - 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  M32((rsp + 0x54)) = (u32)((u32)r13);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm11;
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  rcx = r12;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  rax = (u32)((u32)r13);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_1805e4fd2:;
  { u8 a_ = M8((rcx)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e4fea;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xd0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805e4fd2;
  goto L_1805e50b9;
L_1805e4fea:;
  rdi = rax * (u64)0xd0ull;
  rdx = (rsp + 0x60);
  rdi = rdi + r12;
  rcx = (rdi + 0x10);
  M32((rdi + 0x50)) = (u32)((u32)0x9u);
  M32((rdi)) = (u32)((u32)0x1u);
  M64((rdi + 0x8)) = (u64)((u64)0x42c80000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x20);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x30);
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x40)) = (u32)((u32)0x3f7eb852u);
  rcx = (rdi + 0x58);
  M8((rdi + 0x4)) = (u8)((u8)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x48));
  rcx = (rdi + 0x58);
  rdx = (u32)((u32)0x7fffffffu);
  M32((rax + 0xb8)) = (u32)((u32)r13);
  rax = M64((rdi + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r13);
  rax = M64((rdi + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e50b9;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e50b9:;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_1805e4e80;
  xmm12 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x110)));
  r14 = M64((rsp + 0x180));
  r12 = M64((rsp + 0x178));
  rdi = M64((rsp + 0x170));
L_1805e5108:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e5125;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
  M32((rsi + 0x11a0)) = (u32)((u32)r13);
L_1805e5125:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x120)));
  rsp = rsp + (u64)0x140ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e4bf0)

// FUNCTION: MAIN 0x1805e5150
extern "C" __declspec(safebuffers) void FUN_1805e5150_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  rbx = rcx;
  M8((rcx + 0x38e4)) = (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x390b)) = (u8)((u8)0x1u);
  M32((rbx + 0x38a4)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e51d2;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e52b6;
  goto L_1805e54e7;
L_1805e51d2:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x390));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x170));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xe0u);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rsi);
L_1805e52b6:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805e52d8;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e52ff;
L_1805e52d8:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e52ff:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x18u);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e547f;
  rdx = (u32)((u32)0x1fu);
  M32((rbx + 0xf54)) = (u32)((u32)0x3ee66666u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad338));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  rax = (u32)((u32)0x19u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rsp + 0x38)) = (u16)((u16)rax);
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)0x258u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  if ((cf | zf)) goto L_1805e5403;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  M32((rbx + 0xf54)) = (u32)((u32)0x3e800000u);
  goto L_1805e540b;
L_1805e5403:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
L_1805e540b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e547f;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x54))));
  rdx = (rsp + 0x80);
  rcx = (rsp + 0x40);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((rsp + 0x44))));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x70);
  M32((rsp + 0x28)) = (u32)((u32)0x4u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rdx = (u32)((u32)0xau);
  rcx = (u32)((u32)0xe0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e547f:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e54aa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x25u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e54aa;
  rdx = (u32)((rcx - 0x1f));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x7u);
  r8 = (u32)((rcx - 0x23));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e54aa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e54e7;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
  if ((cf | zf)) goto L_1805e54dd;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1805e54e7;
L_1805e54dd:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1805e54e7:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e5150)

// FUNCTION: MAIN 0x1805e5510
extern "C" __declspec(safebuffers) void FUN_1805e5510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  M8((rcx + 0x38e4)) = (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x390b)) = (u8)((u8)0x1u);
  M32((rbx + 0x38a4)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = rax;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e55a6;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e573e;
  goto L_1805e5a4e;
L_1805e55a6:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x388));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x168));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xe0u);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp + 0x7);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rsi);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rbp - 0x9);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x9);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x11)));
  xmm1 = _mm_load_ss(MF((rbp - 0x19)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x38ac)), xmm0);
  if ((cf | zf)) goto L_1805e573e;
  M32((rbx + 0x38ac)) = (u32)((u32)0x3c8efa35u);
L_1805e573e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e5772;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e5772:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e57a6;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e57a6:;
  rdx = (u32)((u32)0x1eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x38ac)));
  rdx = (u32)((u32)0x1fu);
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x38ac)));
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e58b0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e58b0;
  r8 = M64((rbx + 0xa8));
  rdx = (rbp + 0x17);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rdx = (rbp - 0x29);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rbp - 0x9);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x9);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x11)));
  xmm1 = _mm_load_ss(MF((rbp - 0x19)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x38ac)), xmm0);
  if ((cf | zf)) goto L_1805e58b0;
  M32((rbx + 0x38ac)) = (u32)((u32)0x3c8efa35u);
L_1805e58b0:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e58c7;
  M32((rbx + 0xf54)) = (u32)((u32)0x40000000u);
L_1805e58c7:;
  rax = (u32)((rcx - 0x1a));
  { u32 a_ = (u32)rax, b_ = (u32)0x4eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805e58db;
  rax = (u32)((rcx - 0x79));
  { u32 a_ = (u32)rax, b_ = (u32)0x44u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e59fd;
L_1805e58db:;
  rdx = (u32)((u32)0x1fu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad338));
  rcx = (rbp - 0x29);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rcx = (rbp - 0x29);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r8 = (rbp - 0x9);
  rax = (u32)((u32)0x19u);
  rdx = (rbp - 0x19);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rcx = rbx;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)0x258u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e59fd;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rbp - 0x15))));
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((rbp - 0x25))));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp + 0x7);
  M32((rsp + 0x28)) = (u32)((u32)0x4u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)((u32)0xau);
  rcx = (u32)((u32)0xe0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e59fd:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e5a32;
  { u32 a_ = (u32)rcx, b_ = (u32)0x69u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e5a1e;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e5a32;
L_1805e5a1e:;
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x7u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e5a32:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e5a4e;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e5a4e:;
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e5510)

// FUNCTION: MAIN 0x1805e5a80
extern "C" __declspec(safebuffers) void FUN_1805e5a80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e5abf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e5b89;
  goto L_1805e617d;
L_1805e5abf:;
  rdx = M64((rbx + 0xe80));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x360));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x118));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x120));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rsi);
L_1805e5b89:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e5baa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e5baa;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e5baa:;
  { u8 a_ = M8((rbx + 0x3908)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e5bca;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e5bca;
  M32((rbx + 0xf54)) = (u32)((u32)0x40000000u);
L_1805e5bca:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x5u);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e5c0b;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067f8a8)));
  M32((rbx + 0x38a4)) = (u32)((u32)0x2u);
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e5c0b:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  { u8 a_ = M8((rbx + 0x3908)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e5c68;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e5c68;
  { u32 a_ = (u32)rcx, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e5c68;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e5c68;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!(cf | zf)));
  M8((rbx + 0x3908)) = (u8)((u8)rax);
L_1805e5c68:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6049;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ccc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6049;
  M64((rsp + 0x80)) = (u64)(rbp);
  rdx = (u32)((u32)0x10u);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rbp = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm9;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rbp - 0x17));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x12));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0xe));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e603b;
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rbp - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rbp - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rbp - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rbp - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rbp - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rbp - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rbp - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rbp - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e603b:;
  rbp = M64((rsp + 0x80));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805e6049:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e60ac;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b4b10));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6074;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e608b;
L_1805e6074:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x33u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e60ac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e60ac;
L_1805e608b:;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!(cf | zf)));
  M8((rbx + 0x3908)) = (u8)((u8)rax);
L_1805e60ac:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e610f;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c70));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e60d7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e60ee;
L_1805e60d7:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x33u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e610f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e610f;
L_1805e60ee:;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
  M32((rbx + 0x38c0)) = (u32)((u32)0x44610000u);
  M8((rbx + 0x3908)) = (u8)((u8)0x1u);
L_1805e610f:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6161;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067a154));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e613a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e6151;
L_1805e613a:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x33u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6161;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6161;
L_1805e6151:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e6161:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e617d;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e617d:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e5a80)

// FUNCTION: MAIN 0x1805e61a0
extern "C" __declspec(safebuffers) void FUN_1805e61a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e61df;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e62a9;
  goto L_1805e68f7;
L_1805e61df:;
  rdx = M64((rbx + 0xe80));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x368));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x128));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x130));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rsi);
L_1805e62a9:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e62ca;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e62ca;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e62ca:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e62eb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x33u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e62eb;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e62eb:;
  { u8 a_ = M8((rbx + 0x3908)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e630b;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e630b;
  M32((rbx + 0xf54)) = (u32)((u32)0x40000000u);
L_1805e630b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x5u);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e634c;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  M32((rbx + 0x38a4)) = (u32)((u32)0x1u);
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e634c:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  { u8 a_ = M8((rbx + 0x3908)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e63a9;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e63a9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e63a9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e63a9;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!(cf | zf)));
  M8((rbx + 0x3908)) = (u8)((u8)rax);
L_1805e63a9:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6788;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808e8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6788;
  M64((rsp + 0x80)) = (u64)(rbp);
  rdx = (u32)((u32)0x10u);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rbp = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm8;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rbp - 0x17));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm8;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm8;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm8;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x12));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm8;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0xe));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rbp - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm8;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e677a;
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rbp - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rbp - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rbp - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rbp - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rbp - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm8;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rbp - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm8;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rbp - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rbp - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e677a:;
  rbp = M64((rsp + 0x80));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805e6788:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e67a4;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e67a4:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6807;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806bcaa0));
  { u32 a_ = (u32)rcx, b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e67cf;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e67e6;
L_1805e67cf:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x25u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6807;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6807;
L_1805e67e6:;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!(cf | zf)));
  M8((rbx + 0x3908)) = (u8)((u8)rax);
L_1805e6807:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6859;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { u32 a_ = (u32)rcx, b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6832;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e6849;
L_1805e6832:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x24u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6859;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6859;
L_1805e6849:;
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e6859:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e68bc;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067ec78));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6884;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e689b;
L_1805e6884:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x33u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e68bc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e68bc;
L_1805e689b:;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
  M32((rbx + 0x38c0)) = (u32)((u32)0x44610000u);
  M8((rbx + 0x3908)) = (u8)((u8)0x1u);
L_1805e68bc:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e68f7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e68f7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e68f7;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e68f7:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e61a0)

// FUNCTION: MAIN 0x1805e6920
extern "C" __declspec(safebuffers) void FUN_1805e6920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e695a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6a2e;
  goto L_1805e6ea7;
L_1805e695a:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x370));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x138));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x140));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rsi);
L_1805e6a2e:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6a4f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6a4f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e6a4f:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6a70;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6a70;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e6a70:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x5u);
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e6ab1;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806800d8)));
  M32((rbx + 0x38a4)) = (u32)((u32)0x2u);
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e6ab1:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6e50;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b860));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6e50;
  rdx = (u32)((u32)0x10u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdi = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rdi - 0x17));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x12));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  r9 = (u32)((rdi - 0x17));
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0xe));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rdi - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((rdi - 0x17));
  rdx = M64((rax + 0xa8));
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rdi - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rdi - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rdi - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rdi - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rdi - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rdi - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (u32)((rdi - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e6e50:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e6e6c;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e6e6c:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6ea7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6ea7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e6ea7;
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e6ea7:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e6920)

// FUNCTION: MAIN 0x1805e6ec0
extern "C" __declspec(safebuffers) void FUN_1805e6ec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e6ef2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6fbf;
  goto L_1805e73ad;
L_1805e6ef2:;
  rdx = M64((rbx + 0xe80));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x378));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x148));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x150));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x158));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rsi);
L_1805e6fbf:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e6fe0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e6fe0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e6fe0:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e7391;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b860));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e7391;
  rdx = (u32)((u32)0x10u);
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdi = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rdi - 0x17));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x12));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  r9 = (u32)((rdi - 0x17));
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm7;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0xe));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rdi - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  r9 = (u32)((rdi - 0x17));
  rdx = M64((rax + 0xa8));
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rdi - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rdi - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rdi - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rdi - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((rdi - 0x17));
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rdi - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rdi - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (u32)((rdi - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((rdi - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x70));
L_1805e7391:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e73ad;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805e73ad:;
  rbx = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e6ec0)

// FUNCTION: MAIN 0x1805e73d0
extern "C" __declspec(safebuffers) void FUN_1805e73d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e73fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e754e;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805e73fe:;
  { u8 a_ = M8((rbx + 0x3909)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)((u32)0xau);
  rdx = M64((rbx + 0xe80));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_1805e74ab;
  r8 = M64((rcx + rdx + 0x340));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3930));
  goto L_1805e7515;
L_1805e74ab:;
  r8 = M64((rcx + rdx + 0x350));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x108));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3938));
L_1805e7515:;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rdi);
L_1805e754e:;
  { u8 a_ = M8((rbx + 0x3909)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  if (!zf) goto L_1805e757a;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e758b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e758b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e758b;
L_1805e757a:;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e758b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e758b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e758b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x7u);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e75f0;
  { u8 a_ = M8((rbx + 0x3909)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  rdx = (u32)((u32)0x11u);
  if (zf) goto L_1805e75b1;
  rdx = (u32)((u32)0x15u);
L_1805e75b1:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x17));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e75f0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e760c;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1805e760c:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e73d0)

// FUNCTION: MAIN 0x1805e7620
extern "C" __declspec(safebuffers) void FUN_1805e7620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e7668;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e772a;
  goto L_1805e79f2;
L_1805e7668:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x348));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x100));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(r15);
L_1805e772a:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e774b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e774b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e774b:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e776c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x39u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e776c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e776c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e7783;
  M32((rbx + 0x38a4)) = (u32)((u32)0x2u);
L_1805e7783:;
  { u8 a_ = M8((rbx + 0x3908)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e779b;
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e779b;
  M32((rbx + 0xf54)) = (u32)((u32)0x40000000u);
L_1805e779b:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805e77c7;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e77c7:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x38u);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e77fe;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bca98)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e77fe:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x10u);
  { u32 a_ = (u32)rax, b_ = (u32)0x4eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e7830;
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1288);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e7830:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18068358c));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805e799a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bcaac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e799a;
  M64((rsp + 0xc8)) = (u64)(rsi);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  rax = (u32)((u32)0x10u);
  rdi = (u32)((u32)r15);
  rsi = (u64)_mm_cvttss_si64(xmm1);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rsi = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rsi);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e7992;
  M64((rsp + 0xc0)) = (u64)(rbp);
  M64((rsp + 0xd0)) = (u64)(r12);
  r12 = (u32)((rax + 0x9));
  M64((rsp + 0xd8)) = (u64)(r14);
  r14 = (u32)((rsi - 0x1));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
L_1805e78d0:;
  xmm0 = xmm7;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbx + 0xc0))));
  rcx = (rsp + 0x40);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  xmm1 = xmm6;
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e7964;
  xmm2 = _mm_load_ss(MF((rbx + 0xc0)));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)0x2000u);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e7964:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805e78d0;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  r14 = M64((rsp + 0xd8));
  r12 = M64((rsp + 0xd0));
  rbp = M64((rsp + 0xc0));
L_1805e7992:;
  rsi = M64((rsp + 0xc8));
L_1805e799a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e79b7;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)r15);
L_1805e79b7:;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e79f2;
  M32((rbx + 0x3860)) = (u32)((u32)0x43910000u);
  M32((rbx + 0x38f8)) = (u32)((u32)0x43020000u);
L_1805e79f2:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0xa0ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e7620)

// FUNCTION: MAIN 0x1805e7a10
extern "C" __declspec(safebuffers) void FUN_1805e7a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e7a48;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e7b11;
  goto L_1805e7c7c;
L_1805e7a48:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x330));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rdi);
L_1805e7b11:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e7b62;
  rax = (u32)((u32)0x2e8ba2e9u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x16u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e7b62;
  r9 = M64((rbx + 0xa8));
  rdx = (u32)((u32)0x29u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((rdx - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e7b62:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3858)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e7bb5;
  rax = (u32)((u32)0x92492493u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1cu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e7bb5;
  r9 = M64((rbx + 0xa8));
  rdx = (u32)((u32)0x29u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((rdx - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e7bb5:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e7c09;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e7c09:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  rax = (u32)((u32)rax - (u32)0x13u);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e7c60;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687710));
  rcx = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x17));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e7c60:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e7c7c;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1805e7c7c:;
  rbx = M64((rsp + 0x90));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e7a10)

// FUNCTION: MAIN 0x1805e82b0
extern "C" __declspec(safebuffers) void FUN_1805e82b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rcx;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x38e4)) = (u8)((u8)0x1u);
  M32((rbx + 0x3860)) = (u32)((u32)rdi);
  M32((rbx + 0x38a8)) = (u32)((u32)0x430c0000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805e862e;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5e863c + ((u64)ext::DAT_1805e863c - (u64)&__ImageBase - 0x5e863c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5e831f: goto L_1805e831f; case 0x5e843a: goto L_1805e843a; case 0x5e845f: goto L_1805e845f; case 0x5e8494: goto L_1805e8494; case 0x5e84c2: goto L_1805e84c2; case 0x5e85df: goto L_1805e85df; default: LIFT_TRAP(); return; }
L_1805e831f:;
  rdx = M64((rbx + 0xe80));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x268));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x270));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x278));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3928));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x3854)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x3900)) = (u32)((u32)rdi);
  M32((rbx + 0x390c)) = (u32)((u32)rdi);
  M32((rbx + 0x3914)) = (u32)((u32)0x3d23d70au);
  M8((rbx + 0x3920)) = (u8)((u8)0x1u);
  M8((rbx + 0x3922)) = (u8)((u8)0x2u);
  M32((rbx + 0x391c)) = (u32)((u32)0x3f800000u);
L_1805e843a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e8624;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x3854)) = (u64)(rdi);
  goto L_1805e8624;
L_1805e845f:;
  rcx = (u32)(M32((rbx + 0x38c4)));
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x3854)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805e8494;
  rcx = (u32)((u32)rcx + (u32)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x36u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x38c4)) = (u32)(M32((rbx + 0x38c4)) + 1);
L_1805e8494:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x3854)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e8624;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x3854)) = (u64)(rdi);
  goto L_1805e8624;
L_1805e84c2:;
  rdx = M64((rbx + 0xe80));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x400));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x280));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x288));
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x290));
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  xmm2 = xmm7;
  M64((rbx + 0x3854)) = (u64)(rdi);
  rdx = rbx;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180480cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x390c)) = (u32)((u32)rdi);
  M32((rbx + 0x3914)) = (u32)((u32)0x3d23d70au);
  M8((rbx + 0x3920)) = (u8)((u8)0x2u);
  M8((rbx + 0x3922)) = (u8)((u8)0x1u);
  { u32 a_ = M32((rbx + 0x38c4)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x391c)) = (u32)((u32)0x3f800000u);
  if (!zf) goto L_1805e85df;
  M32((rbx + 0x38c8)) = (u32)((u32)0x1c2u);
L_1805e85df:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e1440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e8624;
  { u32 a_ = M32((rbx + 0x38c4)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  if (!zf) goto L_1805e861a;
  M32((rbx + 0x3860)) = (u32)((u32)0x437a0000u);
  M32((rbx + 0x3904)) = (u32)((u32)0x96u);
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1805e8624;
L_1805e861a:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1805e8624:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805e862e:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e82b0)

// FUNCTION: MAIN 0x1805e9480
extern "C" __declspec(safebuffers) void FUN_1805e9480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x38);
  rsp = rsp - (u64)0x120ull;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = rdx;
  rsi = rcx;
  if (zf) goto L_1805ea26d;
  { u64 a_ = M64((rcx + 0x48)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ea26d;
  M64((rax + 0x10)) = (u64)(rdi);
  rcx = (rbp - 0x80);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e9580;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsi + 0x10);
  r8 = (u32)((u32)0x6u);
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x2c)));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e9580:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e9593;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_1805e9593:;
  xmm0 = _mm_load_ss(MF((r14 + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xc))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  if ((cf | zf)) goto L_1805e95ba;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x0u);
L_1805e95ba:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1807cdbe4));
  rdi = rax;
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_1807cdbe0)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_1807cdbe8)));
  if ((cf | zf)) goto L_1805e95f1;
  rcx = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rcx);
L_1805e95f1:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805ea24c;
  M64((rsp + 0x140)) = (u64)(rbx);
  M64((rsp + 0x150)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm8);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e9a33;
  rax = (u32)((u32)rax + (u32)0xfffffff7u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ea233;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805e966b;
  rcx = (rsi + 0x58);
  M32((rsi + 0xc)) = (u32)((u32)0x40000000u);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe0u);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  rdx = (u32)((r9 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e966b:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e968a;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea233;
L_1805e968a:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e986a;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e96c2;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rsi + 0x50)) = (u32)((u32)0xbu);
  rcx = (rsp + 0x40);
  goto L_1805e9fa3;
L_1805e96c2:;
  xmm7 = _mm_load_ss(MF((rsi + 0xc)));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  if (cf) goto L_1805e970f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e970f;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  xmm7 = _mm_sub_ss(xmm7, xmm8);
  rdx = (rsp + 0x70);
  rcx = (rsi + 0x20);
  xmm7 = _mm_div_ss(xmm7, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = xmm7;
  goto L_1805e9722;
L_1805e970f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805e976e;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x20);
L_1805e9722:;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e976e:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e9788;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e9788:;
  rax = (u32)((u32)0x19u);
  rdx = (rsi + 0x10);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  r9 = (u32)((u32)0x8000u);
  M64((rsp + 0x38)) = (u64)(r15);
  xmm2 = xmm9;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ea233;
  xmm0 = _mm_load_ss(MF((rsi + 0x14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea233;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((rax + 0x3));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  _mm_store_ss(MF((rsi + 0x14)), xmm1);
  r8 = (u32)((r15 + 0x2));
  M32((rsi + 0x50)) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r15 + 0xa));
  M32((rsp + 0x28)) = (u32)((u32)0x4u);
  rcx = (u32)((u32)0xe0u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  goto L_1805ea233;
L_1805e986a:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e98fa;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e988d;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e988d:;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea233;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea233;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rdx = (rsi + 0x10);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rax = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)0x8000u);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea233;
L_1805e98fa:;
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ea233;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e99b5;
  rdx = (u32)((rax - 0xa));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e99b5:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e99cf;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e99cf:;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea233;
  rdx = (u32)((u32)0x7d0u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ea530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((u32)0xe0u);
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea22d;
L_1805e9a33:;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805e9b0d;
  rdx = (u32)((r15 + 0x1));
  M32((rsi + 0xc)) = (u32)((u32)0x40000000u);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x98)) = (u64)(M64((rsi + 0x98)) | (u64)0x3000ull);
  rbx = (rsi + 0x10);
  rcx = M64((rsi + 0x48));
  rdx = rbx;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x20);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r15 + 0x9));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe0u);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r15 + 0x10));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe0u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xc8u);
  r8 = r14;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e9afb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e9b0d;
L_1805e9afb:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e9b0d:;
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e9b6c;
  rdx = M64((rdi + 0xa8));
  rbx = (rsi + 0x10);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e9b6c;
  M8((rsi + 0x1)) = (u8)(M8((rsi + 0x1)) + 1);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xc9u);
  r8 = r14;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e9b5a;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e9b6c;
L_1805e9b5a:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e9b6c:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e9b98;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea233;
L_1805e9b98:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e9fdb;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e9f83;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805e9f83;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e9dbd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cdbe4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cdbe0));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e9c99;
  rdx = M64((rdi + 0xa8));
  rcx = (rsi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e9c91;
  r8 = M64((r14 + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rsp + 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e9c91:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cdbe0));
L_1805e9c99:;
  xmm1 = _mm_load_ss(MF((rsi + 0xc)));
  xmm4 = xmm7;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm8 = xmm6;
  if ((cf | zf)) goto L_1805e9cc1;
  xmm8 = xmm1;
  xmm8 = _mm_sub_ss(xmm8, xmm2);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1807cdbdc)));
  xmm8 = _mm_add_ss(xmm8, xmm6);
L_1805e9cc1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e9d0a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e9cd1;
  xmm4 = xmm7;
  goto L_1805e9d0a;
L_1805e9cd1:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdbe4));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e9ce7;
  xmm4 = xmm6;
  goto L_1805e9d0a;
L_1805e9ce7:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cdbe8));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e9d0a;
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm4 = xmm6;
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm4 = _mm_sub_ss(xmm4, xmm1);
L_1805e9d0a:;
  xmm1 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsi + 0xc0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdbd4));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = M64((rsi + 0x48));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cdbd0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ea280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdbd8));
  rcx = (rsp + 0x40);
  rbx = M64((rsi + 0x48));
  xmm2 = xmm7;
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1080))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  r8 = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x48));
  rdi = (rsi + 0x10);
  rcx = rdi;
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e9e32;
L_1805e9dbd:;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsi + 0x20);
  rdi = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e9e32;
  rcx = M64((rcx + 0xa8));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e9e32:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rax = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rax - 0x17));
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea233;
  rdx = rdi;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067d288));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea233;
  rcx = M64((rsi + 0x48));
  rdx = rdi;
  M32((rsi + 0x14)) = (u32)((u32)r15);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  rax = M64((rsi + 0x48));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  M32((rax + 0xb8)) = (u32)((u32)r15);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r15);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r15);
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((u32)0xbu);
  M32((rsi + 0x50)) = (u32)((u32)0x2u);
  rcx = (u32)((u32)0xe0u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xcau);
  r8 = r14;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e9f6c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea233;
L_1805e9f6c:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea233;
L_1805e9f83:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  M32((rsi + 0x50)) = (u32)((u32)0x3u);
L_1805e9fa3:;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  M32((rsi + 0xc)) = (u32)((u32)r15);
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea233;
L_1805e9fdb:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ea098;
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea05d;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea05d;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067996c));
  rdx = (rsi + 0x10);
  rax = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(r15);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  r9 = (u32)((rax - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ea05d:;
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675aa0)));
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805ea233;
  if (!zf) goto L_1805ea233;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea233;
L_1805ea098:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ea233;
  rdx = (u32)((rax - 0x2));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = M64((rsi + 0x48));
  xmm3 = xmm2;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805ea280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea17b;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x60);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ea17b:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ea195;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ea195:;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rsi + 0x10);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ea233;
  rdx = (u32)((u32)0x7d0u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ea530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((u32)0xbu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xe0u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xcau);
  r8 = r14;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ea21b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ea22d;
L_1805ea21b:;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ea22d:;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_1805ea233:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  r15 = M64((rsp + 0x150));
  rbx = M64((rsp + 0x140));
L_1805ea24c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  rdi = M64((rsp + 0x148));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_1805ea26d:;
  rsp = rsp + (u64)0x120ull;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805e9480)

// FUNCTION: MAIN 0x1805eb7b0
extern "C" __declspec(safebuffers) void FUN_1805eb7b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebf2e;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebf2e;
  M64((rsp + 0x70)) = (u64)(rbx);
  rbx = (rsi + 0x11f8);
  M64((rsp + 0x78)) = (u64)(rbp);
  rbp = (u32)((rax + 0x2));
  M64((rsp + 0x80)) = (u64)(rdi);
  rdi = (rsi + 0x11a8);
  M64((rsp + 0x58)) = (u64)(r14);
  M64((rsp + 0x50)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rsi + 0x11a0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
L_1805eb810:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805eb828;
  rax = (u32)(M32((rbx)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rax);
L_1805eb828:;
  rax = M64((rbx));
  { u32 a_ = (u32)rax, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805eb839;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rax);
L_1805eb839:;
  rax = M64((rbx));
  { u32 a_ = (u32)rax, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805eb84a;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rax);
L_1805eb84a:;
  rax = M64((rbx));
  { u32 a_ = (u32)rax, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805eb85b;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rax);
L_1805eb85b:;
  rax = M64((rbx));
  { u32 a_ = (u32)rax, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805eb86c;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rax);
L_1805eb86c:;
  rax = M64((rbx));
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805eb87d;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rax);
L_1805eb87d:;
  rdi = rdi + (u64)0x68ull;
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1805eb810;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 a_ = M64((rsi + 0x11a0)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805eb8fa;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805eb95a;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x30);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((rbp + 0x51));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805eb8fa:;
  rcx = M64((rsi + 0x50b8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805eb92a;
  rax = (u32)(M8((rcx + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805eba01;
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805eba01;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rcx + 0xe76)) = (u8)((u8)rax);
L_1805eb92a:;
  rcx = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ebda3;
  rax = M64((rsi + 0x50b8));
  { u8 a_ = M8((rax + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebda3;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rcx);
  goto L_1805ebf0d;
L_1805eb95a:;
  { u8 a_ = M8((rsi + 0x11a0)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805eb8fa;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe68)) = (u32)((u32)r15);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rcx);
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M16((rsi + 0x12fa)) = (u16)(M16((rsi + 0x12fa)) & (u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  M32((rsi + 0x4fa0)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = M64((rax + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = M64((rsi));
  rcx = rsi;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e8c)));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ebf01;
L_1805eba01:;
  rcx = (rsi + 0x1278);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805eba21;
  rax = (u32)(M32((rsi + 0x12c8)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rax);
L_1805eba21:;
  rax = M64((rsi + 0x12c8));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805eba3a;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rcx);
L_1805eba3a:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805eba4c;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rcx);
L_1805eba4c:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805eba5e;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rcx);
L_1805eba5e:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805eba70;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rcx);
L_1805eba70:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805eba7e;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rax);
L_1805eba7e:;
  rax = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805eba92;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ebaa7;
L_1805eba92:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebc37;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x12u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebc37;
L_1805ebaa7:;
  rcx = (rsi + 0x1278);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ebb83;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe68)) = (u32)((u32)r15);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rcx);
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0x50b8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r9 + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebb62;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x12u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebb62;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  rdx = (u32)((u32)0x5u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x7u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x3));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  rbx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M16((rsi + 0x12fa)) = (u16)(M16((rsi + 0x12fa)) & (u16)rax);
  M32((rsi + 0x4fa0)) = (u32)((u32)r15);
  goto L_1805ebb6c;
L_1805ebb62:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f2df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
L_1805ebb6c:;
  r9 = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ebf01;
L_1805ebb83:;
  rax = M64((rsi + 0x11a0));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ebbe4;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2cu);
L_1805ebba4:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xe1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ebbc5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f2df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ebf01;
L_1805ebbe4:;
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ebc00;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2du);
  goto L_1805ebba4;
L_1805ebc00:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ebc1c;
  rdx = (u32)((u32)0xcu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2eu);
  goto L_1805ebba4;
L_1805ebc1c:;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebc28;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805ebc8f;
L_1805ebc28:;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ebbc5;
L_1805ebc37:;
  { u64 a_ = M64((rsi + 0x11a0)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ebc8f;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r8 + 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ebc8f:;
  rdx = M64((rsi + 0x50b8));
  rax = (u32)(M16((rdx + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805eb92a;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rdx + 0xe72)) = (u16)((u16)rax);
  rax = M64((rsi + 0x50b8));
  rcx = (u32)(M32((rax + 0xe68)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ebcdf;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((u32)0xau);
  rcx = rsi;
  if (cf) goto L_1805ebcda;
  rdx = (u32)((u32)0x5u);
L_1805ebcda:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ebcdf:;
  rax = M64((rsi + 0x50b8));
  rcx = (u32)(M32((rax + 0xe68)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ebd1a;
  xmm0 = _mm_load_ss(MF((rsi + 0x4fa0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805ebd0a;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  goto L_1805ebd12;
L_1805ebd0a:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
L_1805ebd12:;
  _mm_store_ss(MF((rsi + 0x4fa0)), xmm0);
L_1805ebd1a:;
  rax = (u32)(M8((rsi + 0x4ffc)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebd3e;
  xmm0 = _mm_load_ss(MF((rsi + 0x4fa0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180681e1c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1805ebd53;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ebf01;
L_1805ebd3e:;
  xmm0 = _mm_load_ss(MF((rsi + 0x4fa0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b9cd0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805ebf01;
L_1805ebd53:;
  M32((rsi + 0x4fa0)) = (u32)((u32)r15);
  { u8 a_ = M8((rsi + 0x5054)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebf01;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0xfff7u);
  if (!zf) goto L_1805ebd8d;
  M16((rsi + 0x12fa)) = (u16)(M16((rsi + 0x12fa)) & (u16)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M32((rsi + 0x4fa0)) = (u32)((u32)r15);
  goto L_1805ebf01;
L_1805ebd8d:;
  M16((rsi + 0x12fa)) = (u16)(M16((rsi + 0x12fa)) & (u16)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  goto L_1805ebf01;
L_1805ebda3:;
  rax = (u32)(M32((rsi + 0x11f8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ebdc1;
  rax = (u32)(M32((rsi + 0x12c8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805ebec3;
L_1805ebdc1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x11bb)));
  rbp = rax;
  r14 = (u32)(M8((rsi + 0x128b)));
  r14 = (u32)((u32)r14 + (u32)rcx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + r14));
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ebe62;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebe10;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ebe62;
L_1805ebe10:;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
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
  goto L_1805ebec3;
L_1805ebe62:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebe78;
L_1805ebe66:;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1805ebe90;
L_1805ebe78:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ebe66;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ebead;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0xf));
L_1805ebe90:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)r14);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ebead:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  rax = (u32)((u32)0x80u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
L_1805ebec3:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805ebf0d;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ebf01;
  rcx = rsi;
  rdx = (u32)((u32)0xfu);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ebefc;
  rdx = (u32)((u32)0x8u);
L_1805ebefc:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ebf01:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ebf0d:;
  r15 = M64((rsp + 0x50));
  r14 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x80));
  rbp = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805ebf2e:;
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805eb7b0)

// FUNCTION: MAIN 0x1805ec0f0
extern "C" __declspec(safebuffers) void FUN_1805ec0f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x68ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ec157;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec11e;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ecc7e;
L_1805ec11e:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ecc7e;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rcx + 0x507c)) = (u32)((u32)0x1eu);
  M32((rcx + 0x50ac)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f2860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x68ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ec157:;
  M64((rsp + 0x90)) = (u64)(rsi);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x60)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  if (zf) goto L_1805ec957;
  M64((rsp + 0x80)) = (u64)(rbp);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b2be), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = rax;
  if (!zf) goto L_1805ec7e2;
  rcx = (u32)(M32((rbx + 0x5080)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805ec1c8;
  rcx = (u32)((u32)rcx - F6LN30());   // F6 (R4 Q4): em89 30 Hz countdown +0x5080
  M32((rbx + 0x5080)) = (u32)((u32)rcx);
L_1805ec1c8:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x5030))));
  _mm_store_ss(MF((rbx + 0x5030)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec211;
  M32((rbx + 0x5050)) = (u32)(M32((rbx + 0x5050)) + F6LN30());   // F6 (R4 Q4): em89 30 Hz timer +0x5050
  goto L_1805ec218;
L_1805ec211:;
  M32((rbx + 0x5050)) = (u32)((u32)r14);
L_1805ec218:;
  rcx = (u32)(M32((rbx + 0x5050)));
  rax = (u32)((rcx - 0x1f));
  { u32 a_ = (u32)rax, b_ = (u32)0x1a2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ec7c5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1c2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805ec300;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679960));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec300;
  rcx = (u32)(M32((rbx + 0x5050)));
  rax = (u32)((u32)0x91a2b3c5u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  M32((rbx + 0x5030)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx + (u32)rcx);
  M32((rbx + 0x5028)) = (u32)((u32)r14);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1c2u);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805ec7c5;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7c5;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec2e5;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7c5;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec2e5;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7c5;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec2e5;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7c5;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec2e5;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7c5;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7c5;
L_1805ec2e5:;
  rdi = (u32)((u32)0xfff7u);
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rdi);
  goto L_1805ec7c5;
L_1805ec300:;
  xmm0 = _mm_load_ss(MF((rbx + 0x5034)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec323;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  _mm_store_ss(MF((rbx + 0x5034)), xmm0);
  goto L_1805ec7c5;
L_1805ec323:;
  rdi = (u32)((u32)0xfff7u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067868c));
  { u32 a_ = M32((rbx + 0x5028)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec68a;
  { u32 a_ = M32((rbx + 0x50c0)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec3be;
  { u32 a_ = M32((rbx + 0x5014)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805ec3be;
  { u32 a_ = M32((rbx + 0x5090)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec3be;
  rax = (u32)(M32((rbx + 0x1020)));
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec3be;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec3be;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec3ad;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec3be;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec3ad;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec3be;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec3ad;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec3be;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec3ad;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec3be;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec3be;
L_1805ec3ad:;
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
L_1805ec3be:;
  { u8 a_ = M8((rbx + 0x4ffc)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec3d6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f52c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ec65f;
L_1805ec3d6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180681e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec3f7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ec65f;
L_1805ec3f7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800c8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec477;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec468;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec468;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec468;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec468;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
L_1805ec468:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_1805ec658;
L_1805ec477:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18068279c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec498;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ec65f;
L_1805ec498:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec510;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec501;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec501;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec501;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec501;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
L_1805ec501:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1001u);
  goto L_1805ec658;
L_1805ec510:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec588;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec579;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec579;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec579;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec579;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
L_1805ec579:;
  M32((rbx + 0xe34)) = (u32)((u32)0xf01u);
  goto L_1805ec658;
L_1805ec588:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180681e00));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec5fd;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec5f1;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec5f1;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec5f1;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec5f1;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
L_1805ec5f1:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1101u);
  goto L_1805ec658;
L_1805ec5fd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec65f;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec64e;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec64e;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec64e;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec64e;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec65f;
L_1805ec64e:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1201u);
L_1805ec658:;
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rdi);
L_1805ec65f:;
  { u32 a_ = M32((rbx + 0x5090)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec683;
  xmm0 = _mm_load_ss(MF((rbx + 0x5030)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806831d8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec68a;
  M32((rbx + 0x5028)) = (u32)((u32)0x1u);
L_1805ec683:;
  M32((rbx + 0x5030)) = (u32)((u32)r14);
L_1805ec68a:;
  { u32 a_ = M32((rbx + 0x5028)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7c5;
  { u8 a_ = M8((rbx + 0x4ffc)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec6af;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ec7a3;
L_1805ec6af:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec72b;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec718;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec718;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec718;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec718;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
L_1805ec718:;
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
  goto L_1805ec7a3;
L_1805ec72b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec78f;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec77c;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec77c;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec77c;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec77c;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7a3;
L_1805ec77c:;
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  goto L_1805ec7a3;
L_1805ec78f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec7a3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ec7a3:;
  xmm0 = _mm_load_ss(MF((rbx + 0x5030)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cb0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ec7c5;
  M32((rbx + 0x5030)) = (u32)((u32)r14);
  M32((rbx + 0x5028)) = (u32)((u32)0x2u);
L_1805ec7c5:;
  { u32 a_ = M32((rbx + 0x5028)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec7e2;
  M32((rbx + 0x502c)) = (u32)(M32((rbx + 0x502c)) + 1);
  M32((rbx + 0x5030)) = (u32)((u32)r14);
  M32((rbx + 0x5028)) = (u32)((u32)r14);
L_1805ec7e2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f2860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = M32((rbx + 0x1190)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec85c;
  xmm0 = _mm_load_ss(MF((rbx + 0x50a0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x5098))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x5098)), xmm0);
  if (cf) goto L_1805ec82f;
  M32((rbx + 0x5098)) = (u32)((u32)0x3f800000u);
L_1805ec82f:;
  xmm0 = _mm_load_ss(MF((rbx + 0x5098)));
  rdx = (u32)((u32)0x1u);
  r9 = (u32)(M8((rbx + 0x50aa)));
  rcx = rax;
  r8 = (u32)(M8((rbx + 0x50a8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ec863;
L_1805ec85c:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4000000u);
L_1805ec863:;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1190)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ec8cd;
  xmm0 = _mm_load_ss(MF((rbx + 0x50a0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x5098))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x5098)), xmm0);
  if (cf) goto L_1805ec8a0;
  M32((rbx + 0x5098)) = (u32)((u32)0x3f800000u);
L_1805ec8a0:;
  xmm0 = _mm_load_ss(MF((rbx + 0x5098)));
  rdx = (u32)((u32)0x1u);
  r9 = (u32)(M8((rbx + 0x50aa)));
  rcx = rax;
  r8 = (u32)(M8((rbx + 0x50a8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ec8d4;
L_1805ec8cd:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4000000u);
L_1805ec8d4:;
  { u8 a_ = M8((rbx + 0x50b4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = (rsp + 0x88);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  rbp = (u32)((u32)r14);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rbp = (rbp & ~0xffull) | (u8)((u8)(!zf));
  rbp = (u32)((u32)rbp + 1);
  M32((rsp + 0x88)) = (u32)((u32)0x6u);
  M32((rsp + 0x8c)) = (u32)((u32)0x2u);
  rdi = (u32)((u32)r14);
L_1805ec915:;
  rdx = (u32)(M32((rsi)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1805ec93b;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805ec93b:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ec915;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rbp = M64((rsp + 0x80));
L_1805ec957:;
  rcx = (rbx + 0x1278);
  M64((rbx + 0x11a0)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ec97e;
  rax = (u32)(M32((rbx + 0x12c8)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rbx + 0x11a0)) = (u64)(M64((rbx + 0x11a0)) | rax);
L_1805ec97e:;
  rax = M64((rbx + 0x12c8));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ec997;
  M64((rbx + 0x11a0)) = (u64)(M64((rbx + 0x11a0)) | rcx);
L_1805ec997:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ec9a9;
  M64((rbx + 0x11a0)) = (u64)(M64((rbx + 0x11a0)) | rcx);
L_1805ec9a9:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ec9bb;
  M64((rbx + 0x11a0)) = (u64)(M64((rbx + 0x11a0)) | rcx);
L_1805ec9bb:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ec9cd;
  M64((rbx + 0x11a0)) = (u64)(M64((rbx + 0x11a0)) | rcx);
L_1805ec9cd:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805ec9db;
  M64((rbx + 0x11a0)) = (u64)(M64((rbx + 0x11a0)) | rax);
L_1805ec9db:;
  { u64 a_ = M64((rbx + 0x11a0)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ec9ed;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)r14);
  goto L_1805ec9fa;
L_1805ec9ed:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ecb52;
L_1805ec9fa:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x8u);
  rcx = (rbx + 0x11a8);
  M8((rbx + 0x1137)) = (u8)((u8)r14);
  rdx = (u32)((u32)0x1u);
  M8((rbx + 0x5039)) = (u8)((u8)0x1u);
  M8((rbx + 0x5054)) = (u8)((u8)r14);
  M16((rbx + 0x5056)) = (u16)((u16)r14);
  M8((rbx + 0x5095)) = (u8)((u8)0x1u);
  M32((rbx + 0xd84)) = (u32)((u32)0x4u);
  M32((rbx + 0xd8c)) = (u32)((u32)0x1u);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  M16((rbx + 0x132a)) = (u16)(M16((rbx + 0x132a)) | (u16)0x8u);
  M16((rbx + 0x1342)) = (u16)(M16((rbx + 0x1342)) | (u16)0x8u);
  M16((rbx + 0x135a)) = (u16)(M16((rbx + 0x135a)) | (u16)0x8u);
  M16((rbx + 0x1372)) = (u16)(M16((rbx + 0x1372)) | (u16)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1210);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rbx + 0x1278);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ecab0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ecab0;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ecb08;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ecafa;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ecaec;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ecb14;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ecb14;
L_1805ecaec:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ecb14;
L_1805ecafa:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ecb14;
L_1805ecb08:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ecb14:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x4fa8)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  _mm_store_ss(MF((rbx + 0x4fac)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x4fa8)), xmm0);
  goto L_1805ecb5a;
L_1805ecb52:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ecb5a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ecba9;
  { u8 a_ = M8((rbx + 0x5057)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ecba9;
  rcx = rbx;
  r9 = (u32)(M8((rbx + 0x1137)));
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  M8((rsp + 0x28)) = (u8)((u8)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u8 a_ = M8((rbx + 0x5095)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ecba0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  goto L_1805ecba4;
L_1805ecba0:;
  xmm1 = xmm8;
L_1805ecba4:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ecba9:;
  rcx = rbx;
  M32((rbx + 0x1088)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x50b8));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x30)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ecc2b;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x50b8));
  rax = rax + (u64)0x50ull;
  rcx = rcx + (u64)0x50ull;
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x50b8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x50b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804643b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x50b8));
  rax = (u32)(M8((rcx + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ecc2b;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6 (R4 Q4): em89 30 Hz countdown +0xe76
  M8((rcx + 0xe76)) = (u8)((u8)rax);
L_1805ecc2b:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ecc69;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805eb440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ecc69;
  rdi = (rbx + 0x13a0);
  rsi = (u32)((u32)0x50u);
L_1805ecc51:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f3190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0xc0ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805ecc51;
L_1805ecc69:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x90));
L_1805ecc7e:;
  rsp = rsp + (u64)0x68ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ec0f0)

// FUNCTION: MAIN 0x1805ed0c0
extern "C" __declspec(safebuffers) void FUN_1805ed0c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rsi + 0x12e0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r15 = (u32)((u32)0x4e20u);
  r9 = (u32)((u32)0x80808080u);
  M16((rsi + 0xd72)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)0x1u);
  rcx = rsi;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = (rsi + 0x11a8);
  rax = rax + (u64)0x50ull;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x46u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x5));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = (rsi + 0x1210);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x46u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x11e8)) = (u64)(M64((rsi + 0x11e8)) | (u64)0x1000000ull);
  rcx = (rsi + 0x12f0);
  M64((rsi + 0x1250)) = (u64)(M64((rsi + 0x1250)) | (u64)0x1000000ull);
  rax = (u32)((u32)0x46u);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x43u);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rdx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x43u);
  M32((rsi + 0xf80)) = (u32)((u32)0x42860000u);
  M32((rsi + 0xf88)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xf84)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0xd40)));
  rcx = (rsi + 0x1320);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rax | (u32)0x340u);
  rdi = (u32)((u32)0xffffffecu);
  M16((rsp + 0x40)) = (u16)((u16)rdi);
  rbx = (u32)((u32)0x23u);
  M16((rsp + 0x38)) = (u16)((u16)rbx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x50u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x11u);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  rdx = rsi;
  M32((rsi + 0xd40)) = (u32)((u32)rax);
  M8((rsp + 0x20)) = (u8)((u8)0x50u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rsi + 0x1338);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xcu);
  M8((rsp + 0x20)) = (u8)((u8)0xfu);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rsi + 0x1350);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xdu);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rsi;
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rsi + 0x1368);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4bu);
  M16((rsp + 0x38)) = (u16)((u16)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x12u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rsi;
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x4bu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x10000u);
  rdx = (u32)((rbp + 0x5));
  r8 = (u32)((u8)r14);
  M8((rsi + 0x5039)) = (u8)((u8)r14);
  rcx = rsi;
  M8((rsi + 0x5054)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x4));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ed4f1;
  rdx = M64((rsi + 0xa8));
  r8 = (rsi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rbp);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x28au);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = M64((rsi + 0xe80));
  M64((rsi + 0x50b8)) = (u64)(rax);
  rcx = (u32)(M32((r11)));
  rdx = (u32)(M32((r11 + rcx * 4)));
  rcx = rax;
  r10 = M64((rdx + r11 + 0x240));
  r9 = M64((rdx + r11 + 0x238));
  r10 = r10 + r11;
  r8 = M64((rdx + r11 + 0x230));
  r9 = r9 + r11;
  rdx = M64((rdx + r11 + 0x228));
  r8 = r8 + r11;
  rdx = rdx + r11;
  M64((rsp + 0x20)) = (u64)(r10);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f59a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x50b8));
  rcx = (rsi + 0x1308);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rax = (u32)((u32)0xfffffff6u);
  M16((rsp + 0x40)) = (u16)((u16)rdi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x50b8));
  rcx = (u32)((rbp + 0xa));
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x340u);
  rax = M64((rsi + 0x50b8));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) | (u32)0x40u);
  rax = M64((rsi + 0x50b8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xffffefffu);
  rax = M64((rsi + 0x50b8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x10000u);
  rax = M64((rsi + 0x50b8));
  M16((rax + 0xd72)) = (u16)((u16)r15);
  rax = M64((rsi + 0x50b8));
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  rax = M64((rsi + 0x50b8));
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rsi + 0x1278);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x12b8)) = (u64)(M64((rsi + 0x12b8)) | (u64)0x101bf80ull);
  rcx = (rsi + 0x1278);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x50b8));
  M64((rax + 0x11a0)) = (u64)(rsi);
L_1805ed4f1:;
  rdx = (u32)(M16((rsi + 0xe88)));
  rcx = (rsi + 0x13a0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f2ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u8)r14);
  rcx = rcx + (u64)0xd18ull;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x5098)) = (u32)((u32)rbp);
  xmm2 = xmm7;
  M32((rsi + 0x50a0)) = (u32)((u32)0x3d23d70au);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  M8((rsi + 0x50a8)) = (u8)((u8)0x2u);
  M8((rsi + 0x50aa)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M32((rsi + 0x507c)) = (u32)((u32)rbp);
  M8((rsi + 0x508c)) = (u8)((u8)rbp);
  M32((rsi + 0x5090)) = (u32)((u32)rbp);
  M8((rsi + 0x5094)) = (u8)((u8)rbp);
  M32((rsi + 0x5018)) = (u32)((u32)0x1518u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805eb440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ed59f;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ed5b6;
L_1805ed59f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bcc88)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rsi + 0x4ff8)) = (u32)((u32)rax);
L_1805ed5b6:;
  rdx = M64((rsi + 0xe80));
  rax = (u32)((u32)0xfff7u);
  M16((rsi + 0x12fa)) = (u16)(M16((rsi + 0x12fa)) & (u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsi + 0xe34)) = (u32)((u32)r14);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x1eu);
L_1805ed606:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1805ed606;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x50b8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ed689;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rdx = (u32)((rbx + 0x8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x50b8));
  rcx = rcx + (u64)0x50ull;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x50b8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ed689:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xe1u);
  rdx = (u32)((r9 + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x1c2u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ed0c0)

// FUNCTION: MAIN 0x1805ed890
extern "C" __declspec(safebuffers) void FUN_1805ed890_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1805ecc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ed997;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x5ed9f0 + ((u64)ext::DAT_1805ed9f0 - (u64)&__ImageBase - 0x5ed9f0))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5ed8c2: goto L_1805ed8c2; case 0x5ed8cf: goto L_1805ed8cf; case 0x5ed8dc: goto L_1805ed8dc; case 0x5ed8e9: goto L_1805ed8e9; case 0x5ed8f6: goto L_1805ed8f6; case 0x5ed903: goto L_1805ed903; case 0x5ed910: goto L_1805ed910; case 0x5ed91d: goto L_1805ed91d; case 0x5ed92a: goto L_1805ed92a; case 0x5ed937: goto L_1805ed937; case 0x5ed944: goto L_1805ed944; case 0x5ed951: goto L_1805ed951; case 0x5ed95b: goto L_1805ed95b; case 0x5ed965: goto L_1805ed965; case 0x5ed96f: goto L_1805ed96f; case 0x5ed979: goto L_1805ed979; case 0x5ed983: goto L_1805ed983; case 0x5ed98d: goto L_1805ed98d; case 0x5ed997: goto L_1805ed997; default: LIFT_TRAP(); return; }
L_1805ed8c2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f1df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed8cf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f2340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed8dc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f1d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed8e9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f1c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed8f6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f26a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed903:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f1b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed910:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed91d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f1030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed92a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f1750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed937:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f0d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed944:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f1470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed951:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805efea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed95b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805efbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed965:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ef560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed96f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f08e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed979:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805eeee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed983:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ee760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed98d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f01a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ed9d1;
L_1805ed997:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ed9a4;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ed9bb;
L_1805ed9a4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bcc88)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rbx + 0x4ff8)) = (u32)((u32)rax);
L_1805ed9bb:;
  rax = (u32)((u32)0xfff7u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M16((rbx + 0x12fa)) = (u16)(M16((rbx + 0x12fa)) & (u16)rax);
L_1805ed9d1:;
  { u8 a_ = M8((rbx + 0x5039)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ed9e7;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805ed9e7:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ed890)

// FUNCTION: MAIN 0x1805eda40
extern "C" __declspec(safebuffers) void FUN_1805eda40_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x5054)) = (u8)((u8)0x1u);
  rax = (u32)((u32)0xfff7u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0x4fa0)) = (u32)((u32)rsi);
  M16((rbx + 0x132a)) = (u16)(M16((rbx + 0x132a)) & (u16)rax);
  M16((rbx + 0x1342)) = (u16)(M16((rbx + 0x1342)) & (u16)rax);
  M16((rbx + 0x135a)) = (u16)(M16((rbx + 0x135a)) & (u16)rax);
  M16((rbx + 0x1372)) = (u16)(M16((rbx + 0x1372)) & (u16)rax);
  M16((rbx + 0x132a)) = (u16)(M16((rbx + 0x132a)) | (u16)0x20u);
  M16((rbx + 0x1342)) = (u16)(M16((rbx + 0x1342)) | (u16)0x20u);
  M16((rbx + 0x135a)) = (u16)(M16((rbx + 0x135a)) | (u16)0x20u);
  M16((rbx + 0x1372)) = (u16)(M16((rbx + 0x1372)) | (u16)0x20u);
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ede00;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5ede10 + ((u64)ext::DAT_1805ede10 - (u64)&__ImageBase - 0x5ede10))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5edae2: goto L_1805edae2; case 0x5edb6c: goto L_1805edb6c; case 0x5edbd0: goto L_1805edbd0; case 0x5edc4b: goto L_1805edc4b; case 0x5edcab: goto L_1805edcab; case 0x5edd46: goto L_1805edd46; default: LIFT_TRAP(); return; }
L_1805edae2:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x50b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rcx = (u32)((u32)0xe1u);
  M64((rbx + 0x4fa8)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805edb6c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805edba0;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805edba0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ede00;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x4fa8)) = (u64)(rsi);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805edbd0:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x200));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x108));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xe1u);
  M64((rbx + 0x4fa8)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)0xbu);
  rdx = (u32)((r9 + 0x29));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805edc4b:;
  { u32 a_ = M32((rbx + 0x5090)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805edc64;
  rcx = (rbx + 0x1278);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805edc64:;
  rcx = (rbx + 0x11a8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x6eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805ede00;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x4fa8)) = (u64)(rsi);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805edcab:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x208));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x110));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x50b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  rcx = (u32)((u32)0xe1u);
  M64((rbx + 0x4fa8)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805edd46:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0x29u);
  { u32 a_ = (u32)rax, b_ = (u32)0x3au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805eddb2;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805eddb2;
  rdx = (u32)((u32)0xdu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805eddb2:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805edde6;
  { u32 a_ = M32((rbx + 0x5090)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805eddd8;
  rcx = (rbx + 0x1278);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805eddd8:;
  rcx = (rbx + 0x11a8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805edde6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ede00;
  rcx = rbx;
  M32((rbx + 0x4fa0)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ede00:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805eda40)

// FUNCTION: MAIN 0x1805ee150
extern "C" __declspec(safebuffers) void FUN_1805ee150_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rbx = rax;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ee193;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ee210;
  goto L_1805ee53f;
L_1805ee193:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bc478)));
  M16((rsi + 0xe36)) = (u16)((u16)0x1u);
  M64((rsi + 0x4fa8)) = (u64)(rbp);
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ee210:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x55u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805ee30f;
  M64((rsp + 0xa0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x5040);
  rdi = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x5040);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680ebc));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806816fc)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xa0));
L_1805ee30f:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fac)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ee34c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x66u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ee34c;
  rdx = (u32)((rcx - 0x52));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xe1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ee34c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0x5bu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ee3a3;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rbp);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ee3a3:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  xmm3 = xmm7;
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0xe44))));
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm4 = xmm1;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee3de;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  goto L_1805ee43b;
L_1805ee3de:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee3f8;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806784c8));
  goto L_1805ee43b;
L_1805ee3f8:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee412;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  goto L_1805ee43b;
L_1805ee412:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee428;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  goto L_1805ee43b;
L_1805ee428:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee43b;
  xmm3 = xmm5;
L_1805ee43b:;
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rsi + 0xf54))));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  _mm_store_ss(MF((rsi + 0xf54)), xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee46f;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0x49u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ee4f9;
L_1805ee46f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee484;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0xdu);
  { u32 a_ = (u32)rax, b_ = (u32)0x47u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ee4f9;
L_1805ee484:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee4a4;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0x10u);
  { u32 a_ = (u32)rax, b_ = (u32)0x3fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ee4f9;
L_1805ee4a4:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee4c0;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0x15u);
  { u32 a_ = (u32)rax, b_ = (u32)0x3au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ee4f9;
L_1805ee4c0:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee4e0;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0x1au);
  { u32 a_ = (u32)rax, b_ = (u32)0x2bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805ee4f9;
L_1805ee4e0:;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ee51b;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ee51b;
L_1805ee4f9:;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1210);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ee51b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ee53f;
  rcx = rsi;
  M32((rsi + 0x5030)) = (u32)((u32)rbp);
  M32((rsi + 0x5028)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ee53f:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ee150)

// FUNCTION: MAIN 0x1805ee760
extern "C" __declspec(safebuffers) void FUN_1805ee760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xc0ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  M8((rsi + 0x5054)) = (u8)((u8)0x1u);
  rax = (u32)(M8((rsi + 0xe36)));
  M8((rsi + 0x5056)) = (u8)((u8)0x0u);
  M8((rsi + 0x5095)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805eeea1;
  M64((rsp + 0xd8)) = (u64)(r14);
  rdx = (u32)((u32)rax);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  rax = ((u64)&__ImageBase);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  rcx = (u32)(M32((rax + rdx * 4 + 0x5eeeb8 + ((u64)ext::DAT_1805eeeb8 - (u64)&__ImageBase - 0x5eeeb8))));
  rcx = rcx + rax;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5ee7e4: goto L_1805ee7e4; case 0x5ee85e: goto L_1805ee85e; case 0x5ee9de: goto L_1805ee9de; case 0x5eeabf: goto L_1805eeabf; case 0x5eec87: goto L_1805eec87; case 0x5eed1d: goto L_1805eed1d; case 0x5eedf5: goto L_1805eedf5; case 0x5eee4c: goto L_1805eee4c; default: LIFT_TRAP(); return; }
L_1805ee7e4:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0xau);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M16((rsi + 0xe36)) = (u16)((u16)0x1u);
  rcx = (u32)((u32)0xe1u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rdx = (u32)((r9 + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ee85e:;
  M64((rsp + 0xd0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  rdi = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp + 0x7);
  rcx = M64((rdi + 0xa8));
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (rbp + 0x17);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x5078))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = M64((rsp + 0xd0));
  if ((cf | zf)) goto L_1805ee930;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ee930:;
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rbp - 0x19);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ee982;
  M16((rsi + 0xe36)) = (u16)((u16)0x2u);
  M64((rsi + 0x4fa8)) = (u64)((u64)0x0ull);
L_1805ee982:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = M64((rsi + 0xa8));
  if ((zf | (sf != of))) goto L_1805ee9ba;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  goto L_1805eee88;
L_1805ee9ba:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  goto L_1805eee88;
L_1805ee9de:;
  rdx = (u32)((u32)0x7u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x7u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp + 0x17);
  M16((rsi + 0xe36)) = (u16)((u16)0x3u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x19);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x5040);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x5044)) = (u32)((u32)0xc2480000u);
  M8((rsi + 0x5010)) = (u8)((u8)r14);
L_1805eeabf:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805eeaf8;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806816fc)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805eec21;
L_1805eeaf8:;
  { u8 a_ = M8((rsi + 0x5010)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805eec16;
  r8 = M64((rsi + 0xa8));
  rcx = (rsi + 0x5040);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rdx = (rbp + 0x17);
  rax = (u32)((u32)rax + (u32)0xfffffff6u);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681704));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r14);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0xa8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((r9 + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805eec21;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rdx = (u32)((u32)0x12u);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xe1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x73u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x5010)) = (u8)((u8)0x1u);
  goto L_1805eec21;
L_1805eec16:;
  rax = M64((rsi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)r14);
L_1805eec21:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805eec5d;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805eec5d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805eee88;
  M16((rsi + 0xe36)) = (u16)((u16)0x4u);
  M64((rsi + 0x4fa8)) = (u64)((u64)0x0ull);
  goto L_1805eee88;
L_1805eec87:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  M16((rsi + 0xe36)) = (u16)((u16)0x5u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
  rcx = rsi;
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x5090)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805eed1d;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xe1u);
  rdx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805eed1d:;
  rdx = M64((rsi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805eed88;
  r8 = M64((rbx + 0xa8));
  rdx = (rbp + 0x17);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805eed88:;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805eedd0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x19u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805eedd0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805eee88;
  M16((rsi + 0xe36)) = (u16)((u16)0x6u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
  goto L_1805eee88;
L_1805eedf5:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe36)) = (u16)((u16)0x7u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
L_1805eee4c:;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805eee88;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805eee88:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r14 = M64((rsp + 0xd8));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
L_1805eeea1:;
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ee760)

// FUNCTION: MAIN 0x1805eeee0
extern "C" __declspec(safebuffers) void FUN_1805eeee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x130ull;
  _mm_storeu_ps(MF((rsp + 0x120)), xmm6);
  rdx = (u32)((u32)0xfu);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdi = rcx;
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  M8((rdi + 0x5056)) = (u8)((u8)0x0u);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805eef40;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f99999au);
L_1805eef40:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805eef5a;
  M32((rdi + 0xf54)) = (u32)((u32)0x3fb33333u);
L_1805eef5a:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805eef74;
  M32((rdi + 0xf54)) = (u32)((u32)0x3fcccccdu);
L_1805eef74:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805eef8e;
  M32((rdi + 0xf54)) = (u32)((u32)0x3fe66666u);
L_1805eef8e:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805eefa5;
  M32((rdi + 0xf54)) = (u32)((u32)0x3ff33333u);
L_1805eefa5:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ef52c;
  M64((rsp + 0x150)) = (u64)(rsi);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5ef540 + ((u64)ext::DAT_1805ef540 - (u64)&__ImageBase - 0x5ef540))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5eefef: goto L_1805eefef; case 0x5ef048: goto L_1805ef048; case 0x5ef0aa: goto L_1805ef0aa; case 0x5ef0f9: goto L_1805ef0f9; case 0x5ef468: goto L_1805ef468; case 0x5ef4c1: goto L_1805ef4c1; default: LIFT_TRAP(); return; }
L_1805eefef:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
L_1805ef048:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805ef081;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bc478)));
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ef081:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ef513;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x4fa8)) = (u64)((u64)0x0ull);
  goto L_1805ef513;
L_1805ef0aa:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
L_1805ef0f9:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fac)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ef394;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ef394;
  M64((rsp + 0x140)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm6;
  rcx = (rsp + 0x50);
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x80);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c98));
  xmm3 = xmm7;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0xa0);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rdx = (rsp + 0x90);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  M32((rsp + 0x64)) = (u32)((u32)rsi);
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b3c44));
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = (rsp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0xc0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x13a0);
  rax = (u32)((u32)rsi);
  rcx = rdx;
L_1805ef280:;
  { u8 a_ = M8((rcx)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ef298;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ef280;
  goto L_1805ef38c;
L_1805ef298:;
  M64((rsp + 0x148)) = (u64)(rbp);
  M64((rsp + 0x158)) = (u64)(r14);
  r14 = (rax + rax * 2);
  { u64 a_ = r14; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  r14 = r14 + rdx;
  rdx = (rsp + 0x40);
  rcx = (r14 + 0x10);
  M32((r14 + 0x50)) = (u32)((u32)0x9u);
  M32((r14)) = (u32)((u32)0x1u);
  M64((r14 + 0x8)) = (u64)((u64)0x43e10000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x20);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x30);
  rdx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((r14 + 0x40)) = (u32)((u32)0x3f7eb852u);
  rcx = (r14 + 0x58);
  M8((r14 + 0x4)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7fffffffu);
  rcx = (r14 + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rcx = (r14 + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (r14 + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x48));
  M32((rax + 0xb8)) = (u32)((u32)rsi);
  rax = M64((r14 + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)rsi);
  rax = M64((r14 + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)rsi);
  rcx = M64((r14 + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ef37c;
  rcx = M64((rcx + 0xa8));
  rdx = (r14 + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ef37c:;
  rbp = M64((rsp + 0x148));
  r14 = M64((rsp + 0x158));
L_1805ef38c:;
  rbx = M64((rsp + 0x140));
L_1805ef394:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805ef3cd;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806816fc)));
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ef3cd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ef513;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  rdx = (u32)((u32)0x3u);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  rax = (u32)((u32)0x1u);
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  rcx = (u32)(M8((rdi + 0xe37)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  M64((rdi + 0x4fa8)) = (u64)(rsi);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  rdx = (u32)((u32)0x4u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  rdx = (u32)((u32)0x5u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ef513;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
  goto L_1805ef513;
L_1805ef468:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x4fa8)) = (u64)(rsi);
L_1805ef4c1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ef4d5;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ef4d5:;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ef513;
  xmm2 = xmm6;
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x5054)) = (u8)((u8)0x0u);
L_1805ef513:;
  rsi = M64((rsp + 0x150));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x100)));
L_1805ef52c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
  rsp = rsp + (u64)0x130ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805eeee0)

// FUNCTION: MAIN 0x1805ef560
extern "C" __declspec(safebuffers) void FUN_1805ef560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0xc0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  M8((rcx + 0x5054)) = (u8)((u8)0x1u);
  M8((rcx + 0x5056)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805efbc3;
  M64((r11 + 0x8)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rdi);
  M64((r11 + 0x18)) = (u64)(r14);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  rdx = (u32)(M32((rcx + rax * 4 + 0x5efbd4 + ((u64)ext::DAT_1805efbd4 - (u64)&__ImageBase - 0x5efbd4))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5ef5cc: goto L_1805ef5cc; case 0x5ef632: goto L_1805ef632; case 0x5ef74e: goto L_1805ef74e; case 0x5ef7c7: goto L_1805ef7c7; case 0x5efad5: goto L_1805efad5; case 0x5efb43: goto L_1805efb43; default: LIFT_TRAP(); return; }
L_1805ef5cc:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0xau);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe36)) = (u16)((u16)0x1u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x5078)), xmm0);
L_1805ef632:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  rdi = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp - 0x9);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp + 0x7);
  rcx = M64((rdi + 0xa8));
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (rbp + 0x17);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x5078))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ef6f3;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ef6f3:;
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rbp - 0x19);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805efb9a;
  M16((rsi + 0xe36)) = (u16)((u16)0x2u);
  M64((rsi + 0x4fa8)) = (u64)((u64)0x0ull);
  goto L_1805efb9a;
L_1805ef74e:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M16((rsi + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xe1u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  rdx = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x5074)) = (u64)(r14);
L_1805ef7c7:;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0xb0);
  rbx = rax;
  rcx = (rbp - 0x19);
  xmm6 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ef84c;
  xmm6 = xmm1;
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm6 = _mm_div_ss(xmm6, xmm1);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm6 = _mm_add_ss(xmm6, xmm8);
L_1805ef84c:;
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xb4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ef87c;
  xmm1 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067877c)));
  xmm0 = _mm_load_ss(MF((rsi + 0x5074)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_1805ef898;
L_1805ef87c:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067877c)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x5074))));
L_1805ef898:;
  rdx = (rbp - 0x19);
  _mm_store_ss(MF((rsi + 0x5074)), xmm0);
  rcx = (rsi + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x5074)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a44)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x5074)), xmm0);
  if ((cf | zf)) goto L_1805ef8e4;
  M32((rsi + 0x5074)) = (u32)((u32)0x3fc00000u);
L_1805ef8e4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f8c8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x5074))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ef8ff;
  M32((rsi + 0x5074)) = (u32)((u32)0xbfc00000u);
L_1805ef8ff:;
  xmm0 = _mm_load_ss(MF((rsi + 0x5074)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0x1080))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0xb2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805efa06;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rcx = (rbp - 0x29);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rcx = (rbp - 0x29);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  rdx = (rbp - 0x19);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a958)));
  rcx = (rbp - 0x29);
  _mm_store_ss(MF((rbp - 0x15)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r8 = (rbp - 0x29);
  rax = (u32)((u32)0x32u);
  rdx = (rbp - 0x19);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rcx = rsi;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)0x12cu);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805efa06;
  M32((rsi + 0x5078)) = (u32)((u32)0x42200000u);
L_1805efa06:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xc8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805efa2d;
  M16((rsi + 0xe36)) = (u16)((u16)0x4u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
L_1805efa2d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805efa5e;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805efa5e;
  xmm0 = _mm_load_ss(MF((rsi + 0x5078)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805efa5e;
  if (!zf) goto L_1805efa5e;
  rax = (u32)(M32((rsi + 0x1080)));
  M32((rsi + 0x5078)) = (u32)((u32)rax);
L_1805efa5e:;
  xmm1 = _mm_load_ss(MF((rsi + 0x5078)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805efa90;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805efa90;
  rdx = (u32)((u32)0x5u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805efa90:;
  xmm0 = _mm_load_ss(MF((rsi + 0x5078)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805efaa3;
  if (zf) goto L_1805efb9a;
L_1805efaa3:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x5078)), xmm0);
  if ((cf | zf)) goto L_1805efb9a;
  M16((rsi + 0xe36)) = (u16)((u16)0x4u);
  M64((rsi + 0x4fa8)) = (u64)(r14);
  goto L_1805efb9a;
L_1805efad5:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  M16((rsi + 0xe36)) = (u16)((u16)0x5u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  M64((rsi + 0x4fa8)) = (u64)(r14);
  rcx = rsi;
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805efb43:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805efb57;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805efb57:;
  rax = M64((rsi + 0xf38));
  xmm0 = _mm_load_ss(MF((rsi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805efb9a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x5054)) = (u8)((u8)0x0u);
L_1805efb9a:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r14 = M64((rsp + 0xe0));
  rdi = M64((rsp + 0xd8));
  rbx = M64((rsp + 0xd0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
L_1805efbc3:;
  rsi = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xc0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ef560)

// FUNCTION: MAIN 0x1805efbf0
extern "C" __declspec(safebuffers) void FUN_1805efbf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rdi + 0x5054)) = (u8)((u8)0x1u);
  rsi = rax;
  M8((rdi + 0x5056)) = (u8)((u8)0x0u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805efc39;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805efcb4;
  goto L_1805efe86;
L_1805efc39:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  rcx = (u32)((u32)0xe1u);
  M64((rdi + 0x4fa8)) = (u64)(rbp);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805efcb4:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805efd8f;
  M64((rsp + 0x90)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x5040);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x5040);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x60);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  M32((rsp + 0x54)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x90));
L_1805efd8f:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805efdc3;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bc478)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805efdc3:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x4fa8)))));
  rax = (u32)((u32)rax - (u32)0x1bu);
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805efe2f;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805efe2f;
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rbp);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805efe2f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805efe43;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805efe43:;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805efe86;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f4860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x5054)) = (u8)((u8)rbp);
L_1805efe86:;
  r11 = (rsp + 0x80);
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805efbf0)
