#include "auto/lift.h"
#include "game/FrameRate.h"
#include "openkami/QuickOptions.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1805fe8c0[]; extern u8 DAT_180601110[]; extern u8 DAT_180601814[]; extern u8 DAT_1806021e8[]; extern u8 DAT_180602388[]; extern u8 DAT_180602790[]; extern u8 DAT_180602d20[]; extern u8 DAT_180608f00[]; extern u8 DAT_180608f20[]; extern u8 DAT_180609520[]; extern u8 DAT_1806097b0[]; extern u8 DAT_180609b80[]; extern u8 DAT_18060a010[]; extern u8 DAT_18060a210[]; extern u8 DAT_18060a4e0[]; extern u8 DAT_18060aaa0[]; extern u8 DAT_18060b350[]; extern u8 DAT_18060eef0[]; extern u8 DAT_18060f6c0[]; extern u8 DAT_18060f780[]; extern u8 DAT_18060f8f0[]; extern u8 DAT_18060fe40[]; extern u8 DAT_180610300[]; extern u8 DAT_180610400[]; extern u8 DAT_180611c10[]; extern u8 DAT_180613890[]; extern u8 DAT_180613c00[]; extern u8 DAT_180613ea0[]; extern u8 DAT_1806145d0[]; extern u8 DAT_180614930[]; extern u8 DAT_180614a60[]; extern u8 DAT_180614f30[]; extern u8 DAT_180616250[]; extern u8 DAT_180617190[]; extern u8 DAT_180619550[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670df8[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671128[]; extern u8 DAT_180671158[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711c0[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e84[]; extern u8 DAT_180672928[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672c1c[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180678080[]; extern u8 DAT_1806785a8[]; extern u8 DAT_180679960[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c9c[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067d590[]; extern u8 DAT_18067d594[]; extern u8 DAT_18067d598[]; extern u8 DAT_18067ef28[]; extern u8 DAT_18067fd44[]; extern u8 DAT_1806800c8[]; extern u8 DAT_1806b3c44[]; extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b4798[]; extern u8 DAT_1806b51a0[]; extern u8 DAT_1806b5aa4[]; extern u8 DAT_1806b7dec[]; extern u8 DAT_1806bb0d8[]; extern u8 DAT_1806bbf30[]; extern u8 DAT_1806bc494[]; extern u8 DAT_1806bd394[]; extern u8 DAT_1806bd39c[]; extern u8 DAT_1806bd408[]; extern u8 DAT_1806bd420[]; extern u8 DAT_1806bd430[]; extern u8 DAT_1806bd460[]; extern u8 DAT_1806bd464[]; extern u8 DAT_1806bd468[]; extern u8 DAT_1806bd46c[]; extern u8 DAT_1806bd470[]; extern u8 DAT_1806bd474[]; extern u8 DAT_1806bd478[]; extern u8 DAT_1806bd47c[]; extern u8 DAT_1806bd4ac[]; extern u8 DAT_1806bd4c4[]; extern u8 DAT_1806bd534[]; extern u8 DAT_1806bd544[]; extern u8 DAT_1806bd54c[]; extern u8 DAT_1806bd558[]; extern u8 DAT_1806bd560[]; extern u8 DAT_1806bd584[]; extern u8 DAT_1806bd59c[]; extern u8 DAT_1806bd5a0[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079beec[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807a9e10[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ce02c[]; extern u8 DAT_1807ce038[]; extern u8 DAT_1807ce050[]; extern u8 DAT_1807ce070[]; extern u8 DAT_1807ce080[]; extern u8 DAT_1807ce088[]; extern u8 DAT_1807ce090[]; extern u8 DAT_1807ce120[]; extern u8 DAT_1807ce128[]; extern u8 DAT_1807ce138[]; extern u8 DAT_1807ce168[]; extern u8 DAT_1807ce170[]; extern u8 DAT_1807ce172[]; extern u8 DAT_1807ce1d2[]; extern u8 DAT_1807ce2c2[]; extern u8 DAT_1807ce2e0[]; extern u8 DAT_1807ce350[]; extern u8 DAT_1807ce650[]; extern u8 DAT_1807ce6a0[]; extern u8 DAT_1807ce6f0[]; extern u8 DAT_1807ce7a0[]; extern u8 DAT_1807ce7f0[]; extern u8 DAT_1807ce8a0[]; extern u8 DAT_1807ce8f0[]; extern u8 DAT_1807ce940[]; extern u8 DAT_1807d0810[]; extern u8 DAT_1807d081c[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b1e100[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4e4a0[]; extern u8 DAT_180b661d0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b663b0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6a9d8[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6ad48[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6ae6a[]; extern u8 DAT_180b6ae6b[]; extern u8 DAT_180b6ae6c[]; extern u8 DAT_180b6ae6d[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b242[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6b310[]; extern u8 DAT_180b6c4f0[]; extern u8 DAT_180b6c4f8[]; extern u8 DAT_180b743fc[]; extern u8 DAT_180b74400[]; extern u8 DAT_180b74490[]; extern u8 DAT_180b74498[]; extern u8 DAT_180b744a0[]; extern u8 DAT_180b748e8[]; extern u8 DAT_180b74bd0[]; extern u8 DAT_180b74d40[]; extern u8 DAT_180b74eb0[]; extern u8 DAT_180b75018[]; extern u8 DAT_180b75020[]; extern u8 DAT_180b75028[]; extern u8 DAT_180b75030[]; void FUN_18013f2e0(); void FUN_180140490(); void FUN_180145350(); void FUN_1801495f0(); void FUN_18014a500(); void FUN_18014ab00(); void FUN_18014cff0(); void FUN_180160960(); void FUN_180166f40(); void FUN_180167030(); void FUN_180170830(); void FUN_180182ce0(); void FUN_180186830(); void FUN_180187900(); void FUN_180187b00(); void FUN_1801984d0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180198bb0(); void FUN_1801993f0(); void FUN_1801af560(); void FUN_1801b16c0(); void FUN_1801b19e0(); void FUN_1801b3170(); void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b3650(); void FUN_1801b36f0(); void FUN_1801b3830(); void FUN_1801b45a0(); void FUN_1801b48e0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b4af0(); void FUN_1801b4f00(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b5780(); void FUN_1801b5b10(); void FUN_1801b5bc0(); void FUN_1801b5d20(); void FUN_1801b63b0(); void FUN_1801b6b50(); void FUN_1801b6cf0(); void FUN_1801b6f20(); void FUN_1801b71f0(); void FUN_1801b7bb0(); void FUN_1801b7fe0(); void FUN_1801b8030(); void FUN_1801b8180(); void FUN_1801b8260(); void FUN_1801be000(); void FUN_1801be040(); void FUN_1801be100(); void FUN_1801c15e0(); void FUN_1801c8a20(); void FUN_1801c9150(); void FUN_18020cfd0(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_18030f660(); void FUN_18033f4d0(); void FUN_18033f810(); void FUN_180345a30(); void FUN_180345a50(); void FUN_1803e2a90(); void FUN_1803e2b50(); void FUN_1803eb840(); void FUN_1803eb870(); void FUN_1803eb8c0(); void FUN_1803ed0e0(); void FUN_1803ed470(); void FUN_1803edef0(); void FUN_1803edf90(); void FUN_1803ee020(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f0c10(); void FUN_1803f1600(); void FUN_1803f1790(); void FUN_1803f1810(); void FUN_1803f1830(); void FUN_1803f1e20(); void FUN_1803f2240(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f33a0(); void FUN_1803f35f0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f5430(); void FUN_1803f57d0(); void FUN_1803f5e80(); void FUN_180400330(); void FUN_1804051d0(); void FUN_1804120c0(); void FUN_1804121d0(); void FUN_180412340(); void FUN_180412350(); void FUN_180412360(); void FUN_180417650(); void FUN_180436450(); void FUN_180436470(); void FUN_180436700(); void FUN_1804367b0(); void FUN_180436980(); void FUN_180436be0(); void FUN_180437870(); void FUN_180437ef0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_18043b570(); void FUN_180442430(); void FUN_180446490(); void FUN_180449ef0(); void FUN_18044a000(); void FUN_18044a0f0(); void FUN_18044a160(); void FUN_18044a3e0(); void FUN_18044aae0(); void FUN_18044ab20(); void FUN_18044abd0(); void FUN_18044acf0(); void FUN_18044ad50(); void FUN_18044adc0(); void FUN_18044c200(); void FUN_18044c210(); void FUN_18044e470(); void FUN_1804543b0(); void FUN_180454680(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180467bc0(); void FUN_1804812e0(); void FUN_180481570(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180482200(); void FUN_180482240(); void FUN_18048a260(); void FUN_18048f090(); void FUN_18048f3a0(); void FUN_180492790(); void FUN_1804965d0(); void FUN_1804971c0(); void FUN_1804a36b0(); void FUN_1804a3700(); void FUN_1804a37f0(); void FUN_1804a3ad0(); void FUN_1804a3e20(); void FUN_1804a40b0(); void FUN_1804aec20(); void FUN_1804af380(); void FUN_1804afc70(); void FUN_1804afe00(); void FUN_1804b0750(); void FUN_1804b0770(); void FUN_1804b5a90(); void FUN_1804b6ea0(); void FUN_1805ff370(); void FUN_1805ff4c0(); void FUN_1805ff5e0(); void FUN_1805ff790(); void FUN_1805ff830(); void FUN_1805fff10(); void FUN_1805fff50(); void FUN_180600040(); void FUN_180600190(); void FUN_180600770(); void FUN_1806007d0(); void FUN_180601170(); void FUN_180601270(); void FUN_1806018a0(); void FUN_180601b70(); void FUN_180601ca0(); void FUN_180601d50(); void FUN_180602260(); void FUN_180602290(); void FUN_180602300(); void FUN_180602310(); void FUN_1806023a0(); void FUN_180602450(); void FUN_1806027d0(); void FUN_180602a30(); void FUN_180602d30(); void FUN_180602d80(); void FUN_180602f90(); void FUN_180602fd0(); void FUN_180603640(); void FUN_1806036e0(); void FUN_1806049f0(); void FUN_180604c00(); void FUN_180605290(); void FUN_180605350(); void FUN_1806053e0(); void FUN_180605480(); void FUN_1806054d0(); void FUN_180605d50(); void FUN_180605fd0(); void FUN_1806060c0(); void FUN_1806062d0(); void FUN_180606410(); void FUN_180606760(); void FUN_180606a80(); void FUN_180607360(); void FUN_180607a80(); void FUN_180607bb0(); void FUN_180607e00(); void FUN_180608220(); void FUN_1806082c0(); void FUN_180608660(); void FUN_180608760(); void FUN_180608800(); void FUN_180608f90(); void FUN_18060b350(); void FUN_18060e370(); void FUN_18060eef0(); void FUN_180610300(); void FUN_180610400(); void FUN_180613c00(); void FUN_180613ea0(); void FUN_1806145d0(); void FUN_180614930(); void FUN_180614a60(); void FUN_18065c8a0(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x180600040
extern "C" __declspec(safebuffers) void FUN_180600040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((s32)(s8)M8((rcx + 0x15)));
  rdi = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600122;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1806000a9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060017c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180602290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060017c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x28);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x28);
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1806000a9:;
  rcx = (u32)(M16((rdi + 0x18)));
  r8 = (u32)((u32)0x1c2u);
  rax = (u32)((rcx + 0x1));
  M16((rdi + 0x18)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180600108;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0x15)) = (u8)((u8)rdx);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x17)) = (u8)((u8)0x0u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180600108:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180600190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180600122:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M16((rdi + 0x58)) = (u16)((u16)0x0u);
  M8((rdi + 0x15)) = (u8)((u8)rdx);
  rcx = (rdi + 0x28);
  rdx = (u32)((u32)0x14u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x17)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1806007d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x17)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rdi + 0x28);
  if (!zf) goto L_18060016c;
  rax = (s64)(s8)M8((rdi + 0x1a));
  rdx = (rax + rax * 2);
  rax = M64((rdi + 0x68));
  r8 = (u32)(M8((rax + rdx * 4 + 0x4)));
  goto L_180600175;
L_18060016c:;
  r8 = (u32)(M8((rdi + 0x1a)));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0x2u);
L_180600175:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060017c:;
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180600040)

// FUNCTION: MAIN 0x180600190
extern "C" __declspec(safebuffers) void FUN_180600190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xb8ull;
  M64((rax + 0x18)) = (u64)(rbx);
  rsi = rcx;
  M64((rax - 0x28)) = (u64)(r13);
  rbx = (u64)0x2aaaaaaaaaaaaaabull;
  M64((rax - 0x30)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rax - 0x38)) = (u64)(r15);
  { u8 a_ = M8((rcx + 0x17)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806001ea;
  rdx = M64((rcx + 0x70));
  rax = rbx;
  rdx = rdx - M64((rcx + 0x68));
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rdx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  M32((rbp + 0x67)) = (u32)((u32)r14);
  r13 = rdx;
  { u64 a_ = r13; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); r13 = r_; }
  rax = r13;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r13 = r13 + rax;
  goto L_1806001f6;
L_1806001ea:;
  rax = (u32)((u32)0x20u);
  M32((rbp + 0x67)) = (u32)((u32)rax);
  r13 = (u32)((rax - 0x1d));
L_1806001f6:;
  r15 = (s64)(s8)M8((rcx + 0x1a));
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x19);
  M64((rsp + 0xb0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060027d;
  rax = (u32)(M8((rsi + 0x1a)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806005d3;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rsi + 0x1a)) = (u8)((u8)rax);
L_18060024a:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806005d3;
L_18060027d:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806002ca;
  rdx = (u32)((s32)(s8)M8((rsi + 0x1a)));
  rcx = (u32)((r13 - 0x1));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1806005d3;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rsi + 0x1a)) = (u8)((u8)rdx);
  goto L_18060024a;
L_1806002ca:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x29);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x21)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806003cc;
  { u8 a_ = M8((rsi + 0x17)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060034e;
  rax = (u32)(M8((rsi + 0x14)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rsi + 0x14)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600328;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  goto L_180600331;
L_180600328:;
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)(zf));
L_180600331:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsi + 0x14)) = (u8)((u8)rax);
  rcx = (rsi + 0x28);
  M16((rsi + 0x15)) = (u16)((u16)r14);
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806005d3;
L_18060034e:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x1a)) = (u8)((u8)0x2u);
  rcx = rsi;
  M8((rsi + 0x17)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1806007d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x17)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806003bb;
  rcx = M64((rsi + 0x70));
  rax = rbx;
  rcx = rcx - M64((rsi + 0x68));
  rdi = (u32)((u32)r14);
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  M32((rbp + 0x67)) = (u32)((u32)r14);
  { u64 a_ = rdx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  r13 = rdx;
  { u64 a_ = r13; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); r13 = r_; }
  r13 = r13 + rdx;
  goto L_1806005d6;
L_1806003bb:;
  rdi = (u32)((u32)0x20u);
  M32((rbp + 0x67)) = (u32)((u32)rdi);
  r13 = (u32)((rdi - 0x1d));
  goto L_1806005d6;
L_1806003cc:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  M64((rbp - 0x21)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x29);
  r8 = (rbp - 0x19);
  M64((rbp - 0x11)) = (u64)((u64)0x100000ull);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806005d3;
  { u8 a_ = M8((rsi + 0x17)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600570;
  rax = (s64)(s8)M8((rsi + 0x1a));
  rcx = (rax + rax * 2);
  rax = M64((rsi + 0x68));
  { u32 a_ = M32((rax + rcx * 4)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180600482;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((u32)0x13u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600482:;
  rax = (s64)(s8)M8((rsi + 0x1a));
  rcx = (rax + rax * 2);
  rax = M64((rsi + 0x68));
  rdx = (u32)(M32((rax + rcx * 4)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806004ac;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)r14);
  M16((rsi + 0x14)) = (u16)((u16)0x6u);
  M8((rsi + 0x16)) = (u8)((u8)r14);
  goto L_1806005d3;
L_1806004ac:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806004c7;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)r14);
  M16((rsi + 0x14)) = (u16)((u16)0x7u);
  M8((rsi + 0x16)) = (u8)((u8)r14);
  goto L_1806005d3;
L_1806004c7:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060053d;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x1a)) = (u8)((u8)r14);
  rcx = rsi;
  M8((rsi + 0x17)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1806007d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x17)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806003bb;
  rcx = M64((rsi + 0x70));
  rax = rbx;
  rcx = rcx - M64((rsi + 0x68));
  rdi = (u32)((u32)r14);
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  M32((rbp + 0x67)) = (u32)((u32)r14);
  { u64 a_ = rdx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  r13 = rdx;
  { u64 a_ = r13; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); r13 = r_; }
  r13 = r13 + rdx;
  goto L_1806005d6;
L_18060053d:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600555;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)r14);
  M16((rsi + 0x14)) = (u16)((u16)0x9u);
  M8((rsi + 0x16)) = (u8)((u8)r14);
  goto L_1806005d3;
L_180600555:;
  rdi = (u32)(M32((rbp + 0x67)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806005d6;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  M16((rsi + 0x14)) = (u16)((u16)0x14u);
  M8((rsi + 0x16)) = (u8)((u8)r14);
  goto L_1806005d6;
L_180600570:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((u32)0x13u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x1a)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806005af;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)r14);
  M8((rsi + 0x16)) = (u8)((u8)r14);
  goto L_1806005cd;
L_1806005af:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806005bf;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)r14);
  M8((rsi + 0x16)) = (u8)((u8)rax);
  goto L_1806005cd;
L_1806005bf:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806005d3;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)r14);
  M8((rsi + 0x16)) = (u8)((u8)rax);
L_1806005cd:;
  M16((rsi + 0x14)) = (u16)((u16)0x8u);
L_1806005d3:;
  rdi = (u32)(M32((rbp + 0x67)));
L_1806005d6:;
  rax = (u32)((s32)(s8)M8((rsi + 0x1a)));
  { u32 a_ = (u32)rax, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060062b;
  rcx = (rsi + 0x28);
  { u8 a_ = M8((rsi + 0x17)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060060f;
  rax = M64((rsi + 0x68));
  rdx = (r15 + r15 * 2);
  rdx = (u32)(M8((rax + rdx * 4 + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rsi + 0x1a));
  rdx = (rax + rax * 2);
  rax = M64((rsi + 0x68));
  rdx = (u32)(M8((rax + rdx * 4 + 0x8)));
  goto L_18060061f;
L_18060060f:;
  rdx = (u32)((r15 + rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rdi);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + M8((rsi + 0x1a)));
L_18060061f:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xdu);
  rcx = (rsi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060062b:;
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180600700;
  M64((rsp + 0xa8)) = (u64)(r12);
  r12 = r14;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679960));
L_180600650:;
  rax = (u32)((s32)(s8)M8((rsi + 0x1a)));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806006dd;
  { u8 a_ = M8((rsi + 0x17)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rsi + 0x28);
  if (!zf) goto L_180600680;
  rax = M64((rsi + 0x68));
  rdx = (u32)(M32((r12 + rax + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x68));
  rdx = (u32)(M32((r12 + rdx + 0x8)));
  goto L_18060068d;
L_180600680:;
  rbx = (u32)((r14 + rdi));
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
L_18060068d:;
  rcx = (rsi + 0x28);
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r15 + 0x2c)));
  xmm1 = _mm_load_ss(MF((rax + 0x28)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1806006b5;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((r15 + 0x2c)), xmm0);
  goto L_1806006bb;
L_1806006b5:;
  _mm_store_ss(MF((r15 + 0x2c)), xmm1);
L_1806006bb:;
  xmm0 = _mm_load_ss(MF((r15 + 0x30)));
  xmm1 = _mm_load_ss(MF((rax + 0x2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1806006d7;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((r15 + 0x30)), xmm0);
  goto L_1806006dd;
L_1806006d7:;
  _mm_store_ss(MF((r15 + 0x30)), xmm1);
L_1806006dd:;
  rdi = (u32)(M32((rbp + 0x67)));
  r14 = (u32)((u32)r14 + 1);
  r12 = r12 + (u64)0xcull;
  { u32 a_ = (u32)r14, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180600650;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  r12 = M64((rsp + 0xa8));
L_180600700:;
  { u8 a_ = M8((rsi + 0x17)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rsi + 0x28);
  r15 = M64((rsp + 0x90));
  r14 = M64((rsp + 0x98));
  r13 = M64((rsp + 0xa0));
  rdi = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xe0));
  if (!zf) goto L_180600755;
  rax = (s64)(s8)M8((rsi + 0x1a));
  rdx = (rax + rax * 2);
  rax = M64((rsi + 0x68));
  r8 = (u32)(M8((rax + rdx * 4 + 0x4)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0xb8ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180600755:;
  r8 = (u32)(M8((rsi + 0x1a)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0x2u);
  rsp = rsp + (u64)0xb8ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180600190)

// FUNCTION: MAIN 0x1806009b0
extern "C" __declspec(safebuffers) void FUN_1806009b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x30)) = (u64)(rax);
  rax = M64((rcx + 0x68));
  r15 = rcx;
  r8 = rax;
  M64((rcx + 0x70)) = (u64)(rax);
  rax = (rbp - 0x40);
  M32((rbp - 0x40)) = (u32)((u32)0x0u);
  M32((rbp - 0x3c)) = (u32)((u32)0x2u);
  rdi = (u64)0x2aaaaaaaaaaaaaabull;
  M32((rbp - 0x38)) = (u32)((u32)0x6u);
  { u64 a_ = rax, b_ = r8; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180600a70;
  rax = M64((rcx + 0x68));
  rcx = (rbp - 0x40);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180600a70;
  rcx = (rbp - 0x40);
  rcx = rcx - rax;
  rax = rdi;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  rbx = rdx;
  { u64 a_ = rbx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  rax = rbx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rbx = rbx + rax;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600a4d;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600a4d:;
  rdx = M64((r15 + 0x70));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600a9d;
  rax = M64((r15 + 0x68));
  rcx = (rbx + rbx * 2);
  xmm0 = DP(_mm_load_sd(MD((rax + rcx * 4))));
  _mm_store_sd(MD((rdx)), PD(xmm0));
  rax = (u32)(M32((rax + rcx * 4 + 0x8)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  goto L_180600a9d;
L_180600a70:;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600a84;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600a84:;
  rax = M64((r15 + 0x70));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600a9d;
  xmm0 = DP(_mm_load_sd(MD((rbp - 0x40))));
  _mm_store_sd(MD((rax)), PD(xmm0));
  M32((rax + 0x8)) = (u32)((u32)0x6u);
L_180600a9d:;
  M64((r15 + 0x70)) = (u64)(M64((r15 + 0x70)) + (u64)0xcull);
  rax = (rbp - 0x40);
  r8 = M64((r15 + 0x70));
  M32((rbp - 0x40)) = (u32)((u32)0x1u);
  M32((rbp - 0x3c)) = (u32)((u32)0x3u);
  M32((rbp - 0x38)) = (u32)((u32)0x7u);
  { u64 a_ = rax, b_ = r8; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180600b25;
  rax = M64((r15 + 0x68));
  rcx = (rbp - 0x40);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180600b25;
  rcx = (rbp - 0x40);
  rcx = rcx - rax;
  rax = rdi;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  rbx = rdx;
  { u64 a_ = rbx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  rax = rbx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rbx = rbx + rax;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600b02;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600b02:;
  rdx = M64((r15 + 0x70));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600b52;
  rax = M64((r15 + 0x68));
  rcx = (rbx + rbx * 2);
  xmm0 = DP(_mm_load_sd(MD((rax + rcx * 4))));
  _mm_store_sd(MD((rdx)), PD(xmm0));
  rax = (u32)(M32((rax + rcx * 4 + 0x8)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  goto L_180600b52;
L_180600b25:;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600b39;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600b39:;
  rax = M64((r15 + 0x70));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600b52;
  xmm0 = DP(_mm_load_sd(MD((rbp - 0x40))));
  _mm_store_sd(MD((rax)), PD(xmm0));
  M32((rax + 0x8)) = (u32)((u32)0x7u);
L_180600b52:;
  M64((r15 + 0x70)) = (u64)(M64((r15 + 0x70)) + (u64)0xcull);
  rax = (rbp - 0x40);
  r8 = M64((r15 + 0x70));
  M32((rbp - 0x40)) = (u32)((u32)0x2u);
  M32((rbp - 0x3c)) = (u32)((u32)0x4u);
  M32((rbp - 0x38)) = (u32)((u32)0x8u);
  { u64 a_ = rax, b_ = r8; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180600bda;
  rax = M64((r15 + 0x68));
  rcx = (rbp - 0x40);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180600bda;
  rcx = (rbp - 0x40);
  rcx = rcx - rax;
  rax = rdi;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  rbx = rdx;
  { u64 a_ = rbx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  rax = rbx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rbx = rbx + rax;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600bb7;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600bb7:;
  rdx = M64((r15 + 0x70));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600c07;
  rax = M64((r15 + 0x68));
  rcx = (rbx + rbx * 2);
  xmm0 = DP(_mm_load_sd(MD((rax + rcx * 4))));
  _mm_store_sd(MD((rdx)), PD(xmm0));
  rax = (u32)(M32((rax + rcx * 4 + 0x8)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  goto L_180600c07;
L_180600bda:;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600bee;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600bee:;
  rax = M64((r15 + 0x70));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600c07;
  xmm0 = DP(_mm_load_sd(MD((rbp - 0x40))));
  _mm_store_sd(MD((rax)), PD(xmm0));
  M32((rax + 0x8)) = (u32)((u32)0x8u);
L_180600c07:;
  M64((r15 + 0x70)) = (u64)(M64((r15 + 0x70)) + (u64)0xcull);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600cce;
  r8 = M64((r15 + 0x70));
  rax = (rbp - 0x40);
  M32((rbp - 0x40)) = (u32)((u32)0x3u);
  M32((rbp - 0x3c)) = (u32)((u32)0x5u);
  M32((rbp - 0x38)) = (u32)((u32)0x9u);
  { u64 a_ = rax, b_ = r8; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180600c9c;
  rax = M64((r15 + 0x68));
  rcx = (rbp - 0x40);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180600c9c;
  rcx = (rbp - 0x40);
  rcx = rcx - rax;
  rax = rdi;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  rbx = rdx;
  { u64 a_ = rbx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  rax = rbx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rbx = rbx + rax;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600c79;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600c79:;
  rdx = M64((r15 + 0x70));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600cc9;
  rax = M64((r15 + 0x68));
  rcx = (rbx + rbx * 2);
  xmm0 = DP(_mm_load_sd(MD((rax + rcx * 4))));
  _mm_store_sd(MD((rdx)), PD(xmm0));
  rax = (u32)(M32((rax + rcx * 4 + 0x8)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  goto L_180600cc9;
L_180600c9c:;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600cb0;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600cb0:;
  rax = M64((r15 + 0x70));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600cc9;
  xmm0 = DP(_mm_load_sd(MD((rbp - 0x40))));
  _mm_store_sd(MD((rax)), PD(xmm0));
  M32((rax + 0x8)) = (u32)((u32)0x9u);
L_180600cc9:;
  M64((r15 + 0x70)) = (u64)(M64((r15 + 0x70)) + (u64)0xcull);
L_180600cce:;
  M32((rbp - 0x40)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600cec;
  M32((rbp - 0x3c)) = (u32)((u32)0xa1u);
  rbx = (u32)((u32)0xa3u);
  goto L_180600cf8;
L_180600cec:;
  M32((rbp - 0x3c)) = (u32)((u32)0xa0u);
  rbx = (u32)((u32)0xa2u);
L_180600cf8:;
  r8 = M64((r15 + 0x70));
  rax = (rbp - 0x40);
  M32((rbp - 0x38)) = (u32)((u32)rbx);
  { u64 a_ = rax, b_ = r8; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180600d69;
  rax = M64((r15 + 0x68));
  rcx = (rbp - 0x40);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180600d69;
  rcx = (rbp - 0x40);
  rcx = rcx - rax;
  rax = rdi;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  rbx = rdx;
  { u64 a_ = rbx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  rax = rbx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rbx = rbx + rax;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600d46;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600d46:;
  rdx = M64((r15 + 0x70));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600d92;
  rax = M64((r15 + 0x68));
  rcx = (rbx + rbx * 2);
  xmm0 = DP(_mm_load_sd(MD((rax + rcx * 4))));
  _mm_store_sd(MD((rdx)), PD(xmm0));
  rax = (u32)(M32((rax + rcx * 4 + 0x8)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  goto L_180600d92;
L_180600d69:;
  { u64 a_ = r8, b_ = M64((r15 + 0x78)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600d7d;
  rdx = (u32)((u32)0x1u);
  rcx = (r15 + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180600d7d:;
  rax = M64((r15 + 0x70));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180600d92;
  xmm0 = DP(_mm_load_sd(MD((rbp - 0x40))));
  _mm_store_sd(MD((rax)), PD(xmm0));
  M32((rax + 0x8)) = (u32)((u32)rbx);
L_180600d92:;
  M64((r15 + 0x70)) = (u64)(M64((r15 + 0x70)) + (u64)0xcull);
  r14 = (r15 + 0x28);
  rcx = M64((r15 + 0x70));
  rax = rdi;
  rcx = rcx - M64((r15 + 0x68));
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 a_ = rdx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  rax = rdx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = rdx + rax;
  { u64 a_ = rdx, b_ = (u64)0x5ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180600e66;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xa4u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa4u);
  rcx = r14;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rbx + 0xc)));
  rbx = M64((r15 + 0x68));
  rdi = M64((r15 + 0x70));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rax + 0xc))));
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180600f54;
L_180600e10:;
  rdx = (u32)(M32((rbx + 0x4)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x4)));
  rcx = r14;
  xmm6 = _mm_load_ss(MF((rax + 0xc)));
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  _mm_store_ss(MF((rax + 0x24)), xmm6);
  rdx = (u32)(M32((rbx + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x8)));
  rcx = r14;
  xmm6 = _mm_load_ss(MF((rax + 0xc)));
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xcull;
  _mm_store_ss(MF((rax + 0x24)), xmm6);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600e10;
  goto L_180600f54;
L_180600e66:;
  rcx = M64((r15 + 0x70));
  rax = rdi;
  rcx = rcx - M64((r15 + 0x68));
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  rcx = r14;
  { u64 a_ = rdx; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  rax = rdx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = rdx + rax;
  { u64 a_ = rdx, b_ = (u64)0x3ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  if (!(cf | zf)) goto L_180600f21;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = r14;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rbx + 0xc)));
  rbx = M64((r15 + 0x68));
  rdi = M64((r15 + 0x70));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rax + 0xc))));
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180600f54;
L_180600ed0:;
  rdx = (u32)(M32((rbx + 0x4)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x4)));
  xmm6 = xmm7;
  rcx = r14;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0xc))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  _mm_store_ss(MF((rax + 0x24)), xmm6);
  rdx = (u32)(M32((rbx + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x8)));
  xmm6 = xmm7;
  rcx = r14;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0xc))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xcull;
  _mm_store_ss(MF((rax + 0x24)), xmm6);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600ed0;
  goto L_180600f54;
L_180600f21:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((r15 + 0x70));
  rbx = M64((r15 + 0x68));
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180600f54;
L_180600f33:;
  rdx = (u32)(M8((rbx + 0x4)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0x8)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xcull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600f33;
L_180600f54:;
  rdi = M64((r15 + 0x70));
  rbx = M64((r15 + 0x68));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180600f9f;
L_180600f70:;
  rdx = (u32)(M8((rbx + 0x8)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0x8)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x8)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xcull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180600f70;
L_180600f9f:;
  rax = (s64)(s8)M8((r15 + 0x1a));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xdu);
  rcx = r14;
  rdx = (rax + rax * 2);
  rax = M64((r15 + 0x68));
  rdx = (u32)(M8((rax + rdx * 4 + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1806009b0)

// FUNCTION: MAIN 0x180600ff0
extern "C" __declspec(safebuffers) void FUN_180600ff0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (openkami::g_openkamiSkipIntro == openkami::kMagicSkipIntro) openkami::TitleSkipIntroTick((void*)rcx);  // OpenKami: Skip Intro
  rax = (s64)(s8)M8((rcx + 0x14));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180601078;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x601110 + ((u64)ext::DAT_180601110 - (u64)&__ImageBase - 0x601110))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x601016: goto L_180601016; case 0x601020: goto L_180601020; case 0x60102a: goto L_18060102a; case 0x601034: goto L_180601034; case 0x60103e: goto L_18060103e; case 0x601048: goto L_180601048; case 0x601052: goto L_180601052; case 0x60105c: goto L_18060105c; case 0x601066: goto L_180601066; case 0x601070: goto L_180601070; case 0x601078: goto L_180601078; default: LIFT_TRAP(); return; }
L_180601016:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180601270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_180601020:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_18060102a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1806018a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_180601034:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180601d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_18060103e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180600040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_180601048:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180601b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_180601052:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_18060105c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180601ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_180601066:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180601078;
L_180601070:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180601078:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b6ad20;
  { u8 a_ = M8((rax + 0x20c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601097;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_1806010bf;
L_180601097:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806010c1;
  { u8 a_ = M8((u64)ext::DAT_180b6ae6a), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806010c1;
  { u8 a_ = M8((u64)ext::DAT_180b6ae6b), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806010c1;
  { u8 a_ = M8((u64)ext::DAT_180b6ae6c), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806010c1;
  { u8 a_ = M8((u64)ext::DAT_180b6ae6d), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
L_1806010bf:;
  if (zf) goto L_1806010c7;
L_1806010c1:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x18)) = (u16)((u16)rax);
L_1806010c7:;
  if (openkami::g_openkamiSkipIntro == openkami::kMagicSkipIntro) openkami::TitleIdleReset((void*)rbx);  // OpenKami: no attract movie
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806010ec;
  rcx = (rbx + 0x28);
  rdx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x7e)) = (u8)((u8)0xau);
L_1806010ec:;
  rcx = (rbx + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4e4a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804543b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180602450, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180600ff0)

// FUNCTION: MAIN 0x180601170
extern "C" __declspec(safebuffers) void FUN_180601170_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdx = (u32)((u32)0x11u);
  rcx = rcx + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x28);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060121e;
  rdx = (u32)(M8((rax + 0x53)));
  xmm0 = _mm_load_ss(MF((rbx + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800c8)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806785a8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1806011d3;
  _mm_store_ss(MF((rbx + 0x8)), xmm1);
L_1806011d3:;
  xmm1 = _mm_load_ss(MF((rbx + 0xc)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bd39c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1806011ed;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rbx + 0x8)) = (u64)(rcx);
  goto L_1806011fa;
L_1806011ed:;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c1c)));
  _mm_store_ss(MF((rbx + 0xc)), xmm1);
L_1806011fa:;
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xc))));
  _mm_store_ss(MF((rdi + 0x20)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e84)));
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rdi + 0x3b)) = (u8)((u8)rax);
L_18060121e:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bd394)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  _mm_store_ss(MF((rbx + 0x10)), xmm0);
  rcx = (rbx + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  _mm_store_ss(MF((rax + 0x34)), xmm0);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180601170)

// FUNCTION: MAIN 0x180601270
extern "C" __declspec(safebuffers) void FUN_180601270_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rbx = rcx;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806012c3;
L_180601290:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806012ac;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  goto L_180601290;
L_1806012ac:;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x0u);
  M16((rbx + 0x14)) = (u16)((u16)0x2u);
  M8((rbx + 0x16)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1806012c3:;
  M64((rsp + 0x50)) = (u64)(rbp);
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180187900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)((u8)rdi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xffu);
  rcx = (u32)((u32)0x1u);
  rdi = (u32)(!zf ? (u32)rcx : (u32)rdi);
  rax = (u32)((u32)0x3u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r8 = (u32)((u8)r9);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)rbp);
  rdx = (u32)((u8)r9);
  rsi = (u32)(zf ? (u32)rax : (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s8)M8((rbx + 0x15));
  rax = rdx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1806017fd;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x601814 + ((u64)ext::DAT_180601814 - (u64)&__ImageBase - 0x601814))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x60133a: goto L_18060133a; case 0x6013bb: goto L_1806013bb; case 0x6013fa: goto L_1806013fa; case 0x601430: goto L_180601430; case 0x60146f: goto L_18060146f; case 0x60149e: goto L_18060149e; case 0x6014d4: goto L_1806014d4; case 0x601513: goto L_180601513; case 0x601542: goto L_180601542; case 0x601578: goto L_180601578; case 0x6015b7: goto L_1806015b7; case 0x6015f1: goto L_1806015f1; case 0x601634: goto L_180601634; case 0x601690: goto L_180601690; case 0x6016ca: goto L_1806016ca; case 0x601701: goto L_180601701; case 0x60173b: goto L_18060173b; case 0x601780: goto L_180601780; case 0x6017d0: goto L_1806017d0; case 0x6017fd: goto L_1806017fd; default: LIFT_TRAP(); return; }
L_18060133a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1806023a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M32((rsp + 0x20)) = (u32)((u32)0x80000000u);
  rcx = (u64)ext::DAT_1809ced58;
  r8 = (u32)((r9 + 0x8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601398;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x28);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x15)) = (u8)((u8)0xdu);
  goto L_1806017fd;
L_180601398:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x28);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b)) = (u8)((u8)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0x1u);
  goto L_1806017fd;
L_1806013bb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1806013dd;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
L_1806013dd:;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0x80000000u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0x2u);
  goto L_1806017b5;
L_1806013fa:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80000000u);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b)) = (u8)((u8)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0x4u);
  goto L_1806017fd;
L_180601430:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180601452;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
L_180601452:;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0x80000000u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0x5u);
  goto L_1806017b5;
L_18060146f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + (u8)0x30u);
  rcx = (rbx + 0x28);
  rdx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x7d)) = (u8)((u8)rsi);
  M8((rbx + 0x15)) = (u8)((u8)0x6u);
  goto L_1806017fd;
L_18060149e:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80000000u);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b)) = (u8)((u8)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0x7u);
  goto L_1806017fd;
L_1806014d4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1806014f6;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
L_1806014f6:;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0x80000000u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0x8u);
  goto L_1806017b5;
L_180601513:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + (u8)0x31u);
  rcx = (rbx + 0x28);
  rdx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x7d)) = (u8)((u8)rsi);
  M8((rbx + 0x15)) = (u8)((u8)0x9u);
  goto L_1806017fd;
L_180601542:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80000000u);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b)) = (u8)((u8)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0xau);
  goto L_1806017fd;
L_180601578:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18060159a;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
L_18060159a:;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0x80000000u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0xbu);
  goto L_1806017b5;
L_1806015b7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x28);
  rdx = (u32)((r8 + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x28);
  rdx = (u32)((u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x15)) = (u8)((u8)0xcu);
  goto L_1806017fd;
L_1806015f1:;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1806017fd;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80000000u);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b)) = (u8)((u8)rbp);
  M8((rbx + 0x15)) = (u8)((u8)0xdu);
  goto L_1806017fd;
L_180601634:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x32u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180601656;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
L_180601656:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x1b)) = (u8)((u8)rbp);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x15)) = (u8)((u8)0xeu);
  goto L_1806017fd;
L_180601690:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x28);
  rdx = (u32)((r8 + 0x31));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x28);
  rdx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x15)) = (u8)((u8)0x14u);
  goto L_1806017fd;
L_1806016ca:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x32u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1806016ec;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
L_1806016ec:;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  goto L_1806017aa;
L_180601701:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x28);
  rdx = (u32)((r8 + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x28);
  rdx = (u32)((u32)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x15)) = (u8)((u8)0x1eu);
  goto L_1806017fd;
L_18060173b:;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1806017fd;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x15)) = (u8)((u8)rdx);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b)) = (u8)((u8)rbp);
  goto L_1806017fd;
L_180601780:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  M8((rbx + 0x1b)) = (u8)(M8((rbx + 0x1b)) + 1);
  { u8 a_ = M8((rbx + 0x1b)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18060179a;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
L_18060179a:;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0x80000000u);
L_1806017aa:;
  M8((rbx + 0x15)) = (u8)(M8((rbx + 0x15)) + 1);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
L_1806017b5:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x1b)) = (u8)((u8)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809ced58;
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806017fd;
L_1806017d0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806017fd;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x28);
  rdx = (u32)((r8 + 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)rbp);
  M16((rbx + 0x14)) = (u16)((u16)0x2u);
  M8((rbx + 0x16)) = (u8)((u8)rbp);
L_1806017fd:;
  rsi = M64((rsp + 0x58));
  rbp = M64((rsp + 0x50));
  rdi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180601270)

// FUNCTION: MAIN 0x1806018a0
extern "C" __declspec(safebuffers) void FUN_1806018a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  r9 = (r9 & ~0xffull) | (u8)((u8)0xffu);
  rdi = rcx;
  r8 = (u32)((u8)r9);
  rdx = (u32)((u8)r9);
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rdi + 0x15)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601a70;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601b6a;
  { u32 a_ = M32((rdi + 0x24)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806019ed;
  rcx = (u32)((s32)(s8)M8((rdi + 0x16)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060194b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601b6a;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601b6a;
  rax = (u32)(M8((rdi + 0x14)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x14)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601914;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  goto L_18060191d;
L_180601914:;
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)(zf));
L_18060191d:;
  rdx = (u32)(M32((rdi + 0x20)));
  rcx = (u64)ext::DAT_180b69928;
  M8((rdi + 0x14)) = (u8)((u8)rax);
  M16((rdi + 0x15)) = (u16)((u16)0x0u);
  M32((rdi + 0x10)) = (u32)((u32)0x3d97f62bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x28u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18060194b:;
  rdx = (u32)(M32((rdi + 0x20)));
  rcx = (u64)ext::DAT_180b69928;
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a37f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x20)));
  rcx = (u64)ext::DAT_180b69928;
  rbx = (u32)((rax - 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804a36b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = M64((rsp + 0x50));
  if ((zf | (sf != of))) goto L_1806019cf;
  rdx = (u32)(M32((rdi + 0x20)));
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a36b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180601b6a;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180187900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601b6a;
  M8((rdi + 0x16)) = (u8)(M8((rdi + 0x16)) + 1);
  r8 = (u32)((u32)0xau);
  M32((rsp + 0x30)) = (u32)((u32)0x30u);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  goto L_180601b59;
L_1806019cf:;
  M8((rdi + 0x16)) = (u8)(M8((rdi + 0x16)) + 1);
  r8 = (u32)((u32)0xau);
  M32((rsp + 0x30)) = (u32)((u32)0x30u);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  goto L_180601b51;
L_1806019ed:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180187900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601a0f;
  rdx = (u32)(M32((rdi + 0x20)));
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180601a0f:;
  rdx = (u32)(M32((rdi + 0x20)));
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180601b6a;
  rax = (u32)(M8((rdi + 0x14)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x14)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601a3c;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  goto L_180601a45;
L_180601a3c:;
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)(zf));
L_180601a45:;
  rcx = (u32)((u32)0x28u);
  M8((rdi + 0x14)) = (u8)((u8)rax);
  M16((rdi + 0x15)) = (u16)((u16)0x0u);
  M32((rdi + 0x10)) = (u32)((u32)0x3d97f62bu);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180601a70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601a70;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806023a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x15)) = (u8)(M8((rdi + 0x15)) + 1);
  rcx = (u64)ext::DAT_180b69928;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)((u32)0xcu);
  { u32 a_ = M32((rdi + 0x24)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x20)) = (u32)((u32)rax);
  r8 = M64((u64)ext::DAT_180b6b238);
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u64)ext::DAT_180b69928;
  r8 = r8 + M64((rdx + r8 + 0x28));
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a40b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x24)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ ^ b_); zf = r_ == 0; M32((rdi + 0x24)) = (u32)(r_); }
  r8 = (u32)((u32)0x8u);
  if (zf) goto L_180601b41;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = M8((u64)ext::DAT_180b743fc), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180601b1e;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x80000000u);
  M8((u64)ext::DAT_180b743fc) = (u8)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180601b1e:;
  M32((rsp + 0x30)) = (u32)((u32)0x30u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180601b41:;
  M32((rsp + 0x30)) = (u32)((u32)0x30u);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
L_180601b51:;
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
L_180601b59:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180601b6a:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1806018a0)

// FUNCTION: MAIN 0x180601b70
extern "C" __declspec(safebuffers) void FUN_180601b70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((s32)(s8)M8((rcx + 0x15)));
  rbx = rcx;
  r8 = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601c61;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_180601c46;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601c8e;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rcx + 0x15)) = (u8)((u8)rdx);
L_180601ba1:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601ba1;
L_180601bc0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601bc0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rsp + 0x30);
  M16((u64)ext::DAT_180b6b242) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (rsp + 0x30);
  rdx = (u32)((u32)0x120u);
  M32((rsp + 0x28)) = (u32)((u32)0x80000002u);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180601c20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601c20;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180601c46:;
  M8((rcx + 0x1b)) = (u8)(M8((rcx + 0x1b)) + 1);
  { u8 a_ = M8((rcx + 0x1b)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180601c8e;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rcx + 0x15)) = (u8)((u8)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180601c61:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rcx + 0x15)) = (u8)((u8)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x41));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x226u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b)) = (u8)((u8)0x0u);
L_180601c8e:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180601b70)

// FUNCTION: MAIN 0x180601ca0
extern "C" __declspec(safebuffers) void FUN_180601ca0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((s32)(s8)M8((rcx + 0x15)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601ce4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601d42;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180601d42;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)rcx);
  rcx = rbx;
  M16((rbx + 0x14)) = (u16)((u16)0x5u);
  M8((rbx + 0x16)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180601ce4:;
  rcx = (u32)((s32)(s8)M8((rbx + 0x16)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601d01;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180601cfa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180601d12;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_180601d06;
L_180601cfa:;
  rdx = (u32)((u32)0x8u);
  goto L_180601d06;
L_180601d01:;
  rdx = (u32)((u32)0x7u);
L_180601d06:;
  rcx = (u64)ext::DAT_180b1e100;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180601d12:;
  M8((rbx + 0x15)) = (u8)(M8((rbx + 0x15)) + 1);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180601d42:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180601ca0)

// FUNCTION: MAIN 0x180601d50
extern "C" __declspec(safebuffers) void FUN_180601d50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (s64)(s8)M8((rcx + 0x15));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1806021da;
  M64((rsp + 0x58)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6021e8 + ((u64)ext::DAT_1806021e8 - (u64)&__ImageBase - 0x6021e8))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x601d84: goto L_180601d84; case 0x601e29: goto L_180601e29; case 0x601f18: goto L_180601f18; case 0x602032: goto L_180602032; case 0x6020ae: goto L_1806020ae; case 0x6020ec: goto L_1806020ec; case 0x60211f: goto L_18060211f; default: LIFT_TRAP(); return; }
L_180601d84:;
  rcx = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = rdi;
  M16((rdi + 0x18)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180600770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rbx + 0xc));
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806023a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180602310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((rbx + 0x8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809ced58;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180601dfb;
  M32((rsp + 0x30)) = (u32)((u32)0x30u);
  goto L_180601e03;
L_180601dfb:;
  M32((rsp + 0x30)) = (u32)((u32)0x19u);
L_180601e03:;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x5c)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x15)) = (u8)((u8)rax);
  goto L_1806021d0;
L_180601e29:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806023a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180602310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805fff10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806021d0;
  rcx = (rdi + 0x28);
  rdx = (u32)((u32)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rdi + 0x60)));
  rsi = rax;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x5au);
  rcx = (u32)((rbx + 0x1));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  xmm2 = xmm0;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  rcx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rcx);
  M32((rdi + 0x60)) = (u32)((u32)rcx);
  rcx = (u32)((u32)0x80u);
  xmm1 = _mm_load_ss(MF((rsi + 0x2c)));
  xmm0 = _mm_load_ss(MF((rsi + 0x30)));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsi + 0x2c)), xmm1);
  _mm_store_ss(MF((rsi + 0x30)), xmm0);
  M8((rdi + 0x5c)) = (u8)(M8((rdi + 0x5c)) + (u8)0x15u);
  { u8 a_ = M8((rdi + 0x5c)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)(M8((rdi + 0x5c)));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  M8((rdi + 0x5c)) = (u8)((u8)rax);
  M8((rsi + 0x3b)) = (u8)((u8)0x0u);
  rax = (u32)(M8((rdi + 0x5c)));
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M32((rsi + 0x38)) = (u32)(M32((rsi + 0x38)) | (u32)rax);
  { u8 a_ = M8((rdi + 0x5c)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806021d0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x2c))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1806021d0;
  M8((rsi + 0x3b)) = (u8)((u8)0x0u);
  rdx = (u32)((rcx - 0x7f));
  M32((rsi + 0x38)) = (u32)(M32((rsi + 0x38)) | (u32)0x80000000u);
  rcx = (u64)ext::DAT_180b4e4a0;
  M32((rsi + 0x30)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x2c)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0x15)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180454680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806021d0;
L_180601f18:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806023a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180602310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0x18)));
  rdx = (u32)((u32)0x1c2u);
  rax = (u32)((rcx + 0x1));
  M16((rdi + 0x18)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180601f73;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x32u);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x15)) = (u8)((u8)0x5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806021d0;
L_180601f73:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806021d0;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180187b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806021d0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  M16((rdi + 0x18)) = (u16)((u16)rbx);
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx + 0xc));
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x15)) = (u8)((u8)0x3u);
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180602003;
  { u32 a_ = (u32)rdx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806021d0;
L_180602003:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x28);
  rdx = (u32)((u32)0xb0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rdx = (u64)ext::DAT_1805fe8c0;
  rcx = (u64)ext::DAT_180b6c4f0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806021d0;
L_180602032:;
  rax = M64((u64)ext::DAT_180b6c4f8);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = (u16)rbx, b_ = M16((rax + 0xf0)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806021d0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x28);
  rdx = (u32)((u32)0xb0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806020a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806020a0;
  rcx = (u32)((rbx + 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rbx + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804b5a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_18079beec), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180602097;
  { u64 v_ = LIFT_CALL(ext::FUN_18014cff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180602097:;
  M8((rdi + 0x15)) = (u8)((u8)0x6u);
  goto L_1806021d0;
L_1806020a0:;
  rdx = (u32)((u32)0xcu);
  rcx = (rdi + 0x28);
  goto L_180602139;
L_1806020ae:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806021d0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M16((rdi + 0x18)) = (u16)((u16)rbx);
  { u32 a_ = M32((u64)ext::DAT_18079beec), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180602097;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  M8((rdi + 0x15)) = (u8)((u8)0x2u);
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806021d0;
L_1806020ec:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180602290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806021d0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x28);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x28);
  rdx = (u32)((r8 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806021d0;
L_18060211f:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = (rdi + 0x28);
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180602161;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180602139:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rdi + 0x18)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x15)) = (u8)((u8)0x2u);
  goto L_1806021d0;
L_180602161:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rax + 0x3b)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rcx = (u32)(r_); }
  if (!sf) goto L_1806021cd;
  rax = (u32)(M8((rdi + 0x14)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x14)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180602185;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  goto L_18060218e;
L_180602185:;
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)(zf));
L_18060218e:;
  rcx = (u32)((u32)0x27u);
  M8((rdi + 0x14)) = (u8)((u8)rax);
  M16((rdi + 0x15)) = (u16)((u16)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x28);
  rdx = (u32)((r8 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6acc4));
  rcx = (rdi + 0x28);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  M8((rdi + 0x1a)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806021d0;
L_1806021cd:;
  M8((rax + 0x3b)) = (u8)((u8)rcx);
L_1806021d0:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
L_1806021da:;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180601170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180601d50)

// FUNCTION: MAIN 0x180602310
extern "C" __declspec(safebuffers) void FUN_180602310_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = rcx + (u64)0x28ull;
  rdx = (u32)((u32)0xf0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180186830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180602382;
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  rdx = (u32)(M32((rax + rcx * 4 + 0x602388 + ((u64)ext::DAT_180602388 - (u64)&__ImageBase - 0x602388))));
  rdx = rdx + rax;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x602360: goto L_180602360; case 0x60236a: goto L_18060236a; case 0x602374: goto L_180602374; case 0x60237e: goto L_18060237e; default: LIFT_TRAP(); return; }
L_180602360:;
  M8((rbx + 0x7d)) = (u8)((u8)0x3au);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18060236a:;
  M8((rbx + 0x7d)) = (u8)((u8)0x39u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180602374:;
  M8((rbx + 0x7d)) = (u8)((u8)0x3eu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18060237e:;
  M8((rbx + 0x7d)) = (u8)((u8)0x3bu);
L_180602382:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180602310)

// FUNCTION: MAIN 0x180602450
extern "C" __declspec(safebuffers) void FUN_180602450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  { u32 a_ = M32((rcx + 0x80)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180602675;
  { u32 a_ = M32((rcx + 0x84)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x98)) = (u64)(rdi);
  if (!zf) goto L_180602623;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806024e0;
  rax = (u32)(M8((rbx + 0x88)));
  r8 = (u32)((u32)0x83u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); rax = (rax & ~0xffull) | (u8)(r_); }
  rcx = (u32)((u8)rax);
  rax = (u32)((u32)0x1u);
  rcx = (u32)(sf ? (u32)rax : (u32)rcx);
  M8((rbx + 0x88)) = (u8)((u8)rcx);
  goto L_1806025fe;
L_1806024e0:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060253b;
  rcx = (u32)(M8((rbx + 0x88)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  r8 = (u32)((u32)0x83u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rcx);
  rax = (u32)((sf == of) ? (u32)rdx : (u32)rax);
  M8((rbx + 0x88)) = (u8)((u8)rax);
  goto L_180602600;
L_18060253b:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x38)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180602582;
  M8((rbx + 0x88)) = (u8)((u8)0x1u);
  goto L_1806025ed;
L_180602582:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  M64((rbp - 0x38)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x30);
  M64((rbp - 0x28)) = (u64)((u64)0x100000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180602623;
L_1806025ed:;
  rax = (u32)((u32)0x1u);
  r8 = (u32)((u32)0x84u);
  M32((rbx + 0x84)) = (u32)((u32)rax);
L_1806025fe:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_180602600:;
  M32((rsp + 0x38)) = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180602623:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x28);
  rdx = (u32)((u32)0xa9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x28);
  rdx = (u32)((u32)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rbx + 0x88)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060265c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060266d;
  rdx = (u32)((u32)0xaau);
  goto L_180602661;
L_18060265c:;
  rdx = (u32)((u32)0xa9u);
L_180602661:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060266d:;
  rdi = M64((rsp + 0x98));
L_180602675:;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180602450)

// FUNCTION: MAIN 0x180602790
extern "C" __declspec(safebuffers) void FUN_180602790_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1806027d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b74400;
  M64((u64)ext::DAT_180b6b310) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_180602260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806027c1;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_1806027c1:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180602790)

// FUNCTION: MAIN 0x180602c90
extern "C" __declspec(safebuffers) void FUN_180602c90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180602a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rcx + r8 + 0x8));
  rcx = (u64)ext::DAT_180b74400;
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ff830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::g_openkamiSkipIntro == openkami::kMagicSkipIntro) openkami::TitleSkipIntro(ext::DAT_180b74400);  // OpenKami: Skip Intro (pending: applied in the tick)
  rax = (u64)ext::DAT_180602d20;
  M64((u64)ext::DAT_180b6b310) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180602790;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180602c90)

// FUNCTION: MAIN 0x180602d20
extern "C" __declspec(safebuffers) void FUN_180602d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = (u64)ext::DAT_180b74400;
  { u64 v_ = LIFT_CALL(ext::FUN_180602300, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180602d20)

// FUNCTION: MAIN 0x180603190
extern "C" __declspec(safebuffers) void FUN_180603190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rdx = (u32)((s32)(s8)M8((rcx)));
  r14 = ((u64)&__ImageBase);
  rsi = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806034e0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1806034b6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1806031db;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806034f4;
  M8((rsi)) = (u8)((u8)0x0u);
  goto L_1806034f4;
L_1806031db:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180603231;
  rax = (u32)(M8((rsi + 0x4)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060349b;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rsi + 0x4)) = (u8)((u8)rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  goto L_180603470;
L_180603231:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180603287;
  rax = (u32)(M8((rsi + 0x4)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18060349b;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0x4)) = (u8)((u8)rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  goto L_180603470;
L_180603287:;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603466;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603466;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x8)) = (u64)(rax);
  if (!zf) goto L_180603302;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060349b;
L_180603302:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x10);
  rdx = (u32)((r8 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rsi + 0x4)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180603451;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180603426;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1806033f8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1806033ca;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060349b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (rbp - 0x10);
  rdx = (u32)((u32)0xc00u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
  M8((rsp + 0x20)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x10);
  rdx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x4u);
  goto L_18060349b;
L_1806033ca:;
  rcx = (rsi + 0x2e8);
  M32((rsi + 0x8)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180160960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060349b;
L_1806033f8:;
  rcx = (rsi + 0x168);
  M32((rsi + 0x8)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180605d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060349b;
L_180603426:;
  rcx = (rsi + 0x40);
  M32((rsi + 0x8)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180607a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060349b;
L_180603451:;
  rcx = (rsi + 0x1d8);
  M32((rsi + 0x8)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1806049f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060349b;
L_180603466:;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060349b;
  M8((rsi + 0x4)) = (u8)((u8)0x4u);
L_180603470:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060349b:;
  rax = (s64)(s8)M8((rsi + 0x4));
  rcx = (rsi + 0x10);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)(M8((rax + r14 + 0x7ce02c + ((u64)ext::DAT_1807ce02c - (u64)&__ImageBase - 0x7ce02c))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806034f4;
L_1806034b6:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = (rsi + 0x10);
  M8((rsi)) = (u8)((u8)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rsi + 0x4)));
  rcx = (rsi + 0x10);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806034f4;
L_1806034e0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsi + 0x4)) = (u8)((u8)0x0u);
  rcx = (rsi + 0x10);
  rdx = (u32)((r8 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806034f4:;
  rdi = (s64)(s8)M8((rsi + 0x4));
  rcx = (rsi + 0x10);
  rdx = (u32)((u32)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((r14 + rdi * 2 + 0x7ce038 + ((u64)ext::DAT_1807ce038 - (u64)&__ImageBase - 0x7ce038))));
  rcx = (rsi + 0x10);
  M16((rax + 0x78)) = (u16)((u16)rdx);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180603190)

// FUNCTION: MAIN 0x180603ab0
extern "C" __declspec(safebuffers) void FUN_180603ab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1120];
  u64 rsp = (u64)frame + 872;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x218);
  rsp = rsp - (u64)0x2f0ull;
  M64((rbp + 0x100)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x1e0)) = (u64)(rax);
  rsi = rcx;
  rdi = (u32)((s32)(s16)M16((rcx + 0x6)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdi = (u32)((u32)rdi - (u32)rax);
  rcx = (u32)((s32)(s8)M8((rcx)));
  r13 = ((u64)&__ImageBase);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18060404c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180603e8c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180603b63;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180604601;
  M8((rsi)) = (u8)((u8)0x0u);
  rcx = (rsi + 0x18);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x48);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180604601;
L_180603b63:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x8)) = (u64)((u64)0x800ull);
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d60;
  { u64 a_ = M64((rbp)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d60;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp + 0x10)) = (u64)(rbx);
  M64((rbp + 0x18)) = (u64)((u64)0x80000ull);
  r9 = (rbp + 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x28)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d52;
  { u64 a_ = M64((rbp + 0x20)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d52;
  M64((rbp + 0x30)) = (u64)(rbx);
  M64((rbp + 0x38)) = (u64)((u64)0x4000ull);
  r9 = (rbp + 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x48)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d36;
  { u64 a_ = M64((rbp + 0x40)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d36;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603c69;
  M64((rbp + 0x50)) = (u64)(rbx);
  M64((rbp + 0x58)) = (u64)((u64)0x10000ull);
  r9 = (rbp + 0x50);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x68)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d36;
  { u64 a_ = M64((rbp + 0x60)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d36;
L_180603c69:;
  M64((rbp - 0x30)) = (u64)(rbx);
  M64((rbp - 0x28)) = (u64)((u64)0x8000ull);
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x78)) = (u64)(rax);
  if (!zf) goto L_180603d03;
  { u64 a_ = M64((rbp + 0x70)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180603d03;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180604601;
  M64((rbp - 0x40)) = (u64)(rbx);
  M64((rbp - 0x38)) = (u64)((u64)0x20000ull);
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x88)) = (u64)(rax);
  if (!zf) goto L_180603d03;
  { u64 a_ = M64((rbp + 0x80)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180604601;
L_180603d03:;
  r8 = (u32)((s32)(s16)M16((rsi + 0x6)));
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (rax + rax * 4);
  rdx = (u32)(M16((r13 + rcx * 8 + 0x7ce080 + ((u64)ext::DAT_1807ce080 - (u64)&__ImageBase - 0x7ce080))));
  rdx = (u32)((u32)rdx - 1);
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180604601;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  M16((rsi + 0x6)) = (u16)((u16)r8);
  M8((rsi)) = (u8)((u8)0x4u);
  goto L_180604601;
L_180603d36:;
  rax = (u32)(M16((rsi + 0x6)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180604601;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0x6)) = (u16)((u16)rax);
  M8((rsi)) = (u8)((u8)0x4u);
  goto L_180604601;
L_180603d52:;
  { u8 a_ = M8((rsi + 0x8)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M8((rsi + 0x8)) = (u8)((u8)rax);
  goto L_180604601;
L_180603d60:;
  M8((rsi)) = (u8)((u8)0x1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x21u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x48);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x78);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xc)) = (u32)((u32)rbx);
  rcx = (u32)((s32)(s16)M16((rsi + 0x6)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  M8((rsi + 0x1)) = (u8)((u8)rdx);
  r8 = (u32)((s32)(s8)(u8)rdx);
  r8 = (u32)((u32)r8 + 1);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806054d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rsi + 0x10)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = (u32)((u32)r8 - (u32)rax);
  r10 = (u32)((s32)(s16)M16((rsi + 0x6)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r10; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rcx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  r10 = (u32)((u32)r10 - (u32)rcx);
  { u32 a_ = (u32)r10, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180603e48;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u8)r10);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180605480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180603e48:;
  r8 = (u32)((s32)(s16)M16((rsi + 0x6)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = (u32)((u32)r8 - (u32)rax);
  rax = (s64)(s32)(u32)r8;
  r8 = (u32)(M8((rax + r13 + 0x7ce050 + ((u64)ext::DAT_1807ce050 - (u64)&__ImageBase - 0x7ce050))));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180604601;
L_180603e8c:;
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (rax + rax * 4);
  r8 = (r13 + 0x7ce090 + ((u64)ext::DAT_1807ce090 - (u64)&__ImageBase - 0x7ce090));
  r8 = (r8 + rcx * 8);
  rdx = (u64)ext::DAT_1806bd408;
  rcx = (rbp + 0x1a0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806bd420));
  _mm_storeu_ps(MF((rbp + 0x188)), xmm0);
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (u32)(M32((rbp + rax * 4 + 0x188)));
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rsi + 0x6)));
  rcx = (u32)((u32)rcx * (u32)rax);
  rdx = (s64)(s8)M8((rsi + 0x4));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x1));
  rdx = M64((rsi + rdx * 8 + 0xb0));
  rcx = (rbp + 0x1a0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180603f47;
L_180603f20:;
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180603f20;
L_180603f47:;
  M8((rsi)) = (u8)(M8((rsi)) + 1);
  rcx = (rsi + 0x18);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x48);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = (rsi + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rax + 0x64)) = (u64)(rbx);
  M32((rax + 0x70)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x6c)) = (u32)((u32)0x3f800000u);
  r15 = (s64)(s8)M8((rsi + 0x4));
  r14 = M64((rsi + r15 * 8 + 0xc0));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180603fbc;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x18));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r15 * 8 + 0xc0)) = (u64)(rbx);
L_180603fbc:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180603fe1;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  goto L_180603fe4;
L_180603fe1:;
  rcx = rbx;
L_180603fe4:;
  rax = (s64)(s8)M8((rsi + 0x4));
  M64((rsi + rax * 8 + 0xc0)) = (u64)(rcx);
  rcx = (s64)(s8)M8((rsi + 0x4));
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rsi + rcx * 8 + 0xb0));
  rdx = (rbp - 0x68);
  rcx = M64((rsi + rcx * 8 + 0xc0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rsi + 0x4));
  rdx = M64((rsi + rax * 8 + 0xc0));
  M64((rdi + 0xa0)) = (u64)(rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x6u);
  rcx = (rsi + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xc)) = (u32)((u32)0x1u);
  M8((rsi + 0x4)) = (u8)(M8((rsi + 0x4)) ^ (u8)0x1u);
  goto L_180604601;
L_18060404c:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x98)) = (u64)((u64)0x4000ull);
  r9 = (rbp + 0x90);
  r8 = (u64)ext::DAT_180b6ad48;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x108);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x108);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180604122;
  rcx = (u32)(M16((rsi + 0x6)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806040fd;
  rax = (u32)((s32)(s16)(u16)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x80000003u; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_1806040ba;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xfffffffcu);
  rax = (u32)((u32)rax + 1);
L_1806040ba:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806040fd;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
  M16((rsi + 0x6)) = (u16)((u16)rcx);
  rcx = (u32)((s32)(s16)(u16)rcx);
L_1806040c8:;
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u8)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180605480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x83u);
  goto L_180604461;
L_1806040fd:;
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806045a4;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806053e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0x6)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0x9u);
  M16((rsi + 0x6)) = (u16)((u16)rax);
  rcx = (u32)((s32)(s16)(u16)rax);
  goto L_18060421f;
L_180604122:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xa8)) = (u64)((u64)0x8000ull);
  r9 = (rbp + 0xa0);
  r8 = (u64)ext::DAT_180b6ad48;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x118);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x118);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060424e;
  r8 = (u32)((s32)(s16)M16((rsi + 0x6)));
  rdx = (u32)((u32)r8);
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (rax + rax * 4);
  rax = (u32)(M16((r13 + rcx * 8 + 0x7ce080 + ((u64)ext::DAT_1807ce080 - (u64)&__ImageBase - 0x7ce080))));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1806045a4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x80000003u; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rdx = (u32)(r_); }
  if ((sf == of)) goto L_1806041a8;
  rdx = (u32)((u32)rdx - 1);
  rdx = (u32)((u32)rdx | (u32)0xfffffffcu);
  rdx = (u32)((u32)rdx + 1);
L_1806041a8:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806041bf;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  M16((rsi + 0x6)) = (u16)((u16)r8);
  rcx = (u32)((s32)(s16)(u16)r8);
  goto L_1806040c8;
L_1806041bf:;
  rcx = (u32)((s32)(s8)M8((rsi + 0x2)));
  rcx = (u32)((u32)rcx - 1);
  rax = (u32)((s32)(s8)M8((rsi + 0x1)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1806045a4;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180605350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (rax + rax * 4);
  rcx = (u32)(M16((r13 + rcx * 8 + 0x7ce080 + ((u64)ext::DAT_1807ce080 - (u64)&__ImageBase - 0x7ce080))));
  rcx = (u32)((u32)rcx - 1);
  r9 = (u32)((s32)(s16)M16((rsi + 0x6)));
  r8 = (u32)((u32)r9);
  rdx = (u32)((u32)0x9u);
  rax = (u32)((r9 + 0x9));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180604214;
  rdx = (u32)((u32)0x5u);
  rax = (u32)((r9 + 0x5));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180604214;
  rdx = (u32)((u32)0x1u);
L_180604214:;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)r9);
  M16((rsi + 0x6)) = (u16)((u16)rdx);
  rcx = (u32)((s32)(s16)(u16)rdx);
L_18060421f:;
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u8)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180605480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060445b;
L_18060424e:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xb8)) = (u64)((u64)0x1000ull);
  r9 = (rbp + 0xb0);
  r8 = (u64)ext::DAT_180b6ad48;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x128);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x128);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806042d2;
  rdx = (u32)(M16((rsi + 0x6)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806045a4;
  rax = (u32)((s32)(s8)M8((rsi + 0x1)));
  rcx = (u32)((rax + rax * 2));
  rcx = (u32)((rcx * 4 + 0x3));
  rax = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1806045a4;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)0x4u);
  M16((rsi + 0x6)) = (u16)((u16)rdx);
  rcx = (u32)((s32)(s16)(u16)rdx);
  goto L_1806040c8;
L_1806042d2:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xc8)) = (u64)((u64)0x2000ull);
  r9 = (rbp + 0xc0);
  r8 = (u64)ext::DAT_180b6ad48;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x138);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x138);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060436a;
  rdx = (u32)((s32)(s16)M16((rsi + 0x6)));
  r8 = (u32)((u32)rdx);
  rax = (u32)((s32)(s8)M8((rsi + 0x1)));
  rcx = (u32)((rax + rax * 2));
  rcx = (u32)((rcx * 4 + 0x8));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1806045a4;
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (rax + rax * 4);
  rcx = (u32)(M16((r13 + rcx * 8 + 0x7ce080 + ((u64)ext::DAT_1807ce080 - (u64)&__ImageBase - 0x7ce080))));
  rax = (u32)((rdx + 0x4));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1806045a4;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)0x4u);
  M16((rsi + 0x6)) = (u16)((u16)rdx);
  rcx = (u32)((s32)(s16)(u16)rdx);
  goto L_1806040c8;
L_18060436a:;
  rdx = (u32)((u32)0x50u);
  rcx = (rbp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xd8)) = (u64)((u64)0x10000ull);
  r9 = (rbp + 0xd0);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x148);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x148);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806043df;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806043df;
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806045a4;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806053e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x6)) = (u16)(M16((rsi + 0x6)) + (u16)0xfff4u);
  goto L_18060445b;
L_1806043df:;
  rdx = (u32)((u32)0x51u);
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xe8)) = (u64)((u64)0x20000ull);
  r9 = (rbp + 0xe0);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x158);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x158);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060448b;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060448b;
  rcx = (u32)((s32)(s8)M8((rsi + 0x2)));
  rcx = (u32)((u32)rcx - 1);
  rax = (u32)((s32)(s8)M8((rsi + 0x1)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1806045a4;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180605350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x6)) = (u16)(M16((rsi + 0x6)) + (u16)0xcu);
L_18060445b:;
  r8 = (u32)((u32)0x88u);
L_180604461:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806045a4;
L_18060448b:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0xf8)) = (u64)((u64)0x400ull);
  r9 = (rbp + 0xf0);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x168);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x168);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180604518;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x8)) = (u8)((u8)0x1u);
  M8((rsi)) = (u8)((u8)0x4u);
  rax = (u32)(M16((rsi + 0x6)));
  M16((rsi + 0x10)) = (u16)((u16)rax);
  goto L_1806045a4;
L_180604518:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x178);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x178);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806045a4;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x6u);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806045a4:;
  rdx = (u32)(M16((rsi + 0x6)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1806045cb;
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (rax + rax * 4);
  rcx = (u32)(M16((r13 + rcx * 8 + 0x7ce080 + ((u64)ext::DAT_1807ce080 - (u64)&__ImageBase - 0x7ce080))));
  rcx = (u32)((u32)rcx - 1);
  rax = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rcx : (u32)rax);
  rbx = (u32)((u32)rax);
L_1806045cb:;
  M16((rsi + 0x6)) = (u16)((u16)rbx);
  rcx = (u32)((s32)(s16)(u16)rbx);
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (s64)(s32)(u32)rcx;
  rcx = (rsi + 0x18);
  r8 = (u32)(M8((rax + r13 + 0x7ce050 + ((u64)ext::DAT_1807ce050 - (u64)&__ImageBase - 0x7ce050))));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180604601:;
  r14 = (rsi + 0x78);
  r8 = (u32)(M8((rsi + 0x8)));
  rdx = (u32)((u32)0x7u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806046e4;
  rbx = (u32)(M16((rsi + 0x6)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rax + 0xa8);
  { u16 a_ = (u16)rbx, b_ = (u16)rbx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180604660;
L_180604640:;
  rdx = (u32)(M32((r9)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180604640;
  goto L_180604677;
L_180604660:;
  r8 = (u32)(M32((r9)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180604660;
L_180604677:;
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (rax + rax * 4);
  rdi = (u32)(M16((r13 + rcx * 8 + 0x7ce080 + ((u64)ext::DAT_1807ce080 - (u64)&__ImageBase - 0x7ce080))));
  rdi = (u32)((u32)rdi - 1);
  rbx = (u32)((s32)(s16)M16((rsi + 0x6)));
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rax + 0xa8);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1806046d0;
L_1806046b0:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806046b0;
  goto L_1806046e4;
L_1806046d0:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806046d0;
L_1806046e4:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = M32((rsi + 0xac)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806047ac;
  { u8 a_ = M8((rsi + 0xa6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180604753;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x50)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x54)) = (u32)((u32)rcx);
  M64((rsp + 0x58)) = (u64)(r14);
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1du);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  r8 = (u32)((u32)0x20u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180604753:;
  { u8 a_ = M8((rsi + 0x46)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806047a6;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x60)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x64)) = (u32)((u32)rcx);
  rax = (rsi + 0x18);
  M64((rsp + 0x68)) = (u64)(rax);
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  r8 = (u32)((u32)0x20u);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806047a6:;
  M32((rsi + 0xac)) = (u32)((u32)rbx);
L_1806047ac:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rsi + 0xa8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180604876;
  { u8 a_ = M8((rsi + 0xa6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180604816;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x70)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x74)) = (u32)((u32)rcx);
  M64((rsp + 0x78)) = (u64)(r14);
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1du);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  r8 = (u32)((u32)0x20u);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180604816:;
  { u8 a_ = M8((rsi + 0x46)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180604864;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x80)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x7c)) = (u32)((u32)rcx);
  rax = (rsi + 0x18);
  M64((rbp - 0x78)) = (u64)(rax);
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  r8 = (u32)((u32)0x20u);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180604864:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rax + 0x20c)));
  M32((rsi + 0xa8)) = (u32)((u32)rdx);
L_180604876:;
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x1e0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x2f0);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180603ab0)

// FUNCTION: MAIN 0x1806049f0
extern "C" __declspec(safebuffers) void FUN_1806049f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  r14 = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1806036e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M8((r14)) = (u8)((u8)0x1u);
  rcx = (r14 + 0x8);
  M16((r14 + 0x2)) = (u16)((u16)r15);
  M32((r14 + 0x4)) = (u32)((u32)r15);
  rdx = (u32)((r15 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x20ecu);
  rdx = (u32)((r15 + 0x10));
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x20edu);
  rdx = (u32)((r15 + 0x11));
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x20eeu);
  rdx = (u32)((r15 + 0x12));
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x20efu);
  r9 = (rsp + 0x88);
  r8 = (rsp + 0x20);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x21u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x24);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x21u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)r15);
  r12 = ((u64)&__ImageBase);
L_180604aa1:;
  rdx = (u32)((rbp + 0xb));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbp);
  rdi = rax;
  M64((rax + 0x64)) = (u64)(r15);
  rbx = (u32)(M8((rcx + r12 + 0x7ce120 + ((u64)ext::DAT_1807ce120 - (u64)&__ImageBase - 0x7ce120))));
  rcx = (rcx + rcx * 4);
  M32((rax + 0x70)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x6c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((r12 + rcx * 8 + 0x7ce088 + ((u64)ext::DAT_1807ce088 - (u64)&__ImageBase - 0x7ce088))), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rbx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((rbp + 0x6));
  M64((rdi + 0xa0)) = (u64)(rax);
  rdx = (u32)((u8)rbx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x70);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x21u);
  r8 = (rsp + 0x78);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x21u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x70)));
  rcx = (r14 + 0x8);
  xmm2 = _mm_load_ss(MF((rsp + 0x78)));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x80)));
  rcx = (r14 + 0x8);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180604aa1;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x70);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x20u);
  r8 = (rsp + 0x78);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x20u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x70)));
  rcx = (r14 + 0x8);
  xmm2 = _mm_load_ss(MF((rsp + 0x78)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x80)));
  rcx = (r14 + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((r14 + 0x2)));
  rcx = (r14 + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (r14 + 0x8);
  rdx = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1806049f0)

// FUNCTION: MAIN 0x180604c00
extern "C" __declspec(safebuffers) void FUN_180604c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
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
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x48)) = (u64)(rax);
  M8((rcx + 0x5)) = (u8)((u8)rdx);
  r14 = ((u64)&__ImageBase);
  rax = (s64)(s8)(u8)rdx;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rsi = rcx;
  M32((rcx + 0xc)) = (u32)((u32)r15);
  M8((rcx + 0x4)) = (u8)((u8)r15);
  M16((rcx)) = (u16)((u16)0x1u);
  r8 = (rax + rax * 4);
  M16((rcx + 0x6)) = (u16)((u16)r15);
  rcx = (u32)(M16((r14 + r8 * 8 + 0x7ce080 + ((u64)ext::DAT_1807ce080 - (u64)&__ImageBase - 0x7ce080))));
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0xaaaaaaabu);
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  M8((rsi + 0x2)) = (u8)((u8)rdx);
  rcx = (u32)(M16((r14 + r8 * 8 + 0x7ce080 + ((u64)ext::DAT_1807ce080 - (u64)&__ImageBase - 0x7ce080))));
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180604c89;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rsi + 0x2)) = (u8)((u8)rdx);
L_180604c89:;
  rcx = M64((rsi + 0xb0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180604c9a;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180604c9a:;
  rcx = M64((rsi + 0xb8));
  M64((rsi + 0xb0)) = (u64)(r15);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180604cb2;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180604cb2:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806bd420));
  M64((rsi + 0xb8)) = (u64)(r15);
  rax = (s64)(s8)M8((rsi + 0x5));
  _mm_storeu_ps(MF((rsp + 0x38)), xmm0);
  rcx = (u32)(M32((rsp + rax * 4 + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809a93c0;
  rcx = (u32)((u32)rax);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809a93c0;
  M64((rsi + 0xb0)) = (u64)(rax);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M64((rsi + 0xb8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1806054d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rsi + 0x1)));
  rcx = (rsi + 0x18);
  r8 = (u32)((u32)r8 + 1);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rsi + 0x2)));
  rcx = (rsi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rsi + 0x6)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (s64)(s32)(u32)rcx;
  rcx = (rsi + 0x18);
  r8 = (u32)(M8((rax + r14 + 0x7ce050 + ((u64)ext::DAT_1807ce050 - (u64)&__ImageBase - 0x7ce050))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x2c);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x31u);
  r8 = (rsp + 0x30);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x34);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x31u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)r15);
L_180604d98:;
  rbx = (s64)(s8)(u8)rbp;
  rcx = (rsi + 0x18);
  rdx = (u32)(M8((rbx + r14 + 0x7ce070 + ((u64)ext::DAT_1807ce070 - (u64)&__ImageBase - 0x7ce070))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x24);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x31u);
  r8 = (rsp + 0x28);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x31u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x24)));
  rcx = (rsi + 0x18);
  xmm2 = _mm_load_ss(MF((rsp + 0x28)));
  rdx = (u32)(M8((rbx + r14 + 0x7ce070 + ((u64)ext::DAT_1807ce070 - (u64)&__ImageBase - 0x7ce070))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x20)));
  rcx = (rsi + 0x18);
  rdx = (u32)(M8((rbx + r14 + 0x7ce070 + ((u64)ext::DAT_1807ce070 - (u64)&__ImageBase - 0x7ce070))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180604d98;
  rdx = (u32)(M8((u64)ext::DAT_1807ce070));
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x20);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x30u);
  r8 = (rsp + 0x28);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x24);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x30u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x20)));
  rcx = (rsi + 0x18);
  xmm2 = _mm_load_ss(MF((rsp + 0x28)));
  rdx = (u32)(M8((u64)ext::DAT_1807ce070));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x24)));
  rcx = (rsi + 0x18);
  rdx = (u32)(M8((u64)ext::DAT_1807ce070));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x48);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rsi + 0x5));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (u32)(M32((r14 + rax * 4 + 0x7ce128 + ((u64)ext::DAT_1807ce128 - (u64)&__ImageBase - 0x7ce128))));
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsi + 0xc0));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180604ee2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xc0)) = (u64)(r15);
L_180604ee2:;
  rbx = M64((rsi + 0xc8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180604f0b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xc8)) = (u64)(r15);
L_180604f0b:;
  rcx = M64((rsp + 0x48));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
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
LIFT_STUB(FUN_180604c00)

// FUNCTION: MAIN 0x180604f40
extern "C" __declspec(safebuffers) void FUN_180604f40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180604f83;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605199;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsi)) = (u8)((u8)0x0u);
  rcx = (rsi + 0x8);
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180605199;
L_180604f83:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180604fe5;
  { u16 a_ = M16((rsi + 0x2)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180605186;
  rdx = (u32)(M8((rsi + 0x2)));
  rcx = (rsi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x6u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x2)) = (u16)(M16((rsi + 0x2)) - 1);
  goto L_180605045;
L_180604fe5:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060508a;
  { u16 a_ = M16((rsi + 0x2)), b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180605186;
  rdx = (u32)(M8((rsi + 0x2)));
  rcx = (rsi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x6u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x2)) = (u16)(M16((rsi + 0x2)) + 1);
L_180605045:;
  rdx = (u32)(M8((rsi + 0x2)));
  rcx = (rsi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x6u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180605186;
L_18060508a:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605136;
  { u64 a_ = M64((rbp - 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605136;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180605106;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180605186;
L_180605106:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x2u);
  goto L_180605186;
L_180605136:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsi + 0x2)));
  rcx = (rsi + 0x38);
  { u64 v_ = LIFT_CALL(ext::FUN_180604c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x4)) = (u32)((u32)0x1u);
L_180605186:;
  r8 = (u32)(M8((rsi + 0x2)));
  rcx = (rsi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180605199:;
  rdi = (u32)(M16((rsi + 0x2)));
  rcx = (rsi + 0x8);
  rax = (u32)((u32)0x20f0u);
  rdx = (u32)((u32)0x13u);
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x8);
  M16((rax + 0x78)) = (u16)((u16)rdi);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180604f40)

// FUNCTION: MAIN 0x180605480
extern "C" __declspec(safebuffers) void FUN_180605480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u8)r8);
  rdi = (u32)((u8)rdx);
  rdx = (u32)((u8)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = (u32)((u8)r9);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180605290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u8)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u8)rdi);
  rcx = rsi;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180605290, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180605480)

// FUNCTION: MAIN 0x1806056d0
extern "C" __declspec(safebuffers) void FUN_1806056d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rbp = rcx;
  rcx = rcx + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp + 0xc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806057f6;
  rdx = (u32)((u32)0x39u);
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)r8; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180605774;
  rbx = (u32)(M8((rbp + 0x1)));
  rcx = (rbp + 0x18);
  rdx = (u32)((u32)0x39u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rax + 0xa8);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180605760;
L_180605740:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605740;
  goto L_180605774;
L_180605760:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605760;
L_180605774:;
  rdx = (u32)((u32)0x38u);
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)r8; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806057f6;
  rdi = (u32)((s32)(s8)M8((rbp + 0x2)));
  rcx = (rbp + 0x18);
  rbx = (u32)((s32)(s8)M8((rbp + 0x1)));
  rdi = (u32)((u32)rdi - 1);
  rdx = (u32)((u32)0x38u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rax + 0xa8);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1806057e0;
L_1806057c0:;
  r8 = (u32)(M32((rcx)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806057c0;
  goto L_1806057f6;
L_1806057e0:;
  r8 = (u32)(M32((rcx)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806057e0;
L_1806057f6:;
  rax = (s64)(s8)M8((rbp + 0x5));
  r14 = (u64)ext::DAT_1807ce080;
  rdx = (u32)((u32)0x36u);
  rcx = (rax + rax * 4);
  rbx = (u32)(M16((r14 + rcx * 8 + 0x2)));
  rcx = (rbp + 0x18);
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + M16((rbp + 0x6)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M16((rax + 0x78)) = (u16)((u16)rbx);
  rax = (s64)(s8)M8((rbp + 0x5));
  rcx = (rax + rax * 4);
  rbx = (u32)(M16((r14 + rcx * 8 + 0x2)));
  rcx = (rbp + 0x78);
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + M16((rbp + 0x6)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = (rbp + 0x78);
  M16((rax + 0x78)) = (u16)((u16)rbx);
  r8 = (u32)((s32)(s16)M16((rbp + 0x6)));
  r8 = (u32)((u32)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rbp + 0x5));
  rcx = (rbp + 0x78);
  rdx = (rax + rax * 4);
  r8 = (u32)(M16((r14 + rdx * 8)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x78);
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1806056d0)

// FUNCTION: MAIN 0x1806059a0
extern "C" __declspec(safebuffers) void FUN_1806059a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x80)) = (u64)(rdi);
  rbx = rcx;
  rdi = (u32)((s32)(s8)M8((rcx + 0x1)));
  rax = (u32)((u32)0x66666667u);
  rcx = (u32)((s32)(s8)M8((rcx)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 4));
  rax = (u32)((u32)rax + (u32)rax);
  rdi = (u32)((u32)rdi - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180605a0e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605c5d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x38);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)0x0u);
  goto L_180605c5d;
L_180605a0e:;
  rdx = (u32)((u32)0x4fu);
  M64((rsp + 0x78)) = (u64)(rsi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = ((u64)&__ImageBase);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180605aa1;
  rcx = (u32)(M8((rbx + 0x1)));
  rdx = (u32)((u8)rcx);
  rax = (u32)((rdx - 0x3));
  { u8 a_ = (u8)rax, b_ = (u8)0xf9u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180605a6f;
  { u8 a_ = (u8)rcx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605c3f;
L_180605a6f:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0x1)) = (u8)((u8)rcx);
  rax = (u32)((s32)(s8)(u8)rcx);
L_180605a77:;
  { u32 a_ = (u32)rax, b_ = (u32)0x80000001u; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_180605a85;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xfffffffeu);
  rax = (u32)((u32)rax + 1);
L_180605a85:;
  rdx = (u32)((rax + 0x8));
  r8 = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180605fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x83u);
  goto L_180605c1a;
L_180605aa1:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180605aff;
  rax = (u32)(M8((rbx + 0x1)));
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0xf3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180605af2;
  { u8 a_ = (u8)rax, b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605c3f;
L_180605af2:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)((s32)(s8)(u8)rax);
  goto L_180605a77;
L_180605aff:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180605bc5;
  { u8 a_ = M8((rbx + 0x1)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180605b54;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b0770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180605c3f;
L_180605b54:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = (u32)((s32)(s8)M8((rbx + 0x1)));
  rax = (u32)((u32)rax - (u32)0x8u);
  r9 = M64((rcx + rdx + 0x58));
  rcx = (s64)(s32)(u32)rax;
  r9 = r9 + rdx;
  rdx = (u32)(M32((rsi + rcx * 4 + 0x7ce168 + ((u64)ext::DAT_1807ce168 - (u64)&__ImageBase - 0x7ce168))));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6ac45) = (u8)((u8)0x1u);
  goto L_180605c3f;
L_180605bc5:;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180605bf8;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180605c3f;
L_180605bf8:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  M8((rbx)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x85u);
L_180605c1a:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180605c3f:;
  rax = (s64)(s8)M8((rbx + 0x1));
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)(M8((rax + rsi + 0x7ce138 + ((u64)ext::DAT_1807ce138 - (u64)&__ImageBase - 0x7ce138))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x78));
L_180605c5d:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = M32((rbx + 0x6c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180605cbe;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x20)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x8);
  M32((rbp - 0x1c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x6c)) = (u32)((u32)rdi);
L_180605cbe:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x80));
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0x68)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180605d2e;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x8);
  M32((rbp - 0x1c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x68)) = (u32)((u32)rcx);
L_180605d2e:;
  rcx = (rbx + 0x8);
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1806059a0)

// FUNCTION: MAIN 0x1806060c0
extern "C" __declspec(safebuffers) void FUN_1806060c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x48ull;
  M8((rcx + 0x2)) = (u8)((u8)rdx);
  r14 = rcx;
  rbx = (u32)((s32)(s8)(u8)rdx);
  rax = (u32)((u32)0x20deu);
  M16((rcx)) = (u16)((u16)0x1u);
  rdx = (u32)((u32)0x10u);
  M8((rcx + 0x3)) = (u8)((u8)0x0u);
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)rax);
  rcx = rcx + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (r14 + 0x48);
  M16((rax + 0x78)) = (u16)((u16)rbx);
  rax = (u32)((u32)0x200fu);
  rbx = (u32)((s32)(s8)M8((r14 + 0x2)));
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (r14 + 0x48);
  M16((rax + 0x78)) = (u16)((u16)rbx);
  r8 = (u32)(M8((r14 + 0x1)));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 - M8((r14 + 0x3)));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4du);
  rcx = (r14 + 0x48);
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060615d;
  { u8 a_ = M8((r14 + 0x2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x2)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  goto L_180606168;
L_18060615d:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_180606168:;
  rdx = (u32)((u32)0x4eu);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1806082c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x88);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  r8 = (rsp + 0x30);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x34);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
L_1806061b0:;
  rbx = (u32)((rsi + 0x8));
  rdx = (u32)((u8)rbx);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x78);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  r8 = (rsp + 0x70);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x78)));
  rcx = (r14 + 0x48);
  xmm2 = _mm_load_ss(MF((rsp + 0x70)));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x80)));
  rcx = (r14 + 0x48);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1806061b0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x78);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x66u);
  r8 = (rsp + 0x70);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x66u);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x78)));
  rcx = (r14 + 0x48);
  xmm2 = _mm_load_ss(MF((rsp + 0x70)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x80)));
  rcx = (r14 + 0x48);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((r14 + 0x2));
  rcx = (u64)ext::DAT_1807ce172;
  rdx = (u32)((u32)0x1au);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (u32)(M16((rcx + rax * 8)));
  rcx = (r14 + 0x78);
  r9 = (u32)((rdx - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1804120c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (r14 + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_180412340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((r14 + 0x1)));
  rcx = (r14 + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1804121d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x48ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1806060c0)

// FUNCTION: MAIN 0x180606410
extern "C" __declspec(safebuffers) void FUN_180606410_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u8)r8);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180606427;
  rax = (rax & ~0xffull) | (u8)((u8)0xffu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180606427:;
  rax = (s64)(s8)(u8)rdx;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = ((u64)&__ImageBase);
  M64((rsp + 0x38)) = (u64)(rdi);
  rdi = (rax * 8);
  rax = (u32)((s32)(s8)(u8)rbx);
  rcx = (u32)(M16((rdi + rsi + 0x7ce172 + ((u64)ext::DAT_1807ce172 - (u64)&__ImageBase - 0x7ce172))));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180606467;
  rsi = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0xffu);
  rdi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180606467:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671128), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s8)(u8)rbx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060649a;
  rax = M64((rdi + rsi + 0x7ce2e0 + ((u64)ext::DAT_1807ce2e0 - (u64)&__ImageBase - 0x7ce2e0)));
  rsi = M64((rsp + 0x30));
  rdi = M64((rsp + 0x38));
  rax = (u32)(M8((rcx + rax)));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18060649a:;
  rax = M64((rdi + rsi + 0x7ce350 + ((u64)ext::DAT_1807ce350 - (u64)&__ImageBase - 0x7ce350)));
  rsi = M64((rsp + 0x30));
  rdi = M64((rsp + 0x38));
  rax = (u32)(M8((rcx + rax)));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180606410)

// FUNCTION: MAIN 0x180606530
extern "C" __declspec(safebuffers) void FUN_180606530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbp = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671128), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180606562;
  rax = (u32)((u32)0xdu);
  M16((u64)ext::DAT_1807ce2c2) = (u16)((u16)0x140u);
  goto L_180606570;
L_180606562:;
  rax = (u32)((u32)0xcu);
  M16((u64)ext::DAT_1807ce2c2) = (u16)((u16)0x1u);
L_180606570:;
  rdx = (u32)((u32)0x1au);
  M16((u64)ext::DAT_1807ce1d2) = (u16)((u16)rax);
  rdi = (rbp + 0xc0);
  rcx = rdi;
  r8 = (u32)((rdx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp + 0x120)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xaau);
  rcx = rdi;
  M32((rbp + 0x124)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067fd44)));
  r8 = (u32)((rdx - 0x12));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x38u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x39u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_180606660:;
  rbx = (u32)((rsi + 0x80));
  rcx = rdi;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x58);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x91u);
  r8 = (rsp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x68);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x91u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x58)));
  rdx = (u32)((u8)rbx);
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x68)));
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180606660;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x80u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x58);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x90u);
  r8 = (rsp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x68);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x90u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x58)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x80u);
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x68)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x80u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = (rbp + 0xf0);
  r8 = (u32)((rdx - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = (rbp + 0xf0);
  r8 = (u32)((rdx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_180606760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180606530)

// FUNCTION: MAIN 0x180606760
extern "C" __declspec(safebuffers) void FUN_180606760_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x1au);
  rdi = (rcx + 0x48);
  rbx = rcx;
  rcx = rdi;
  r8 = (u32)((rdx - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x19u);
  rcx = (rsp + 0x20);
  rdx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rdx);
  rdx = (u32)((u32)0xf0u);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf2u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf3u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa0u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0xb0)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb4)) = (u32)((u32)rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060686e;
  rdx = (u32)((u32)0xb0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067fd44)));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
L_18060686e:;
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  r8 = (u32)((rdx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3cu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200au);
  rdx = (u32)((u32)0x3du);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200bu);
  rdx = (u32)((u32)0x3eu);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200cu);
  rdx = (u32)((u32)0x3fu);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200du);
  rdx = (u32)((u32)0x40u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200eu);
  rdx = (u32)((u32)0x14u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x30)));
  rdx = (u32)((u32)0x52u);
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((u64)ext::DAT_180b74490), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  M64((u64)ext::DAT_180b74490) = (u64)(M64((u64)ext::DAT_180b74490) | rax);
  rax = M64((rsp + 0x38));
  M64((u64)ext::DAT_180b74498) = (u64)(M64((u64)ext::DAT_180b74498) | rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180606760)

// FUNCTION: MAIN 0x180606960
extern "C" __declspec(safebuffers) void FUN_180606960_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (u32)(M32((rcx)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606982;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060698a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180607e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060698a;
L_180606982:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180607360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060698a:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = M32((rbx + 0x124)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806069f9;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0xc0);
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x124)) = (u32)((u32)rdi);
L_1806069f9:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0x120)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180606a6f;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0xc0);
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x120)) = (u32)((u32)rcx);
L_180606a6f:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180606960)

// FUNCTION: MAIN 0x180606a80
extern "C" __declspec(safebuffers) void FUN_180606a80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = rsp;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x78)) = (u64)(rbx);
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx)));
  M64((rsp + 0x80)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x48)) = (u64)(r12);
  r12 = (u64)ext::DAT_1807ce170;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180606c04;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180606b86;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180606b08;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180606af0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607165;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180607165;
  M8((rdi)) = (u8)((u8)0x1u);
  goto L_180607165;
L_180606af0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi)) = (u8)((u8)rsi);
  rcx = (rdi + 0x48);
  rdx = (u32)((r8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180607165;
L_180606b08:;
  rdx = (u32)((u32)0x21u);
  rcx = (rdi + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bd430)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  M8((rdi + 0x4)) = (u8)(M8((rdi + 0x4)) + 1);
  rcx = (u32)((s32)(s8)M8((rdi + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180607165;
  if (!zf) goto L_180607165;
  M32((rax + 0x24)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  M8((rdi)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1806082c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((rdi + 0x1)));
  rcx = (rdi + 0x48);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx - M8((rdi + 0x3)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x67u);
  rdx = (u32)((rbx + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x8u);
  rcx = (rdi + 0x48);
  rdx = (u32)((u8)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x66u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180607165;
L_180606b86:;
  rdx = (u32)((u32)0x21u);
  rcx = (rdi + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bd430)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  M8((rdi + 0x4)) = (u8)(M8((rdi + 0x4)) + 1);
  rcx = (u32)((s32)(s8)M8((rdi + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180607165;
  if (!zf) goto L_180607165;
  M32((rax + 0x24)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  M8((rdi)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1806082c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((rdi + 0x1)));
  rcx = (rdi + 0x48);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx - M8((rdi + 0x3)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x67u);
  rdx = (u32)((rbx + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x8u);
  rcx = (rdi + 0x48);
  rdx = (u32)((u8)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x66u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180607165;
L_180606c04:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x28)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606c61;
  r14 = (u32)(M8((rdi + 0x1)));
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180607112;
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 - 1);
  M8((rdi + 0x1)) = (u8)((u8)r14);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 - M8((rdi + 0x3)));
  rdx = (u32)((r14 + 0x9));
  goto L_180606cc9;
L_180606c61:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x28)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606cf6;
  rax = (s64)(s8)M8((rdi + 0x2));
  r14 = (u32)((s32)(s8)M8((rdi + 0x1)));
  rcx = (u32)(M16((r12 + rax * 8 + 0x2)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)r14, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180607112;
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 + 1);
  M8((rdi + 0x1)) = (u8)((u8)r14);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 - M8((rdi + 0x3)));
  rdx = (u32)((r14 + 0x7));
L_180606cc9:;
  rbx = (rdi + 0x48);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x67u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x66u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806082c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180607112;
L_180606cf6:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606de0;
  rax = (s64)(s8)M8((rdi + 0x2));
  rcx = (u64)ext::DAT_180b4dff0;
  M64((rsp + 0x40)) = (u64)(r15);
  rax = (u32)(M8((r12 + rax * 8 + 0x4)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + M8((rdi + 0x1)));
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ad50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rdi + 0x1)));
  rcx = rdi;
  rdx = (u32)(M8((rdi + 0x2)));
  { u64 v_ = LIFT_CALL(ext::FUN_180606410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180606da2;
  rdx = (u32)((s32)(s8)M8((rdi + 0x1)));
  r8 = (u32)((u32)0x80000000u);
  rax = (s64)(s8)M8((rdi + 0x2));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  rcx = rcx + rax;
  { u32 a_ = M32((rdi + rcx * 4 + 0x8)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606da2;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044acf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180606da2:;
  r15 = (u32)(M8((rdi + 0x1)));
  rbx = (u32)((u32)rsi);
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 - M8((rdi + 0x3)));
L_180606db0:;
  rdx = (u32)((rbx + 0x5f));
  rcx = (rdi + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180606db0;
  rdx = (u32)((r15 + 0x60));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5eu);
  rcx = (rdi + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x40));
  M8((rdi)) = (u8)((u8)0x6u);
  goto L_180607112;
L_180606de0:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606e53;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi)) = (u8)((u8)0x5u);
  goto L_180607112;
L_180606e53:;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (u64)ext::DAT_180b74490;
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606eab;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rsi);
L_180606e93:;
  rdx = (u32)((rbx + 0x5f));
  rcx = (rdi + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180606e93;
  goto L_180607112;
L_180606eab:;
  rdx = (u32)((u32)0x53u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x80000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606f00;
  { u8 a_ = M8((rdi + 0x40)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  rdx = (rdx & ~0xffull) | (u8)((u8)(!zf));
  M8((rdi + 0x40)) = (u8)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180608220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180607112;
L_180606f00:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180606f80;
  rax = (u32)((s32)(s8)M8((rdi + 0x1)));
  r8 = (u32)((u32)0x80000000u);
  r9 = (s64)(s8)M8((rdi + 0x2));
  rcx = (u32)((u32)rax);
  rdx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rbx = (u32)(M8((r12 + r9 * 8 + 0x4)));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)rax);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = rax + r9;
  { u32 a_ = M32((rdi + rax * 4 + 0x8)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180607112;
  r9 = r9 + (u64)0x2ull;
  rcx = (rdi + r9 * 4);
  { u64 v_ = LIFT_CALL(ext::FUN_1801984d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180606ffe;
L_180606f80:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060702c;
  rax = (u32)((s32)(s8)M8((rdi + 0x1)));
  r8 = (u32)((u32)0x80000000u);
  r9 = (s64)(s8)M8((rdi + 0x2));
  rcx = (u32)((u32)rax);
  rdx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rbx = (u32)(M8((r12 + r9 * 8 + 0x4)));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)rax);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = rax + r9;
  { u32 a_ = M32((rdi + rax * 4 + 0x8)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180607112;
  r9 = r9 + (u64)0x2ull;
  rcx = (rdi + r9 * 4);
  { u64 v_ = LIFT_CALL(ext::FUN_180400330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180606ffe:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044aae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060701d;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044acf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060701d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806082c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180607112;
L_18060702c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806070a2;
  rdx = (u32)((u32)0x50u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x10000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806070a2;
  { u8 a_ = M8((rdi + 0x2)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180607112;
  rcx = (rdi + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_180412350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x48);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x68u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x2)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - 1);
  goto L_18060710a;
L_1806070a2:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607112;
  rdx = (u32)((u32)0x51u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180607112;
  { u8 a_ = M8((rdi + 0x2)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180607112;
  rcx = (rdi + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_180412350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x48);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x68u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x2)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
L_18060710a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806060c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180607112:;
  rdx = (u32)((s32)(s8)M8((rdi + 0x3)));
  r8 = (u32)((s32)(s8)M8((rdi + 0x1)));
  rcx = (u32)((rdx + 0x4));
  { u32 a_ = (u32)r8, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180607135;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806082c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x3)) = (u8)(M8((rdi + 0x3)) + 1);
  M8((rdi)) = (u8)((u8)0x2u);
  goto L_18060714a;
L_180607135:;
  { u8 a_ = (u8)r8, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18060714e;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1806082c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x3)) = (u8)(M8((rdi + 0x3)) - 1);
  M8((rdi)) = (u8)((u8)0x3u);
L_18060714a:;
  M8((rdi + 0x4)) = (u8)((u8)rsi);
L_18060714e:;
  r8 = (u32)(M8((rdi + 0x1)));
  rcx = (rdi + 0x48);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 - M8((rdi + 0x3)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180607165:;
  r14 = (rdi + 0x48);
L_180607170:;
  rbx = (u32)((rsi + 0x5f));
  rcx = r14;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044aae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (s64)(s8)M8((rdi + 0x2));
  rcx = (u32)((s32)(s8)M8((rdi + 0x3)));
  rcx = (u32)((u32)rcx - 1);
  r8 = (u32)(M32((r12 + r8 * 8 + 0x4)));
  rcx = (u32)((u32)rcx + (u32)r8);
  rcx = (u32)((u32)rcx + (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806071b1;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5eu);
  rdx = (u32)((u8)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806071b1:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180607170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  r12 = M64((rsp + 0x48));
  rsi = M64((rsp + 0x80));
  { u32 a_ = M32((rdi + 0xb4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060727c;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x30)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x19u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x2c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x30);
  M64((rbp - 0x28)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf2u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf3u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa0u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa1u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xb4)) = (u32)((u32)rbx);
L_18060727c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rdi + 0xb0)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060733f;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x30)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x19u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x2c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x30);
  M64((rbp - 0x28)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf2u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf3u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa0u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa1u);
  rcx = (rbp - 0x30);
  r8 = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0xb0)) = (u32)((u32)rdx);
L_18060733f:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rdi + 0x3)));
  rcx = (rdi + 0x78);
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804121d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180606a80)

// FUNCTION: MAIN 0x180607360
extern "C" __declspec(safebuffers) void FUN_180607360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rdi = (u32)((s32)(s8)M8((rcx + 0x5)));
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x4)));
  rax = (u32)((u32)0x92492493u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rdx = (u32)((u32)rdx + (u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rdi = (u32)((u32)rdi - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1806074ee;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180607447;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1806073e9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607a53;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4)) = (u8)((u8)0x0u);
  rcx = (rbx + 0xc0);
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0xf0);
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180607a53;
L_1806073e9:;
  rax = (u32)((s32)(s8)M8((rbx + 0x7)));
  rcx = (rbx + 0xc0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x37u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3c44)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x6)));
  r9 = rax;
  r8 = (u32)((u32)0xebu);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)r8);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675ae8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  goto L_1806074a3;
L_180607447:;
  rax = (u32)((s32)(s8)M8((rbx + 0x7)));
  rcx = (rbx + 0xc0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x37u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3c44)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x6)));
  r9 = rax;
  r8 = (u32)((u32)0xebu);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u32)r8);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675ae8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm6);
L_1806074a3:;
  _mm_store_ss(MF((r9 + 0x20)), xmm0);
  rdx = (u32)(M8((rbx + 0x7)));
  rax = (u32)((rdx + 0x1));
  M8((rbx + 0x7)) = (u8)((u8)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607a53;
  rax = (u32)((s32)(s8)M8((rbx + 0x6)));
  rcx = (rbx + 0xc0);
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)r8 - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((r9 + 0x20)), xmm0);
  M8((rbx + 0x4)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180607a53;
L_1806074ee:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x28)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180607605;
  r8 = (u32)((s32)(s8)M8((rbx + 0x6)));
  rdx = (u32)(M8((rbx + 0x5)));
  rax = (u32)((u32)r8);
  rcx = (u32)((u32)r8 * (u32)0x7u);
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060758c;
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060758c;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rax = (u32)((u32)0x92492493u);
  rcx = (u32)((s32)(s8)(u8)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x5)) = (u8)((u8)rdx);
  r8 = (u32)((u8)rdi);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rdx = (u32)((u8)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180608800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x83u);
  goto L_1806079fd;
L_18060758c:;
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180607a22;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060759f;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x4u);
  goto L_1806075a6;
L_18060759f:;
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806075a9;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x5u);
L_1806075a6:;
  M8((rbx + 0x5)) = (u8)((u8)rdx);
L_1806075a9:;
  rcx = rbx;
  M8((rbx + 0x4)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180608660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806075b5:;
  rcx = (rbx + 0xc0);
  M8((rbx + 0x4)) = (u8)((u8)0x1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x5)));
  rax = (u32)((u32)0x92492493u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rdx = (u32)((u8)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180608800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x88u);
  goto L_1806079fd;
L_180607605:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x28)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806076de;
  r8 = (u32)((s32)(s8)M8((rbx + 0x6)));
  rdx = (u32)(M8((rbx + 0x5)));
  rax = (u32)((u32)r8);
  rcx = (u32)((u32)r8 * (u32)0x7u);
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0xfbu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060769f;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - 1);
  rax = (u32)((u32)0x92492493u);
  rcx = (u32)((s32)(s8)(u8)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x5)) = (u8)((u8)rdx);
  r8 = (u32)((u8)rdi);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rdx = (u32)((u8)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180608800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x83u);
  goto L_1806079fd;
L_18060769f:;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180607a22;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806076c3;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - (u8)0x4u);
  M8((rbx + 0x4)) = (u8)((u8)0x3u);
  rcx = rbx;
  M8((rbx + 0x5)) = (u8)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180608760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806075b5;
L_1806076c3:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806076cd;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - (u8)0x5u);
  M8((rbx + 0x5)) = (u8)((u8)rdx);
L_1806076cd:;
  rcx = rbx;
  M8((rbx + 0x4)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180608760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806075b5;
L_1806076de:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x28)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180607774;
  rax = (u32)((s32)(s8)M8((rbx + 0x6)));
  rdx = (u32)(M8((rbx + 0x5)));
  rcx = (u32)((u32)rax * (u32)0x7u);
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180607a22;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - (u8)0x4u);
  rax = (u32)((u32)0x92492493u);
  rcx = (u32)((s32)(s8)(u8)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x5)) = (u8)((u8)rdx);
  r8 = (u32)((u8)rdi);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rdx = (u32)((u8)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180608800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x83u);
  goto L_1806079fd;
L_180607774:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x28)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180607851;
  rax = (u32)((s32)(s8)M8((rbx + 0x6)));
  rdx = (u32)(M8((rbx + 0x5)));
  rcx = (u32)((u32)rax * (u32)0x7u);
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18060780a;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x4u);
  rax = (u32)((u32)0x92492493u);
  rcx = (u32)((s32)(s8)(u8)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x5)) = (u8)((u8)rdx);
  r8 = (u32)((u8)rdi);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rdx = (u32)((u8)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180608800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x83u);
  goto L_1806079fd;
L_18060780a:;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607a22;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((s32)(s8)(u8)rdx);
  rax = (u32)((u32)0x92492493u);
  M8((rbx + 0x5)) = (u8)((u8)rdx);
  r8 = (u32)((u8)rdi);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rdx = (u32)((u8)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180608800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x83u);
  goto L_1806079fd;
L_180607851:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806078cd;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)((u64)0x20000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607893;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806078cd;
L_180607893:;
  { u8 a_ = M8((rbx + 0x6)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180607a22;
  M8((rbx + 0x5)) = (u8)(M8((rbx + 0x5)) + (u8)0x7u);
  rcx = rbx;
  M8((rbx + 0x4)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180608660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806078ad:;
  rcx = (rbx + 0xc0);
  M8((rbx + 0x4)) = (u8)((u8)0x1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x88u);
  goto L_1806079fd;
L_1806078cd:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607937;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)((u64)0x10000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x18)) = (u64)(rax);
  if (!zf) goto L_180607918;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180607937;
L_180607918:;
  { u8 a_ = M8((rbx + 0x6)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180607a22;
  M8((rbx + 0x5)) = (u8)(M8((rbx + 0x5)) + (u8)0xf9u);
  rcx = rbx;
  M8((rbx + 0x4)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180608760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806078ad;
L_180607937:;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  rcx = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1806079a8;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806079a8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180607983;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180607a22;
L_180607983:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  M8((rbx + 0x4)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x85u);
  goto L_1806079fd;
L_1806079a8:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0xc0);
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0xf0);
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0x5)));
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_180607bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x84u);
L_1806079fd:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180607a22:;
  r8 = (u32)((s32)(s8)M8((rbx + 0x5)));
  rcx = (rbx + 0xc0);
  rax = (u32)((u32)0x92492493u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)r8 - (u32)rax);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180607a53:;
  rcx = (rbx + 0xc0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180607360)

// FUNCTION: MAIN 0x180607bb0
extern "C" __declspec(safebuffers) void FUN_180607bb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x48ull;
  M8((rcx + 0x2)) = (u8)((u8)rdx);
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rcx)) = (u16)((u16)0x1u);
  r14 = rcx;
  M8((rcx + 0x3)) = (u8)((u8)0x0u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x40)) = (u8)((u8)0x0u);
  M64((rcx + 0x8)) = (u64)(rax);
  rdx = (u32)((rax + 0x20));
  M64((rcx + 0x10)) = (u64)(rax);
  M64((rcx + 0x18)) = (u64)(rax);
  M64((rcx + 0x20)) = (u64)(rax);
  M64((rcx + 0x28)) = (u64)(rax);
  M64((rcx + 0x30)) = (u64)(rax);
  M64((rcx + 0x38)) = (u64)(rax);
  rcx = rcx + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((s32)(s8)M8((r14 + 0x2)));
  rcx = (r14 + 0x48);
  rax = (u32)((u32)0x20deu);
  rdx = (u32)((u32)0x10u);
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (r14 + 0x48);
  M16((rax + 0x78)) = (u16)((u16)rbx);
  rax = (u32)((u32)0x200fu);
  rbx = (u32)((s32)(s8)M8((r14 + 0x2)));
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (r14 + 0x48);
  M16((rax + 0x78)) = (u16)((u16)rbx);
  r8 = (u32)(M8((r14 + 0x1)));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 - M8((r14 + 0x3)));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4du);
  rcx = (r14 + 0x48);
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607c80;
  { u8 a_ = M8((r14 + 0x2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x2)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  goto L_180607c8b;
L_180607c80:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_180607c8b:;
  rdx = (u32)((u32)0x4eu);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1806082c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((r14 + 0x40)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180608220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x88);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  r8 = (rsp + 0x30);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x34);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
L_180607ce0:;
  rbx = (u32)((rsi + 0x8));
  rdx = (u32)((u8)rbx);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x78);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  r8 = (rsp + 0x70);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x78)));
  rcx = (r14 + 0x48);
  xmm2 = _mm_load_ss(MF((rsp + 0x70)));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x80)));
  rcx = (r14 + 0x48);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180607ce0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x78);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x66u);
  r8 = (rsp + 0x70);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x66u);
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x78)));
  rcx = (r14 + 0x48);
  xmm2 = _mm_load_ss(MF((rsp + 0x70)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x80)));
  rcx = (r14 + 0x48);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((r14 + 0x2));
  rcx = (u64)ext::DAT_1807ce172;
  rdx = (u32)((u32)0x1au);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (u32)(M16((rcx + rax * 8)));
  rcx = (r14 + 0x78);
  r9 = (u32)((rdx - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1804120c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (r14 + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_180412340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((r14 + 0x1)));
  rcx = (r14 + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1804121d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x48ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180607bb0)

// FUNCTION: MAIN 0x180607e00
extern "C" __declspec(safebuffers) void FUN_180607e00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x48ull;
  r14 = rcx;
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180606a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x8)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180608010;
  M64((rsp + 0x40)) = (u64)(rsi);
  rcx = (r14 + 0x80);
  M64((rsp + 0x38)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180412350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (r14 + 0xc0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  rdx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x57u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180607e70:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607e70;
  rdx = (u32)((u32)0x58u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180607eb0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180607eb0;
  rcx = (r14 + 0xf0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((r14 + 0xa)));
  rcx = (u32)((u32)rax);
  M8((r14 + 0x5)) = (u8)((u8)rax);
  rax = (u32)((u32)0x92492493u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  M8((r14 + 0x6)) = (u8)((u8)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  r8 = (u32)((u8)rcx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1806062d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_180607f20:;
  rbx = (u32)((rsi + 0x80));
  rcx = rdi;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x60);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x91u);
  r8 = (rsp + 0x68);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x91u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x60)));
  rdx = (u32)((u8)rbx);
  xmm2 = _mm_load_ss(MF((rsp + 0x68)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x70)));
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180607f20;
  rbx = (u32)((s32)(s8)M8((r14 + 0x5)));
  rax = (u32)((u32)0x92492493u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rbx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rcx = rdi;
  rdx = (u32)((u32)rdx + (u32)rbx);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x7u);
  rbx = (u32)((u32)rbx - (u32)rax);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x80u);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x78);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x90u);
  r8 = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x24);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x90u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x78)));
  rdx = (u32)((u8)rbx);
  xmm2 = _mm_load_ss(MF((rsp + 0x20)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x24)));
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M32((r14)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
L_180608010:;
  rsp = rsp + (u64)0x48ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180607e00)

// FUNCTION: MAIN 0x180608020
extern "C" __declspec(safebuffers) void FUN_180608020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)((u8)rdx);
  rsi = (rsi & ~0xffull) | (u8)((u8)(zf));
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + (u8)0x90u);
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806080b9;
  M64((rsp + 0x40)) = (u64)(rbx);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)0x80u);
  rbx = (rcx + 0xc0);
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x50);
  rdx = (u32)((u8)rsi);
  r8 = (rsp + 0x58);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (u32)((u8)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x50)));
  rdx = (u32)((u8)rdi);
  xmm2 = _mm_load_ss(MF((rsp + 0x58)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x20)));
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1806080b9:;
  rdx = (u32)((rdi + 0x80));
  rcx = rcx + (u64)0xc0ull;
  r8 = (u32)((u8)rsi);
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180608020)

// FUNCTION: MAIN 0x1806080e0
extern "C" __declspec(safebuffers) void FUN_1806080e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u8)rdx);
  rsi = (rsi & ~0xffull) | (u8)((u8)(!zf));
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + (u8)0x66u);
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180608178;
  M64((rsp + 0x40)) = (u64)(rbx);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)0x8u);
  rbx = (rcx + 0x48);
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x50);
  rdx = (u32)((u8)rsi);
  r8 = (rsp + 0x58);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (u32)((u8)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x50)));
  rdx = (u32)((u8)rdi);
  xmm2 = _mm_load_ss(MF((rsp + 0x58)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x20)));
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180608178:;
  rdx = (u32)((rdi + 0x8));
  rcx = rcx + (u64)0x48ull;
  r8 = (u32)((u8)rsi);
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1806080e0)

// FUNCTION: MAIN 0x180608850
extern "C" __declspec(safebuffers) void FUN_180608850_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = (rcx + 0x48);
  rdi = (u32)((u8)r8);
  rcx = rbx;
  rsi = (u32)((u8)rdx);
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060893c;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)0x8u);
  rdx = (u32)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x58);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  r8 = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x24);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x67u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x58)));
  rdx = (u32)((u8)rdi);
  xmm2 = _mm_load_ss(MF((rsp + 0x20)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x24)));
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + (u8)0x8u);
  rcx = rbx;
  rdx = (u32)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x58);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x66u);
  r8 = (rsp + 0x24);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x66u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x58)));
  rdx = (u32)((u8)rsi);
  xmm2 = _mm_load_ss(MF((rsp + 0x24)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x20)));
  rdx = (u32)((u8)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18060893c:;
  rdx = (u32)((rdi + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x67u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x66u);
  rcx = rbx;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180608850)

// FUNCTION: MAIN 0x180608ca0
extern "C" __declspec(safebuffers) void FUN_180608ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rcx = rcx + (u64)0xf0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180608e05;
  M64((rsp + 0x30)) = (u64)(rbx);
  rdx = (u32)((u32)0x39u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (rdi + 0xc0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)r8; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180608d44;
  rbx = (u32)(M8((rdi + 0x6)));
  rdx = (u32)((u32)0x39u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rax + 0xa8);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180608d30;
L_180608d10:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180608d10;
  goto L_180608d44;
L_180608d30:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180608d30;
L_180608d44:;
  rdx = (u32)((u32)0x38u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180608db4;
  rbx = (u32)(M8((rdi + 0x6)));
  rdx = (u32)((u32)0x38u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rax + 0xa8);
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180608da0;
L_180608d80:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180608d80;
  goto L_180608db4;
L_180608da0:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180608da0;
L_180608db4:;
  rbx = (u32)((s32)(s8)M8((rdi + 0x5)));
  rax = (u32)((u32)0x20deu);
  rdx = (u32)((u32)0x1du);
  rcx = rsi;
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x36u);
  rcx = rsi;
  M16((rax + 0x78)) = (u16)((u16)rbx);
  rax = (u32)((u32)0x200fu);
  rbx = (u32)((s32)(s8)M8((rdi + 0x5)));
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M16((rax + 0x78)) = (u16)((u16)rbx);
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180608e05:;
  rcx = (rdi + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_180412360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180608ca0)

// FUNCTION: MAIN 0x180608ef0
extern "C" __declspec(safebuffers) void FUN_180608ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = rcx + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180603640, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180608ef0)

// FUNCTION: MAIN 0x180608f00
extern "C" __declspec(safebuffers) void FUN_180608f00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rcx = (u64)ext::DAT_180b744a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180602fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804051d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180608f00)

// FUNCTION: MAIN 0x180608f20
extern "C" __declspec(safebuffers) void FUN_180608f20_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180608f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  M64((u64)ext::DAT_180b6b310) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ab20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b744a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180602d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
L_180608f60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffeu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180608f60;
  M64((u64)ext::DAT_180b748e8) = (u64)((u64)0x0ull);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180608f20)

// FUNCTION: MAIN 0x180609440
extern "C" __declspec(safebuffers) void FUN_180609440_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_180608f20;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b748e8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180608f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b744a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180602d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180608f00;
  rcx = (u64)ext::DAT_180b4dff0;
  M64((u64)ext::DAT_180b6b310) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806094a1:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806094a1;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_180609520;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1806097b0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180609440)

// FUNCTION: MAIN 0x180609520
extern "C" __declspec(safebuffers) void FUN_180609520_lbody(LiftRegs *io_, const u64 *q_)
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
L_180609530:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609530;
L_180609550:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609550;
L_180609570:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609570;
L_180609590:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609590;
L_1806095b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806095b0;
L_1806095d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806095d0;
L_1806095f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806095f0;
L_180609610:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609610;
L_180609630:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609630;
L_180609650:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609650;
L_180609670:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609670;
L_180609690:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609690;
L_1806096b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806096b0;
L_1806096d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806096d0;
L_1806096f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806096f0;
L_180609710:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609710;
L_180609730:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609730;
L_180609750:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180609750;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b6ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b744a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180602f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180609530;
}
LIFT_STUB(FUN_180609520)

// FUNCTION: MAIN 0x180609b90
extern "C" __declspec(safebuffers) void FUN_180609b90_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_180609b80;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u64)ext::DAT_1807ce6a0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u8 a_ = M8((rax + 0xc5c)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180609bcf;
  rdx = (u64)ext::DAT_1807ce6f0;
L_180609bcf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807ce650;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((rax + 0xa8));
  M32((rcx)) = (u32)((u32)0x41a00000u);
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((rax + 0xa8));
  M32((rcx + 0x8)) = (u32)((u32)0xc1c80000u);
  rcx = (u64)ext::DAT_180b74bd0;
  M64((u64)ext::DAT_180b6b308) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180609c56;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180609c4f;
  rdx = (u32)((u32)0x1u);
  goto L_180609c5b;
L_180609c4f:;
  rdx = (u32)((u32)0x2u);
  goto L_180609c5b;
L_180609c56:;
  rdx = (u32)((u32)0x4u);
L_180609c5b:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc60)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180609c8a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x1));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180609c8a:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180609b90)

// FUNCTION: MAIN 0x18060a020
extern "C" __declspec(safebuffers) void FUN_18060a020_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_18060a010;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807ce7f0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807ce7a0;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((rax + 0xa8));
  M32((rcx)) = (u32)((u32)0x41a00000u);
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((rax + 0xa8));
  M32((rcx + 0x8)) = (u32)((u32)0xc1c80000u);
  rcx = (u64)ext::DAT_180b74d40;
  M64((u64)ext::DAT_180b6b308) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180799b50;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060a0bf;
  rdx = (u32)((r8 + 0x1));
  goto L_18060a0c1;
L_18060a0bf:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18060a0c1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)0xbu);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060a0f0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0xe));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18060a0f0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xeu);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060a020)

// FUNCTION: MAIN 0x18060a220
extern "C" __declspec(safebuffers) void FUN_18060a220_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_18060a210;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u64)ext::DAT_1807ce940;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u32 a_ = M32((rax + 0xcfc)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060a262;
  rdx = (u64)ext::DAT_1807ce8f0;
L_18060a262:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807ce8a0;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((rax + 0xa8));
  M32((rcx)) = (u32)((u32)0x41a00000u);
  rax = M64((u64)ext::DAT_180b6b2d0);
  rcx = M64((rax + 0xa8));
  M32((rcx + 0x8)) = (u32)((u32)0xc1c80000u);
  rcx = (u64)ext::DAT_180b74eb0;
  M64((u64)ext::DAT_180b6b308) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060a2e0;
  rdx = (u32)((u32)0x2u);
L_18060a2e0:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060a220)

// FUNCTION: MAIN 0x18060a650
extern "C" __declspec(safebuffers) void FUN_18060a650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rbx = rax;
  rdx = (u32)(M32((rcx + 0xc48)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18060a7ac;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060a7ac;
  rcx = M64((u64)ext::DAT_180b75018);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  M8((rcx)) = (u8)(M8((rcx)) + 1);
  { u8 a_ = M8((rcx)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18060a6aa;
  rcx = (u32)((u32)0x470067u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060a6aa:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5aa4));
  r8 = (rsp + 0x30);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (u32)((u32)0x30u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  r8 = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rdx = (u32)((u32)0x30u);
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b51a0));
  r8 = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rdx = (u32)((u32)0x30u);
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x14u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  goto L_18060a7b8;
L_18060a7ac:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060a7b8:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060a650)

// FUNCTION: MAIN 0x18060a7d0
extern "C" __declspec(safebuffers) void FUN_18060a7d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp = rsp - (u64)0x68ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060a9ec;
  M64((r11 + 0x10)) = (u64)(rbx);
  M64((r11 + 0x18)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((r11 + 0x20)) = (u64)(rsi);
  M64((r11 - 0x8)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_18060a820:;
  rcx = M64((u64)ext::DAT_180b75020);
  rbx = (u32)((u32)0x1u);
  rdi = (u32)((u32)rbx);
  rax = (u32)(M32((rcx + 0x14)));
  M32((rcx + 0x10)) = (u32)((u32)rax);
  M32((rcx + 0xc)) = (u32)((u32)rbp);
L_18060a840:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)0xb21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b321c0;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180437870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060a8b1;
  r9 = M64((u64)ext::DAT_180b75020);
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r10 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  r8 = rdi;
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
L_18060a890:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0x14)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0x14)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060a890;
  rax = M64((u64)ext::DAT_180b75020);
  M32((rax + 0xc)) = (u32)(M32((rax + 0xc)) + 1);
L_18060a8b1:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + 1;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18060a840;
  rax = M64((u64)ext::DAT_180b75020);
  { u32 a_ = M32((rax + 0xc)), b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060a99c;
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060a8e0:;
  rdx = (u32)(M32((r8 + 0xc3c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060a8e0;
  rax = M64((u64)ext::DAT_180b75020);
  r9 = (u32)((u32)0x1u);
  rdx = (u32)(M32((rax + 0x10)));
  rdx = (u32)((u32)rdx ^ M32((rax + 0x14)));
  rdx = (u32)((u32)rdx & M32((rax + 0x14)));
  M32((rsp + 0x70)) = (u32)((u32)rdx);
L_18060a920:;
  rax = (u32)((u32)r9);
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rsp + rax * 4 + 0x70)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060a945;
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18060a920;
  goto L_18060a959;
L_18060a945:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)r9);
  rcx = (u32)((u32)0xb21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_18060a959:;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (rsp + 0x30);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060a99c:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060a820;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x88));
  rbp = M64((rsp + 0x80));
  rbx = M64((rsp + 0x78));
L_18060a9ec:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x68ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060a7d0)

// FUNCTION: MAIN 0x18060ad10
extern "C" __declspec(safebuffers) void FUN_18060ad10_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060ad47;
  rdx = (u32)((u32)0x202u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_18060ad47:;
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060ad6a;
  rdx = (u32)((u32)0x202u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060ad6a:;
  rdx = (u32)((u32)0x202u);
  r8 = (u64)ext::DAT_18060a4e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xb11u);
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((u32)0x203u);
  rcx = (u64)ext::DAT_180af75a0;
  r9 = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18060ad10)

// FUNCTION: MAIN 0x18060b090
extern "C" __declspec(safebuffers) void FUN_18060b090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060b0d8;
L_18060b0b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060b0b0;
L_18060b0d8:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060b112;
L_18060b0f0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060b0f0;
L_18060b112:;
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_18060b140:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b140;
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060b170:;
  rdx = (u32)(M32((r8 + 0x360)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x360)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b170;
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804367b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi | (u64)0xffffffffffffffffull;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060b350;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xf010003u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (u32)((rdi + 0x4));
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x124u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b75020);
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r8 = M64((r8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d598;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x2));
  r8 = (u32)((rdi + 0x5b));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060b2b1;
L_18060b290:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060b290;
L_18060b2b1:;
  { u16 a_ = M16((u64)ext::DAT_180b6a9d8), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060b2de;
L_18060b2c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6a9d8), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b2c0;
L_18060b2de:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060b300:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b300;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18060b350, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060b090)

// FUNCTION: MAIN 0x18060b350
extern "C" __declspec(safebuffers) void FUN_18060b350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060b375;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060b3b8;
L_18060b375:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060b390:;
  rdx = (u32)(M32((r8 + 0xc3c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b390;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18060b3f0;
L_18060b3b8:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060b3f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b3f0;
L_18060b410:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b410;
L_18060b430:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b430;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd474));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd460));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b7dec));
  r8 = (rsp + 0x40);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xf02u);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1804afe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x58ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060b350)

// FUNCTION: MAIN 0x18060b4d0
extern "C" __declspec(safebuffers) void FUN_18060b4d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rcx = (u64)ext::DAT_180b661e0;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x32u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd478));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc494));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd464));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  xmm3 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060aaa0;
  r9 = (u32)((u32)0x2u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (u32)((u32)0x10bfu);
  M64((rsp + 0x20)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060b5da;
L_18060b5b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b5b0;
L_18060b5da:;
  rcx = (u64)ext::DAT_1806b42ac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rdi);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060b641;
L_18060b620:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060b620;
L_18060b641:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060b69a;
L_18060b670:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b670;
L_18060b69a:;
  rcx = (u64)ext::DAT_1806b4798;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rdi);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060b701;
L_18060b6e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060b6e0;
L_18060b701:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060b75a;
L_18060b730:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b730;
L_18060b75a:;
  rcx = (u64)ext::DAT_18067d594;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rdi);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060b7c1;
L_18060b7a0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060b7a0;
L_18060b7c1:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  rdx = (u32)((u32)0x2du);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060b4d0)

// FUNCTION: MAIN 0x18060b930
extern "C" __declspec(safebuffers) void FUN_18060b930_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060b950:;
  rdx = (u32)(M32((r8 + 0xc3c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060b950;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060aaa0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x10bau);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180417650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060ba02;
L_18060b9e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060b9e0;
L_18060ba02:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x10bbu);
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
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060b930)

// FUNCTION: MAIN 0x18060ba80
extern "C" __declspec(safebuffers) void FUN_18060ba80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x50);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060bb19;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bb0d8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd46c));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd468));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd470));
  goto L_18060bb6f;
L_18060bb19:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bbf30));
  r8 = (rsp + 0x50);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm3 = _mm_load_ss(MF((rsp + 0x34)));
  xmm2 = _mm_load_ss(MF((rsp + 0x30)));
L_18060bb6f:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060aaa0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x109du);
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rdi);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18060ba80)

// FUNCTION: MAIN 0x18060bc30
extern "C" __declspec(safebuffers) void FUN_18060bc30_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b75028);
  rdi = rax;
  rdx = (u32)((s32)(s8)M8((rcx + 0xda)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060bd5a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18060bd10;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18060bce4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060beef;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180613c00;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b75028);
  { u8 a_ = M8((rcx + 0xd8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060bcbc;
  rax = (u32)((u32)0x1065u);
  M8((rcx + 0xd8)) = (u8)((u8)0x1u);
  goto L_18060bcc1;
L_18060bcbc:;
  rax = (u32)((u32)0x1066u);
L_18060bcc1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rdi;
  r8 = rdi;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060beef;
L_18060bce4:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180613c00;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1060u);
  goto L_18060bd3a;
L_18060bd10:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180613c00;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x105cu);
L_18060bd3a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rdi;
  r8 = rdi;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060beef;
L_18060bd5a:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x364)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18060be07;
  rcx = (u32)((u32)0x4du);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x470085u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1806145d0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x105au);
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1806145d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060beef;
L_18060be07:;
  { u32 a_ = M32((rax + 0xc4c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x40)) = (u64)(rbx);
  if (!zf) goto L_18060be36;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060be25;
  rbx = (u32)((u32)0x106fu);
  goto L_18060be77;
L_18060be25:;
  rcx = (u32)((u32)0x4eu);
  rbx = (u32)((u32)0x106eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060be77;
L_18060be36:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060be49;
  rbx = (u32)((u32)0x106bu);
  goto L_18060be77;
L_18060be49:;
  rcx = (u32)(M32((rax + 0x35c)));
  rdx = (u32)((u32)0x1062u);
  rbx = (u32)((u16)rdx);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060be77;
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u32)0x1069u);
  rbx = (rbx & ~0xffffull) | (u16)(zf ? (u16)rdx : (u16)rbx);
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060be77;
  rbx = (u32)((rdx + 0x8));
L_18060be77:;
  rcx = (u32)((u32)0x470085u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180613ea0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rdi;
  r8 = rdi;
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
  { u64 v_ = LIFT_CALL(ext::FUN_180613ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
L_18060beef:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180613c00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060bc30)

// FUNCTION: MAIN 0x18060bf20
extern "C" __declspec(safebuffers) void FUN_18060bf20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)(M32((rcx + 0xc48)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060bf66;
  rbx = (u32)((u32)0x100eu);
  goto L_18060bf8c;
L_18060bf66:;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060bf73;
  rbx = (u32)((u32)0x100du);
  goto L_18060bf8c;
L_18060bf73:;
  rcx = (u32)((u32)0x470066u);
  rbx = (u32)((u32)0x100cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75030);
  M8((rax)) = (u8)((u8)0x0u);
L_18060bf8c:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060eef0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rdi;
  r8 = rdi;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18060eef0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060bf20)

// FUNCTION: MAIN 0x18060c0e0
extern "C" __declspec(safebuffers) void FUN_18060c0e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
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
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rbp - 0x61)) = (u32)((u32)rbx);
  rsi = rax;
  M32((rbp - 0x59)) = (u32)((u32)rbx);
  M16((rbp - 0x55)) = (u16)((u16)rbx);
  M8((rbp - 0x69)) = (u8)((u8)0x0u);
L_18060c140:;
  rdx = (u32)(M32((r8 + 0xc40)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc40)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060c140;
  rax = M64((u64)ext::DAT_180b205c0);
  r10 = (u64)ext::DAT_1807d0810;
  r11 = (u32)((u32)0x5u);
L_18060c170:;
  rdx = (u32)(M32((r10 + 0x4)));
  rcx = (u32)((u16)rdx);
  r8 = (u32)((u32)rdx);
  rdx = (u32)((u32)rcx);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (rdx + r8 * 8);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r9 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060c1af;
  xmm0 = _mm_loadu_ps(MF((r10)));
  xmm1 = DP(_mm_load_sd(MD((r10 + 0x10))));
  _mm_storeu_ps(MF((rbp - 0x69)), xmm0);
  _mm_store_sd(MD((rbp - 0x59)), PD(xmm1));
L_18060c1af:;
  r10 = r10 + (u64)0x18ull;
  { u64 a_ = r11, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r11 = r_; }
  if (!zf) goto L_18060c170;
  rdx = (u32)(M32((rbp - 0x61)));
  rcx = (u32)((u16)rdx);
  r8 = (u32)((u32)rdx);
  rdx = (u32)((u32)rcx);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (rdx + r8 * 8);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r9 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060c28c;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060fe40;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbp - 0x55)));
  r9 = rsi;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rsi;
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_18060c28c:;
  { u32 a_ = M32((rax + 0xc44)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18060c335;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060fe40;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbp - 0x57)));
  r9 = rsi;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rsi;
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060c335:;
  rax = M64((u64)ext::DAT_180b75028);
  M8((rax + 0xdb)) = (u8)((u8)rbx);
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060c351:;
  rdx = (u32)(M32((r8 + 0xc44)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc44)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060c351;
  r9 = M64((u64)ext::DAT_180b75028);
  r8 = (u64)ext::DAT_18060f8f0;
  r15 = (u32)(M8((rbp - 0x69)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = M64((r9 + r15 * 8 + 0x2a0));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc40)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060c3e2;
  rcx = (u32)(M32((rax + 0xc48)));
  rax = (u32)((u32)0x1012u);
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffffull) | (u16)(~(u16)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)0x1u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  goto L_18060c3e6;
L_18060c3e2:;
  rcx = (u32)(M16((rbp - 0x59)));
L_18060c3e6:;
  rdx = (u32)((u16)rcx);
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rsi;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  r14 = (u32)((u16)rax);
  { u8 a_ = M8((rcx + 0xc40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060c4cd;
  rdx = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rsi;
  rax = rax + M64((rdx + rax + 0x328));
  M64((rsi + 0xf38)) = (u64)(rax);
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xf40)) = (u64)(rbx);
  rdx = (u32)((u16)r14);
  M32((rsi + 0xf50)) = (u32)((u32)0xau);
  M32((rsi + 0xf48)) = (u32)((u32)rbx);
  M16((rsi + 0xf4c)) = (u16)((u16)rbx);
  M32((rsi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060c4bb;
L_18060c490:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060c490;
L_18060c4bb:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060c4cd:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060c51b;
L_18060c4f0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060c4f0;
L_18060c51b:;
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rsi));
  rcx = M64((rcx + rdx + 0x108));
  rcx = rcx + rdx;
  M64((rsi + 0xf38)) = (u64)(rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xf40)) = (u64)(rbx);
  rdx = (u32)((u32)0x2du);
  M32((rsi + 0xf50)) = (u32)((u32)rbx);
  M32((rsi + 0xf48)) = (u32)((u32)rbx);
  M16((rsi + 0xf4c)) = (u16)((u16)rbx);
  M32((rsi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b75028);
  rbx = rax;
  rdi = M64((rcx + r15 * 8 + 0x2a0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18033f810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x29);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067ef28));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = _mm_load_ss(MF((rsi + 0xb4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = rdi;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18033f4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75028);
  rdx = (u32)((u32)0xcu);
  M8((rax + 0xdb)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rcx = (rbp - 0x19);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067ef28));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd47c));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c88));
  rcx = rdi;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18033f4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  rdi = rax;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd59c));
  rcx = (rbp - 0x9);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd4c4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd544));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd5a0));
  rcx = (rbp + 0x7);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd4ac));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd54c));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rbx = rax;
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804812e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  rdx = (u32)((u16)r14);
  rcx = M64((u64)ext::DAT_18079bef8);
  _mm_store_ss(MF((u64)ext::DAT_180b663b0), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060c7ab;
L_18060c780:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060c780;
L_18060c7ab:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75028);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rbx = M64((rax + r15 * 8 + 0x2a0));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75028);
  { u8 a_ = M8((rax + 0xdb)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060c826;
  rdx = rbx;
  rcx = (u64)ext::DAT_180af8780;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060c826:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060c0e0)

// FUNCTION: MAIN 0x18060c970
extern "C" __declspec(safebuffers) void FUN_18060c970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060fe40;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (u32)((u32)0x101eu);
  M64((rsp + 0x20)) = (u64)(rsi);
  r9 = rdi;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  rcx = rdi;
  rbx = (u32)((u16)rax);
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rdx = M64((rdx + rax + 0x328));
  rdx = rdx + rax;
  M64((rdi + 0xf38)) = (u64)(rdx);
  rdx = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xf40)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0xf50)) = (u32)((u32)0xau);
  rdx = (u32)((u16)rbx);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060c970)

// FUNCTION: MAIN 0x18060cbd0
extern "C" __declspec(safebuffers) void FUN_18060cbd0_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  rbx = rax;
L_18060cc00:;
  rdx = (u32)(M32((r8 + 0xc48)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc48)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060cc00;
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060cc30:;
  rdx = (u32)(M32((r8 + 0xc3c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060cc30;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060cc60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060cc60;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060fe40;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1043u);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180417650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060cd32;
L_18060cd10:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060cd10;
L_18060cd32:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1044u);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060cbd0)

// FUNCTION: MAIN 0x18060cfa0
extern "C" __declspec(safebuffers) void FUN_18060cfa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (u64)ext::DAT_180af7ee0;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b75028);
  r8 = (u64)ext::DAT_180614a60;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  M8((rcx + 0xdb)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rdi;
  { u8 a_ = M8((rax + 0xc48)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060d25e;
  rdx = (u32)((u32)0x1072u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060d0aa;
L_18060d080:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d080;
L_18060d0aa:;
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x2d8));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x2e0));
  rdx = (u32)((u16)rbx);
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)rsi);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060d14a;
L_18060d120:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d120;
L_18060d14a:;
  rcx = (u64)ext::DAT_1806b4798;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rsi);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060d1b1;
L_18060d190:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060d190;
L_18060d1b1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d590;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rsi);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060d24a;
L_18060d220:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d220;
L_18060d24a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060d26b;
L_18060d25e:;
  rdx = (u32)((u32)0x1077u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
L_18060d26b:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060d2aa;
L_18060d280:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d280;
L_18060d2aa:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  xmm3 = xmm7;
  rdx = (u32)((u32)0x60u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  M8((rdi + 0x12b6)) = (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xb4)) = (u32)((u32)0x3fc8f5c3u);
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x328));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x330));
  rdx = rdi;
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)rsi);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060d370:;
  rdx = (u32)(M32((rdi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d370;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x94u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75028);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x94u);
  M8((rax + 0xdb)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060d3fa;
L_18060d3d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x94u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060d3d0;
L_18060d3fa:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x94u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75028);
  rcx = rdi;
  M8((rax + 0xdb)) = (u8)((u8)0x2u);
  rax = M64((rdi));
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x2e8));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = (u64)ext::DAT_18067d594;
  rax = rax + M64((rdx + rax + 0x2f0));
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)rsi);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  rbp = (u32)((u32)0x12cu);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060d55d;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
L_18060d4e0:;
  rsi = (u32)((u32)rsi + 1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18060d4f6;
  xmm0 = xmm6;
  xmm6 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm6 = _mm_max_ss(xmm6, xmm0);
L_18060d4f6:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060d532;
L_18060d506:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbd0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d521;
  rax = M64((rbx));
  _mm_store_ss(MF((rax + 0x1160)), xmm6);
L_18060d521:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d506;
L_18060d532:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060d4e0;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  { u32 a_ = (u32)rsi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18060d58b;
L_18060d55d:;
  rbp = (u32)((u32)rbp - (u32)rsi);
  rbx = (u32)((u32)rbp);
L_18060d570:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18060d570;
L_18060d58b:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x878u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rax;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((r9 + 0x4));
  rcx = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75028);
  rdx = rdi;
  M8((rax + 0xdb)) = (u8)((u8)0x3u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180614a60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060cfa0)

// FUNCTION: MAIN 0x18060d620
extern "C" __declspec(safebuffers) void FUN_18060d620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rcx = (u64)ext::DAT_180af7ee0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm9);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b75028);
  r8 = (u64)ext::DAT_180614930;
  r15 = (u32)((u32)r15 | (u32)0xffffffffu);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0xdb)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x107eu);
  rcx = (u32)((u32)0x1080u);
  r9 = rdi;
  r8 = rdi;
  { u8 a_ = M8((rax + 0xc48)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffffull) | (u16)(!zf ? (u16)rcx : (u16)rdx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060d72a;
L_18060d700:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d700;
L_18060d72a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x60u);
  M8((rdi + 0x12b6)) = (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xb4)) = (u32)((u32)0x3fc8f5c3u);
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x328));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x330));
  rdx = rdi;
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)r14);
  M32((rdi + 0xf48)) = (u32)((u32)r14);
  M16((rdi + 0xf4c)) = (u16)((u16)r14);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060d800:;
  rdx = (u32)(M32((rdi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d800;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x94u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75028);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x94u);
  M8((rax + 0xdb)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060d88a;
L_18060d860:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x94u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060d860;
L_18060d88a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x94u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b75028);
  rcx = rdi;
  M8((rax + 0xdb)) = (u8)((u8)0x2u);
  rax = M64((rdi));
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x2e8));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = (u64)ext::DAT_18067d594;
  rax = rax + M64((rdx + rax + 0x2f0));
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)r14);
  M32((rdi + 0xf48)) = (u32)((u32)r14);
  M16((rdi + 0xf4c)) = (u16)((u16)r14);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r14);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  rsi = (u32)((u32)r14);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)0x12cu);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  xmm7 = xmm8;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060d9e7;
L_18060d970:;
  rsi = (u32)((u32)rsi + 1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18060d986;
  xmm0 = xmm7;
  xmm7 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  xmm7 = _mm_max_ss(xmm7, xmm0);
L_18060d986:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060d9c2;
L_18060d996:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbd0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d9b1;
  rax = M64((rbx));
  _mm_store_ss(MF((rax + 0x1160)), xmm7);
L_18060d9b1:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060d996;
L_18060d9c2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060d970;
  { u32 a_ = (u32)rsi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18060da0b;
L_18060d9e7:;
  rbp = (u32)((u32)rbp - (u32)rsi);
  rbx = (u32)((u32)rbp);
L_18060d9f0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18060d9f0;
L_18060da0b:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x878u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r8 = rax;
  rbx = rax;
  rdx = (u32)((r9 + 0x4));
  rcx = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b75028);
  rdx = rdi;
  M8((rcx + 0xdb)) = (u8)((u8)0x3u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = rbx;
  rdx = (u32)((r9 + 0x5));
  rcx = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x1a0u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)((u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d598;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r14);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x32u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xb4)) = (u32)((u32)0x3fc8f5c3u);
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x290));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xf40)) = (u64)(r14);
  M32((rdi + 0xf50)) = (u32)((u32)r14);
  M32((rdi + 0xf48)) = (u32)((u32)r14);
  M16((rdi + 0xf4c)) = (u16)((u16)r14);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x67));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x128));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xf40)) = (u64)(r14);
  rsi = (u32)((u32)0x95u);
  M32((rdi + 0xf50)) = (u32)((u32)0x2u);
  M32((rdi + 0xf48)) = (u32)((u32)r14);
  M16((rdi + 0xf4c)) = (u16)((u16)r14);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_18060dc10:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f33a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060dcca;
  rax = (u32)((u8)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  rcx = rdi;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = M64((rdi));
  if (!zf) goto L_18060dc80;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x128));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xf0));
  rcx = rcx + rdx;
  M64((rdi + 0xf40)) = (u64)(rcx);
  goto L_18060dca7;
L_18060dc80:;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x128));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xf40)) = (u64)(r14);
L_18060dca7:;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  M16((rdi + 0xf4c)) = (u16)((u16)r14);
  M32((rdi + 0xf48)) = (u32)((u32)r14);
  M32((rdi + 0xf50)) = (u32)((u32)0x2u);
L_18060dcca:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_18060dc10;
L_18060dcf0:;
  rax = M64((u64)ext::DAT_1809c6c18);
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm6 = xmm8;
  rbx = M64((rax));
  xmm6 = _mm_min_ss(xmm6, xmm0);
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060dd3c;
L_18060dd10:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbd0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060dd2b;
  rax = M64((rbx));
  _mm_store_ss(MF((rax + 0x1160)), xmm6);
L_18060dd2b:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060dd10;
L_18060dd3c:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18060dcf0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060dd80:;
  rdx = (u32)(M32((rdi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060dd80;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180b661e0;
  rbx = (u32)((u32)0x107fu);
  rdx = rdi;
  { u8 a_ = M8((rax + 0xc48)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x1081u);
  rbx = (rbx & ~0xffffull) | (u16)(!zf ? (u16)rax : (u16)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rdi;
  r8 = rdi;
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xc0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x80ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180614930, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060d620)

// FUNCTION: MAIN 0x18060e060
extern "C" __declspec(safebuffers) void FUN_18060e060_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = M64((u64)ext::DAT_180b75028);
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x3a));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_180b75028);
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x39));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rbx + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x204u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x213u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rcx + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060e141;
  { u32 a_ = M32((rcx + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060e14d;
L_18060e141:;
  { u32 a_ = M32((rcx + 0xc3c)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060e184;
L_18060e14d:;
L_18060e160:;
  r8 = (u32)(M32((rcx + 0xc40)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xbu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xc40)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060e160;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18060e184:;
  rcx = (u32)((u32)0x470034u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060e060)

// FUNCTION: MAIN 0x18060e1e0
extern "C" __declspec(safebuffers) void FUN_18060e1e0_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = rax;
  if (!zf) goto L_18060e366;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180610400;
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xf020006u);
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rbx = (u32)((u32)0x102eu);
  rax = (u32)((u32)0x1032u);
  { u32 a_ = M32((rcx + 0xc44)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffffull) | (u16)(!zf ? (u16)rax : (u16)rbx);
L_18060e260:;
  r8 = (u32)(M32((rcx + 0xc44)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1au) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xc44)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060e260;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xc44)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060e2b4;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rbx = (u32)((u32)0x1037u);
  rcx = (u32)((u32)0x103au);
  rbx = (rbx & ~0xffffull) | (u16)(cf ? (u16)rcx : (u16)rbx);
  rcx = (u32)((u32)0x470048u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_18060e2b4:;
  rcx = (u32)(M32((rax + 0xc44)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060e2e3;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rbx = (u32)((u32)0x103bu);
  rcx = (u32)((u32)0x103eu);
  rbx = (rbx & ~0xffffull) | (u16)(cf ? (u16)rcx : (u16)rbx);
  rcx = (u32)((u32)0x47004bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_18060e2e3:;
  { u32 a_ = M32((rax + 0xc44)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060e2f4;
  rbx = (u32)((u32)0x103fu);
L_18060e2f4:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rdi;
  r8 = rdi;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180610400, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18060e366:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18060e370, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060e1e0)

// FUNCTION: MAIN 0x18060e370
extern "C" __declspec(safebuffers) void FUN_18060e370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rcx = M64((u64)ext::DAT_1807a9c20);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060e3c2;
L_18060e3a0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060e3a0;
L_18060e3c2:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  rsi = rax;
L_18060e3f0:;
  rdx = (u32)(M32((r8 + 0xc44)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc44)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060e3f0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x12b6)) = (u8)((u8)0x4u);
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b75028);
  rdx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = rcx + (u64)0x590ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsp + 0x34)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  rdx = rax;
  rax = M64((u64)ext::DAT_180b75028);
  xmm3 = xmm6;
  xmm2 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm0 = _mm_load_ss(MF((rax + 0x5a4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060e502;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060e502:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060e502;
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  rcx = (u32)(M32((rax + 0xc44)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060e539;
  rbx = (u32)((u32)0x1040u);
  goto L_18060e583;
L_18060e539:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060e560;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x60u);
  rbx = (u32)((u32)0x103cu);
  r8 = (u32)((rdx - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x32u);
  goto L_18060e57c;
L_18060e560:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060e572;
  rbx = (u32)((u32)0x1038u);
  rcx = (u32)((u32)0x1eu);
  goto L_18060e57c;
L_18060e572:;
  rbx = (u32)((u32)0x1030u);
  rcx = (u32)((u32)0xau);
L_18060e57c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
L_18060e583:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180610300;
  r9 = (u32)((u32)0x1u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u8)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rsi;
  r8 = rsi;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060e62a;
L_18060e600:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060e600;
L_18060e62a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
L_18060e670:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060e670;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xbeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbeu);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060e6ea;
L_18060e6c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbeu);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060e6c0;
L_18060e6ea:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xbeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc44)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060e74f;
  rcx = M64((rsi + 0xa8));
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060e74f:;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180610300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18060e370)

// FUNCTION: MAIN 0x18060e770
extern "C" __declspec(safebuffers) void FUN_18060e770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060e7c5;
  rdx = (u32)((rdi + 0x24));
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180614f30;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x24));
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060e7c5:;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060e832;
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc0bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060e84c;
L_18060e832:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc0bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060e84c:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060e8a5;
  { u32 a_ = M32((rax + 0xc44)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060e8a5;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060e8a5:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060e8fd;
  rdx = (u32)((u32)0xeu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180613890;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0xeu);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060e8fd:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)0x36u);
  { u8 a_ = M8((rax + 0x3cc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060e91d;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18060e926;
L_18060e91d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
L_18060e926:;
  rcx = (u32)((u32)0x35u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060e997;
  { u32 a_ = M32((rax + 0x3d0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060e997;
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_18060e997:;
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060e9af;
  { u32 a_ = M32((rax + 0xc44)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060e9c2;
L_18060e9af:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060e9c2:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060ea13;
  rdx = (u32)((u32)0xfu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_18060ea13:;
  { u32 a_ = M32((rax + 0x3d0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060eb88;
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060eb88;
  { u32 a_ = M32((rax + 0xc44)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180af75a0;
  if (!zf) goto L_18060ea7f;
  rdx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180616250;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x1bu);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060ea97;
L_18060ea7f:;
  rdx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060ea97:;
  rdx = (u32)((u32)0x1au);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2au);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2du);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc0bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc09u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc0bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_18060eb88:;
  { u32 a_ = M32((rax + 0x85c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060ebdd;
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060ebdd;
  { u8 a_ = M8((rax + 0xc44)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060ebdd;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rax = (u64)ext::DAT_180611c10;
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x11u);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_18060ebdd:;
  rdx = (u32)(M32((rax + 0xc44)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060ec2a;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_18060ec2a;
  rdx = (u32)((u32)0x23u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180619550;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x23u);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060ec2a:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18060e770)

// FUNCTION: MAIN 0x18060ec60
extern "C" __declspec(safebuffers) void FUN_18060ec60_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x9u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060ed49;
  rdx = (u32)((u32)0x9u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060ed49;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xcdu);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_18060fe40;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x9u);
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
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060ed49:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060ec60)

// FUNCTION: MAIN 0x18060ed70
extern "C" __declspec(safebuffers) void FUN_18060ed70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rbx = rax;
  rdx = (u32)(M32((rcx + 0xc48)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18060eecc;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060eecc;
  rcx = M64((u64)ext::DAT_180b75030);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  M8((rcx)) = (u8)(M8((rcx)) + 1);
  { u8 a_ = M8((rcx)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18060edca;
  rcx = (u32)((u32)0x470067u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060edca:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5aa4));
  r8 = (rsp + 0x30);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (u32)((u32)0x30u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  r8 = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rdx = (u32)((u32)0x30u);
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b51a0));
  r8 = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rdx = (u32)((u32)0x30u);
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  goto L_18060eed8;
L_18060eecc:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060eed8:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060ed70)

// FUNCTION: MAIN 0x18060eef0
extern "C" __declspec(safebuffers) void FUN_18060eef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rbx = rax;
  rdx = (u32)(M32((rcx + 0xc48)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18060f04c;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18060f04c;
  rcx = M64((u64)ext::DAT_180b75030);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  M8((rcx)) = (u8)(M8((rcx)) + 1);
  { u8 a_ = M8((rcx)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18060ef4a;
  rcx = (u32)((u32)0x470067u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060ef4a:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5aa4));
  r8 = (rsp + 0x30);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (u32)((u32)0x30u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  r8 = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rdx = (u32)((u32)0x30u);
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b51a0));
  r8 = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rdx = (u32)((u32)0x30u);
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  goto L_18060f058;
L_18060f04c:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060f058:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060eef0)

// FUNCTION: MAIN 0x18060f070
extern "C" __declspec(safebuffers) void FUN_18060f070_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060f2bb;
  M64((rsp + 0x78)) = (u64)(rbx);
  M64((rsp + 0x80)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x88)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_18060f0e0:;
  rcx = M64((u64)ext::DAT_180b75028);
  rbx = (u32)((u32)0x1u);
  rdi = (u32)((u32)rbx);
  rax = (u32)(M32((rcx + 0x29c)));
  M32((rcx + 0x298)) = (u32)((u32)rax);
  M32((rcx + 0x294)) = (u32)((u32)rbp);
L_18060f100:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)0xb21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b321c0;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180437870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060f17a;
  r9 = M64((u64)ext::DAT_180b75028);
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r10 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  r8 = rdi;
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
L_18060f150:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0x29c)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0x29c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f150;
  rax = M64((u64)ext::DAT_180b75028);
  M32((rax + 0x294)) = (u32)(M32((rax + 0x294)) + 1);
L_18060f17a:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + 1;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18060f100;
  rax = M64((u64)ext::DAT_180b75028);
  { u32 a_ = M32((rax + 0x294)), b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f26b;
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060f1b0:;
  rdx = (u32)(M32((r8 + 0xc3c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f1b0;
  rax = M64((u64)ext::DAT_180b75028);
  r9 = (u32)((u32)0x1u);
  rcx = (u32)(M32((rax + 0x29c)));
  rdx = (u32)(M32((rax + 0x298)));
  rdx = (u32)((u32)rdx ^ (u32)rcx);
  rdx = (u32)((u32)rdx & (u32)rcx);
  M32((rsp + 0x70)) = (u32)((u32)rdx);
L_18060f1f0:;
  rax = (u32)((u32)r9);
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rsp + rax * 4 + 0x70)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060f215;
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18060f1f0;
  goto L_18060f229;
L_18060f215:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)r9);
  rcx = (u32)((u32)0xb21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_18060f229:;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (rsp + 0x30);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060f26b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060f0e0;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x88));
  rbp = M64((rsp + 0x80));
  rbx = M64((rsp + 0x78));
L_18060f2bb:;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060f2d5;
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060f2d5;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_18060f2d8;
L_18060f2d5:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_18060f2d8:;
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x68ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060f070)

// FUNCTION: MAIN 0x18060f300
extern "C" __declspec(safebuffers) void FUN_18060f300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0xb8ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060f5c3;
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060f5c3;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0xb0)) = (u64)(rbx);
  rcx = (u32)((u32)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_18060f360:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1fu);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18060f360;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = M32((rax + 0xc44)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060f447;
L_18060f3e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f3e0;
L_18060f400:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xdu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f400;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18060f475;
L_18060f447:;
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  rax = (u64)ext::DAT_180617190;
  M64((rsp + 0x28)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060f475:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc0bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3d0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060f5b3;
  { u32 a_ = M32((rax + 0xc44)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060f5b3;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bd560));
  rcx = (rsp + 0x90);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd558));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bd584));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bd534));
  rcx = (rsp + 0x80);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rbx);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  rdx = (rsp + 0x90);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)0xa47u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0xd00u);
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b75028);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  M64((rcx + 0x5b0)) = (u64)(rax);
L_18060f5b3:;
  rbx = M64((rsp + 0xb0));
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
L_18060f5c3:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x61));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x62));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0xb));
  rsp = rsp + (u64)0xb8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18060f300)

// FUNCTION: MAIN 0x18060f780
extern "C" __declspec(safebuffers) void FUN_18060f780_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = M64((u64)ext::DAT_180b75028);
  M8((rax + 0xda)) = (u8)((u8)0x0u);
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060f7a1:;
  rdx = (u32)(M32((r8 + 0xc4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f7a1;
L_18060f7c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f7c0;
  rdx = (u32)((u32)0x28u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x29u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xc14u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060f843;
  M32((rax + 0x108c)) = (u32)(M32((rax + 0x108c)) | (u32)0x1u);
  M32((rax + 0xe38)) = (u32)((u32)0x3u);
L_18060f843:;
  rcx = M64((u64)ext::DAT_1807a9e10);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180442430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060f86a;
  rax = M64((u64)ext::DAT_180b75028);
  M8((rax + 0xd8)) = (u8)((u8)0x0u);
  M8((rax + 0xda)) = (u8)((u8)0x5u);
L_18060f86a:;
  { u8 a_ = M8((u64)ext::DAT_180b661d0), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f8eb;
  rdx = (u32)((u32)0x4u);
  r8 = (u64)ext::DAT_18060f780;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_18060f6c0;
  M32((rsp + 0x30)) = (u32)((u32)0x10u);
  rdx = (u32)((u32)0x25u);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x10cu);
  { u16 a_ = M16((u64)ext::DAT_180b6b248), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f8eb;
L_18060f8d1:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060f8d1;
L_18060f8eb:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_18060f780)

// FUNCTION: MAIN 0x18060fa20
extern "C" __declspec(safebuffers) void FUN_18060fa20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rdx + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fa52;
  { u32 a_ = M32((rdx + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060fa52;
  { u64 v_ = LIFT_CALL(ext::FUN_180492790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fa52:;
  r10 = (u64)ext::DAT_1807d081c;
  r11 = (u32)((u32)0x5u);
L_18060fa60:;
  rax = (u32)(M32((r10 - 0x4)));
  rcx = (u32)((u16)rax);
  r8 = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (rax + r8 * 8);
  rax = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = M32((rdx + r9 * 4 + 0x35c)), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fae2;
  rax = (u32)(M32((r10)));
  r9 = (u32)((u16)rax);
  r8 = (u32)((u32)rax);
  rax = (u32)((u32)r9);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  rcx = (u32)((u32)r9);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  rax = (rax + r8 * 8);
  r8 = (rdx + rax * 4);
L_18060fac0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fac0;
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fae2:;
  r10 = r10 + (u64)0x18ull;
  { u64 a_ = r11, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r11 = r_; }
  if (!zf) goto L_18060fa60;
  { u32 a_ = M32((rdx + 0xc4c)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fb35;
L_18060fb10:;
  r8 = (u32)(M32((rdx + 0x360)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0x360)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fb10;
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fb35:;
  { u32 a_ = M32((rdx + 0xc60)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fb75;
L_18060fb50:;
  r8 = (u32)(M32((rdx + 0x360)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0x360)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fb50;
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fb75:;
  rax = (u32)((u32)0xf03u);
  { u16 a_ = M16((u64)ext::DAT_180b6b246), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fbe2;
L_18060fb90:;
  r8 = (u32)(M32((rdx + 0xc3c)));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0xc3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fb90;
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060fbc0:;
  rdx = (u32)(M32((r8 + 0xc3c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fbc0;
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fbe2:;
  { u32 a_ = M32((rdx + 0xc44)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fc25;
L_18060fc00:;
  r8 = (u32)(M32((rdx + 0xc44)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0xc44)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fc00;
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fc25:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fcf1;
L_18060fc40:;
  r8 = (u32)(M32((rdx + 0xc44)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0xc44)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fc40;
  r8 = M64((u64)ext::DAT_180b205c0);
L_18060fc70:;
  rdx = (u32)(M32((r8 + 0xc44)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xc44)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fc70;
L_18060fc90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fc90;
L_18060fcb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fcb0;
L_18060fcd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fcd0;
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fcf1:;
  { u32 a_ = M32((rdx + 0xc44)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fd35;
L_18060fd10:;
  r8 = (u32)(M32((rdx + 0xc44)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0xc44)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fd10;
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fd35:;
  { u32 a_ = M32((rdx + 0xc44)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fd75;
L_18060fd50:;
  r8 = (u32)(M32((rdx + 0xc44)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0xc44)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fd50;
  rdx = M64((u64)ext::DAT_180b205c0);
L_18060fd75:;
  rax = (u32)((u32)0x112u);
  { u16 a_ = M16((u64)ext::DAT_180b6b246), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fdd1;
  { u32 a_ = M32((rdx + 0xc44)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18060fdd1;
  { u32 a_ = M32((rdx + 0x3d0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18060fdd1;
L_18060fda0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fda0;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  r8 = (u32)((u32)0x384u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804afe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18060fdd1:;
  rbx = M64((u64)ext::DAT_180b75028);
  rdi = (rbx + 0xd0);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060fdfc;
L_18060fde4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fde4;
  rbx = M64((u64)ext::DAT_180b75028);
L_18060fdfc:;
  rbx = rbx + (u64)0x3b0ull;
  rdi = (rbx + 0x1a0);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18060fe21;
L_18060fe10:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18060fe10;
L_18060fe21:;
  M64((u64)ext::DAT_180b75028) = (u64)((u64)0x0ull);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18060fa20)
