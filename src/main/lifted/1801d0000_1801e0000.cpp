#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1801d0334[]; extern u8 DAT_1801d0dc8[]; extern u8 DAT_1801d1fdc[]; extern u8 DAT_1801d28ec[]; extern u8 DAT_1801d3154[]; extern u8 DAT_1801d3bcc[]; extern u8 DAT_1801d488c[]; extern u8 DAT_1801d51b8[]; extern u8 DAT_1801d5b20[]; extern u8 DAT_1801d6200[]; extern u8 DAT_1801d728c[]; extern u8 DAT_1801d7964[]; extern u8 DAT_1801d81e4[]; extern u8 DAT_1801d8ac4[]; extern u8 DAT_1801d8e44[]; extern u8 DAT_1801d9428[]; extern u8 DAT_1801d972c[]; extern u8 DAT_1801d9734[]; extern u8 DAT_1801da004[]; extern u8 DAT_1801da00c[]; extern u8 DAT_1801da6f4[]; extern u8 DAT_1801da70c[]; extern u8 DAT_1801da714[]; extern u8 DAT_1801dadf8[]; extern u8 DAT_1801db214[]; extern u8 DAT_1801db650[]; extern u8 DAT_1801db99c[]; extern u8 DAT_1801dcffc[]; extern u8 DAT_1801dd794[]; extern u8 DAT_1801de25c[]; extern u8 DAT_1801de9d8[]; extern u8 DAT_1801df01c[]; extern u8 DAT_1801df714[]; extern u8 DAT_1801dfaf0[]; extern u8 DAT_180670390[]; extern u8 DAT_180670660[]; extern u8 DAT_1806708a0[]; extern u8 DAT_1806708a8[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711c0[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672930[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675aac[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d5c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777cc[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_1806784d8[]; extern u8 DAT_180678894[]; extern u8 DAT_180679050[]; extern u8 DAT_180679928[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679b7c[]; extern u8 DAT_180679b80[]; extern u8 DAT_180679b82[]; extern u8 DAT_180679b84[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679b8c[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c10[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c1c[]; extern u8 DAT_180679c20[]; extern u8 DAT_180679c28[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c44[]; extern u8 DAT_180679c50[]; extern u8 DAT_180679c54[]; extern u8 DAT_180679c58[]; extern u8 DAT_180679c5c[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c78[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a11b0[]; extern u8 DAT_1807a12b0[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b36ca0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66361[]; extern u8 DAT_180b66362[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b66604[]; extern u8 DAT_180b6660c[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2d0[]; void FUN_18013f2e0(); void FUN_180167110(); void FUN_180168f50(); void FUN_180169620(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18019a000(); void FUN_18019c730(); void FUN_1801b1770(); void FUN_1801bcfa0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801be040(); void FUN_1801be100(); void FUN_1801c8930(); void FUN_1801c8a50(); void FUN_1801c8b10(); void FUN_1801c8b20(); void FUN_1801c8b70(); void FUN_1801c8bd0(); void FUN_1801c8c70(); void FUN_1801c9060(); void FUN_1801c9210(); void FUN_1801c9610(); void FUN_1801c9740(); void FUN_1801cbdf0(); void FUN_1801cbe50(); void FUN_1801cbeb0(); void FUN_1801cc780(); void FUN_1801cc870(); void FUN_1801cc960(); void FUN_1801ceea0(); void FUN_1801cefa0(); void FUN_1801cf2a0(); void FUN_1801cf370(); void FUN_1801cf460(); void FUN_1801cf550(); void FUN_1801cf760(); void FUN_1801cf7f0(); void FUN_1801cf840(); void FUN_1801d0350(); void FUN_1801d04a0(); void FUN_1801d06d0(); void FUN_1801d08b0(); void FUN_1801d08f0(); void FUN_1801d0b40(); void FUN_1801d0df0(); void FUN_1801d11e0(); void FUN_1801d16e0(); void FUN_1801d1740(); void FUN_1801d1780(); void FUN_1801d1830(); void FUN_1801d1880(); void FUN_1801d1920(); void FUN_1801d19d0(); void FUN_1801d1a30(); void FUN_1801d1b00(); void FUN_1801d1b70(); void FUN_1801d1c70(); void FUN_1801d1d20(); void FUN_1801d2130(); void FUN_1801d2700(); void FUN_1801d2910(); void FUN_1801d29b0(); void FUN_1801d2a60(); void FUN_1801d2b10(); void FUN_1801d2b60(); void FUN_1801d2c00(); void FUN_1801d2ca0(); void FUN_1801d2d70(); void FUN_1801d2ee0(); void FUN_1801d3170(); void FUN_1801d31d0(); void FUN_1801d3260(); void FUN_1801d32b0(); void FUN_1801d3390(); void FUN_1801d33d0(); void FUN_1801d3430(); void FUN_1801d34a0(); void FUN_1801d36b0(); void FUN_1801d3750(); void FUN_1801d3780(); void FUN_1801d3880(); void FUN_1801d3910(); void FUN_1801d3950(); void FUN_1801d3a80(); void FUN_1801d3b00(); void FUN_1801d3bf0(); void FUN_1801d3c80(); void FUN_1801d3d40(); void FUN_1801d3db0(); void FUN_1801d3e20(); void FUN_1801d3ec0(); void FUN_1801d3f90(); void FUN_1801d40d0(); void FUN_1801d4610(); void FUN_1801d46a0(); void FUN_1801d4730(); void FUN_1801d48d0(); void FUN_1801d4a10(); void FUN_1801d4a40(); void FUN_1801d7990(); void FUN_1801d7ad0(); void FUN_1801d7bf0(); void FUN_1801d7d60(); void FUN_1801d7e10(); void FUN_1801d7f50(); void FUN_1801d7ff0(); void FUN_1801d8200(); void FUN_1801d83a0(); void FUN_1801d8560(); void FUN_1801dae20(); void FUN_1801daeb0(); void FUN_1801db240(); void FUN_1801db3d0(); void FUN_1801db460(); void FUN_1801db670(); void FUN_1801db9c0(); void FUN_1801dc560(); void FUN_1801df040(); void FUN_1801df120(); void FUN_1801df1b0(); void FUN_1801df330(); void FUN_1801df470(); void FUN_1801df520(); void FUN_1801df730(); void FUN_1801dfb10(); void FUN_1801dfc70(); void FUN_1802030b0(); void FUN_180203160(); void FUN_1802033b0(); void FUN_180203890(); void FUN_180203c70(); void FUN_180203dc0(); void FUN_180203fe0(); void FUN_180204180(); void FUN_180204510(); void FUN_180204760(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e0b0(); void FUN_18020e210(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802db310(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_180304f30(); void FUN_1803050c0(); void FUN_180305120(); void FUN_18030f7f0(); void FUN_18030f8b0(); void FUN_1803aeb50(); void FUN_1803dbe90(); void FUN_1803f08b0(); void FUN_1803f0ee0(); void FUN_1803f2290(); void FUN_1803f22a0(); void FUN_1803f2f30(); void FUN_1803f3260(); void FUN_1803f5250(); void FUN_180437d00(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18044eca0(); void FUN_18044f460(); void FUN_18044f5d0(); void FUN_18045b640(); void FUN_18048bbf0(); void FUN_18048c800(); void FUN_18048c850(); void FUN_18048c880(); void FUN_18049ee10(); void FUN_1804b9b40(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065d72a(); }

// FUNCTION: MAIN 0x1801d0040
extern "C" __declspec(safebuffers) void FUN_1801d0040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x20)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0231;
  M64((rsp + 0x30)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d08f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0077;
  rdx = (u32)(M32((rbx + 0x38)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d0077:;
  rcx = (u32)(M32((rbx + 0x20)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)((u32)rcx);
  M64((rbx + 0x30)) = (u64)(rsi);
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x38)) = (u32)((u32)0xffffffffu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d00b6;
  { u32 a_ = (u32)rcx; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d00a6;
  { u16 a_ = M16((rbx + 0xd0)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d00b6;
L_1801d00a6:;
  rdx = (u32)(M8((rbx + 0x49)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f22a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d00b6:;
  rcx = (u32)(M32((rbx + 0x20)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d00e4;
  { u32 a_ = (u32)rcx; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d00d8;
  { u16 a_ = M16((rbx + 0xd0)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d00e4;
L_1801d00d8:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d00e4:;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0128;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0118;
  rax = (u32)(M32((rbx + 0x20)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0128;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d0128;
L_1801d0118:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d40d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d0128:;
  rcx = M64((u64)ext::DAT_18079bef8);
  M64((rsp + 0x38)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x130));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0190;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbx + 0x140));
  M64((rbx + 0x130)) = (u64)(rsi);
  M8((rbx + 0x121)) = (u8)((u8)rsi);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0189;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d0189:;
  M64((rbx + 0x140)) = (u64)(rsi);
L_1801d0190:;
  rdx = M64((rbx + 0x128));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d01df;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbx + 0x138));
  M64((rbx + 0x128)) = (u64)(rsi);
  M8((rbx + 0x120)) = (u8)((u8)rsi);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d01d8;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d01d8:;
  M64((rbx + 0x138)) = (u64)(rsi);
L_1801d01df:;
  rax = (u32)(M32((rbx + 0x20)));
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x30));
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0207;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aeb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x20)) = (u32)(M32((rbx + 0x20)) & (u32)0xfffdffffu);
L_1801d0207:;
  rdx = (u32)(M16((rbx + 0x78)));
  rcx = (u64)ext::DAT_180b36ca0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x20)) = (u32)(M32((rbx + 0x20)) & (u32)0xffffdfffu);
  M32((rbx + 0x18)) = (u32)((u32)0x7u);
L_1801d0231:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d0040)

// FUNCTION: MAIN 0x1801d0240
extern "C" __declspec(safebuffers) void FUN_1801d0240_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x50)) = (u64)(rbx);
  rdi = rcx;
  rax = (u32)(M8((rcx + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d02b9;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1d0334 + ((u64)ext::DAT_1801d0334 - (u64)&__ImageBase - 0x1d0334))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1d0273: goto L_1801d0273; case 0x1d027f: goto L_1801d027f; case 0x1d0289: goto L_1801d0289; case 0x1d0293: goto L_1801d0293; case 0x1d029d: goto L_1801d029d; case 0x1d02a7: goto L_1801d02a7; case 0x1d02b1: goto L_1801d02b1; default: LIFT_TRAP(); return; }
L_1801d0273:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d02b9;
L_1801d027f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d02b9;
L_1801d0289:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d0df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d02b9;
L_1801d0293:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d0350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d02b9;
L_1801d029d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d02b9;
L_1801d02a7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d0b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d02b9;
L_1801d02b1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d04a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d02b9:;
  rax = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)(rax);
  rax = (u32)(M8((rdi + 0x18)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x4u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)((cf | zf)));
  M32((rsp + 0x40)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x46)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0315;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - ((u16)rax < F6LN30() ? (u16)rax : (u16)F6LN30()));   // F6: message window wait counter per 30 Hz frame
  M16((rdi + 0x46)) = (u16)((u16)rax);
L_1801d0315:;
  { u8 a_ = M8((rdi + 0x18)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0327;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d0327:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d0240)

// FUNCTION: MAIN 0x1801d0350
extern "C" __declspec(safebuffers) void FUN_1801d0350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x88)) = (u64)(rbx);
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x19)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d037c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d039a;
  goto L_1801d048e;
L_1801d037c:;
  { u16 a_ = M16((rbx + 0x46)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d048e;
  M32((rbx + 0x20)) = (u32)(M32((rbx + 0x20)) | (u32)0x80u);
  M8((rbx + 0xee)) = (u8)((u8)0x0u);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0x19)) = (u8)((u8)rcx);
L_1801d039a:;
  M8((rbx + 0xee)) = (u8)(M8((rbx + 0xee)) + (u8)F6LN30());   // F6 (R4 Q4): 30 Hz wait counter +0xee
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d048e;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d048e;
  rdx = (u32)((u32)0x48u);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)((u64)0x100ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad00;
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 a_ = M64((rsp + 0x60)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0445;
  { u64 a_ = M64((rsp + 0x58)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0445;
  M64((rsp + 0x58)) = (u64)(rdi);
  M64((rsp + 0x60)) = (u64)((u64)0x80ull);
  r9 = (rsp + 0x58);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x50)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0445;
  { u64 a_ = M64((rsp + 0x48)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d048e;
L_1801d0445:;
  M32((rsp + 0x80)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x20)) = (u32)(M32((rbx + 0x20)) & (u32)0xffffff7eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ceea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x18)) = (u32)((u32)0x2u);
L_1801d048e:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d0350)

// FUNCTION: MAIN 0x1801d05d0
extern "C" __declspec(safebuffers) void FUN_1801d05d0_lbody(LiftRegs *io_, const u64 *q_)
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
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) & (u32)0xfffffff7u);
  rbx = rcx;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0678;
  rax = (u32)(M32((rbx + 0x20)));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0649;
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0671;
L_1801d0610:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d06d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0656;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801d0678;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d065e;
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax)));
  rax = (u32)((u32)0xff00u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rax);
  rax = (u32)((u32)0x8000u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0671;
  M32((rbx + 0x20)) = (u32)(M32((rbx + 0x20)) | (u32)0x80000u);
L_1801d0649:;
  M32((rbx + 0x18)) = (u32)((u32)0x7u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d0656:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ceea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d065e:;
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0610;
L_1801d0671:;
  M32((rbx + 0x18)) = (u32)((u32)0x0u);
L_1801d0678:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d05d0)

// FUNCTION: MAIN 0x1801d06d0
extern "C" __declspec(safebuffers) void FUN_1801d06d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = M64((rcx + 0xb0));
  rax = (u32)(M16((rdx)));
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xc400u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d07c5;
  if (zf) goto L_1801d07b1;
  { u32 a_ = (u32)rax, b_ = (u32)0xa100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d0752;
  if (zf) goto L_1801d084a;
  { u32 a_ = (u32)rax, b_ = (u32)0x8000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0748;
  { u32 a_ = (u32)rax, b_ = (u32)0x9000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d073f;
  { u32 a_ = (u32)rax, b_ = (u32)0x9900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0736;
  { u32 a_ = (u32)rax, b_ = (u32)0x9a00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d072d;
  { u32 a_ = (u32)rax, b_ = (u32)0x9b00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0748;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3430, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d072d:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d34a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d0736:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2700, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d073f:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d08b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d0748:;
  rax = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d0752:;
  { u32 a_ = (u32)rax, b_ = (u32)0xa500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d084a;
  { u32 a_ = (u32)rax, b_ = (u32)0xae00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d084a;
  { u32 a_ = (u32)rax, b_ = (u32)0xc000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d078f;
  { u32 a_ = (u32)rax, b_ = (u32)0xc200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0786;
  { u32 a_ = (u32)rax, b_ = (u32)0xc300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0748;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3910, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d0786:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3950, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d078f:;
  rax = (u32)(M16((rdx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  _mm_store_ss(MF((rcx + 0xf0)), xmm0);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d07b1:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d40d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d07c5:;
  { u32 a_ = (u32)rax, b_ = (u32)0xda00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d0851;
  if (zf) goto L_1801d083b;
  { u32 a_ = (u32)rax, b_ = (u32)0xc500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d081d;
  { u32 a_ = (u32)rax, b_ = (u32)0xc600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0814;
  { u32 a_ = (u32)rax, b_ = (u32)0xd000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d080b;
  { u32 a_ = (u32)rax, b_ = (u32)0xd200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0802;
  { u32 a_ = (u32)rax, b_ = (u32)0xd900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0748;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3390, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d0802:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d36b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d080b:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3b00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d0814:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d081d:;
  { u8 a_ = M8((u64)ext::DAT_180b66360), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d084a;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax & (u32)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d083b:;
  { u32 a_ = M32((rcx + 0x4c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d084a;
  rdx = rdx + (u64)0x2ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d084a:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d0851:;
  { u32 a_ = (u32)rax, b_ = (u32)0xdd00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d08a1;
  { u32 a_ = (u32)rax, b_ = (u32)0xde00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0898;
  { u32 a_ = (u32)rax, b_ = (u32)0xf100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d088f;
  { u32 a_ = (u32)rax, b_ = (u32)0xf200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0886;
  { u32 a_ = (u32)rax, b_ = (u32)0xf300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0748;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x100000u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d0886:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3db0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d088f:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d33d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d0898:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d08a1:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3bf0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801d06d0)

// FUNCTION: MAIN 0x1801d08f0
extern "C" __declspec(safebuffers) void FUN_1801d08f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdi = (u32)((u32)0xff00u);
  rsi = (u32)((u32)0x8000u);
L_1801d0910:;
  rdx = M64((rbx + 0xb0));
  rcx = (u32)(M16((rdx)));
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d099e;
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rdi);
  { u16 a_ = (u16)rax, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d09f2;
  rcx = (u32)((u32)rcx & (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0xdd00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0973;
  { u32 a_ = (u32)rcx, b_ = (u32)0xde00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d099e;
  rdx = rdx + (u64)0x2ull;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0960;
  rax = M64((rbx + 0x28));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d099e;
L_1801d0960:;
  { u8 a_ = M8((rax + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d099e;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803050c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d099e;
L_1801d0973:;
  rdx = rdx + (u64)0x2ull;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d098d;
  rax = M64((rbx + 0x28));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d099e;
L_1801d098d:;
  { u8 a_ = M8((rax + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d099e;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180305120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d099e:;
  rax = M64((rbx + 0xb0));
  M64((rbx + 0xc0)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0xb8)));
  M32((rbx + 0xc8)) = (u32)((u32)rax);
  M8((rbx + 0x57)) = (u8)((u8)0x0u);
  rcx = M64((rbx + 0xb0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  M32((rbx + 0xb8)) = (u32)(M32((rbx + 0xb8)) + (u32)rax);
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rbx + 0xb0)) = (u64)(M64((rbx + 0xb0)) + rax);
  goto L_1801d0910;
L_1801d09f2:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d08f0)

// FUNCTION: MAIN 0x1801d0b40
extern "C" __declspec(safebuffers) void FUN_1801d0b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rax - 0x38)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rdi = rcx;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x20u);
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  rsi = (u32)(M16((rcx + 0xd0)));
  rdx = (u32)((u32)0x4cu);
  rcx = (rax - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)((u64)0x1000ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0bbe;
  M16((rdi + 0xd0)) = (u16)(M16((rdi + 0xd0)) - 1);
L_1801d0bbe:;
  rdx = (u32)((u32)0x4du);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)((u64)0x2000ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d0c0c;
  M16((rdi + 0xd0)) = (u16)(M16((rdi + 0xd0)) + 1);
L_1801d0c0c:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rbp = (u32)((u32)rbp | (u32)0xffffffffu);
  { u16 a_ = M16((rdi + 0xd0)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d0c52;
  rax = (rsp + 0x80);
  M32((rsp + 0x80)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rbp);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d0c52:;
  rax = (u32)(M16((rdi + 0xd0)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1801d0c69;
  rcx = (u32)((s32)(s16)M16((rdi + 0xd2)));
  rcx = (u32)((u32)rcx - 1);
  goto L_1801d0c7a;
L_1801d0c69:;
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((rdi + 0xd2)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((!zf & (sf == of)) ? (u32)rbx : (u32)rcx);
L_1801d0c7a:;
  M16((rdi + 0xd0)) = (u16)((u16)rcx);
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0db0;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)((u64)0x400ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0db0;
  rax = (u32)(M16((rdi + 0x5a)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d0d31;
  rax = (u64)(s64)(s32)rax;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1d0dc8 + ((u64)ext::DAT_1801d0dc8 - (u64)&__ImageBase - 0x1d0dc8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d0cfd: goto L_1801d0cfd; case 0x1d0d04: goto L_1801d0d04; case 0x1d0d0b: goto L_1801d0d0b; case 0x1d0d12: goto L_1801d0d12; case 0x1d0d19: goto L_1801d0d19; case 0x1d0d20: goto L_1801d0d20; case 0x1d0d25: goto L_1801d0d25; default: LIFT_TRAP(); return; }
L_1801d0cfd:;
  rdx = (u32)((u32)0x1u);
  goto L_1801d0d33;
L_1801d0d04:;
  rdx = (u32)((u32)0x8u);
  goto L_1801d0d33;
L_1801d0d0b:;
  rdx = (u32)((u32)0x3u);
  goto L_1801d0d33;
L_1801d0d12:;
  rdx = (u32)((u32)0x4u);
  goto L_1801d0d33;
L_1801d0d19:;
  rdx = (u32)((u32)0x5u);
  goto L_1801d0d33;
L_1801d0d20:;
  rdx = (u32)(M32((rdi + 0x38)));
  goto L_1801d0d33;
L_1801d0d25:;
  rax = M64((rdi + 0x28));
  rdx = (u32)(M32((rax + 0x11e4)));
  goto L_1801d0d33;
L_1801d0d31:;
  rdx = (u32)((u32)rbx);
L_1801d0d33:;
  rax = (s64)(s16)M16((rdi + 0xd0));
  r8 = (u32)(M16((rdi + rax * 2 + 0x68)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0d52;
  r8 = (u32)((u32)0x84u);
L_1801d0d52:;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x0u);
  rcx = (u32)((s32)(s16)M16((rdi + 0xd0)));
  rax = M64((u64)ext::DAT_18079bef8);
  M16((rax + 0x2dc)) = (u16)((u16)rcx);
  M32((rsp + 0x80)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rbp);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x20)) = (u32)(M32((rdi + 0x20)) & (u32)0xffffffdeu);
  M32((rdi + 0x20)) = (u32)(M32((rdi + 0x20)) | (u32)0x800u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ceea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x18)) = (u32)((u32)0x2u);
L_1801d0db0:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d0b40)

// FUNCTION: MAIN 0x1801d0f20
extern "C" __declspec(safebuffers) void FUN_1801d0f20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x48ull;
  rax = (u32)(M32((rcx + 0x7c)));
  rbx = rcx;
  M64((rsp + 0x60)) = (u64)(rsi);
  rbp = (u32)((u32)0xff00u);
  rsi = (rcx + 0xb8);
  { u32 a_ = M32((rsi)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801d110f;
  M64((rsp + 0x70)) = (u64)(r12);
  r12 = (u32)((u32)0xb700u);
  M64((rsp + 0x40)) = (u64)(r13);
  r13 = (u32)((u32)0xba00u);
  M64((rsp + 0x30)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rsp + 0x68)) = (u64)(rdi);
  M64((rsp + 0x38)) = (u64)(r14);
L_1801d0f70:;
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d10f6;
  r14 = (rbx + 0xb0);
  rax = M64((r14));
  rdx = (u32)(M16((rax)));
  rax = (u32)((u16)rdx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0fc7;
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbe90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x20)));
  rcx = (u32)((u32)rdx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x6u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0fbc;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d0fbc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cefa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d10ad;
L_1801d0fbc:;
  rdx = (u32)((u32)rdx | (u32)0x2u);
  M32((rbx + 0x20)) = (u32)((u32)rdx);
  goto L_1801d10ad;
L_1801d0fc7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d11e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d10f1;
  rcx = M64((r14));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbp);
  { u16 a_ = (u16)rax, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d101d;
  rdx = (u32)(M16((rcx + 0x2)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbdf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d101d;
  rdi = (u32)(M32((rsi)));
  rcx = (u64)ext::DAT_1809c15a0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r15);
  r8 = rsi;
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi)));
  rax = (u32)((u32)rax - (u32)rdi);
  M32((rbx + 0x7c)) = (u32)(M32((rbx + 0x7c)) + (u32)rax);
L_1801d101d:;
  rcx = M64((r14));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbp);
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1063;
  rdx = (u32)(M16((rcx + 0x2)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbeb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1063;
  rdi = (u32)(M32((rsi)));
  rcx = (u64)ext::DAT_1809c15a0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r15);
  r8 = rsi;
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi)));
  rax = (u32)((u32)rax - (u32)rdi);
  M32((rbx + 0x7c)) = (u32)(M32((rbx + 0x7c)) + (u32)rax);
L_1801d1063:;
  rcx = M64((r14));
  rdx = (u32)((u32)0xbc00u);
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbp);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d10ad;
  rdx = (u32)(M16((rcx + 0x2)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbe50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d10ad;
  rdi = (u32)(M32((rsi)));
  rcx = (u64)ext::DAT_1809c15a0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r15);
  r8 = rsi;
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi)));
  rax = (u32)((u32)rax - (u32)rdi);
  M32((rbx + 0x7c)) = (u32)(M32((rbx + 0x7c)) + (u32)rax);
L_1801d10ad:;
  rax = M64((r14));
  M64((rbx + 0xc0)) = (u64)(rax);
  rax = (u32)(M32((rsi)));
  M32((rbx + 0xc8)) = (u32)((u32)rax);
  M8((rbx + 0x57)) = (u8)((u8)r15);
  rcx = M64((r14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  M32((rsi)) = (u32)(M32((rsi)) + (u32)rax);
  rax = M64((r14));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((r14)) = (u64)(M64((r14)) + rax);
  rax = (u32)(M32((rbx + 0x7c)));
  { u32 a_ = M32((rsi)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801d0f70;
  goto L_1801d10f6;
L_1801d10f1:;
  rax = (u32)(M32((rsi)));
  M32((rbx + 0x7c)) = (u32)((u32)rax);
L_1801d10f6:;
  r14 = M64((rsp + 0x38));
  rdi = M64((rsp + 0x68));
  r12 = M64((rsp + 0x70));
  r13 = M64((rsp + 0x40));
  r15 = M64((rsp + 0x30));
L_1801d110f:;
  rax = M64((rbx + 0xc0));
  rsi = M64((rsp + 0x60));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d117b;
  rcx = (u32)(M16((rax)));
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d117b;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rbp);
  rax = (u32)((u32)0x9400u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d117b;
  rax = (u32)(M32((rbx + 0xcc)));
  rax = (u32)((u32)rax + (u32)0x64u);
  { u32 a_ = M32((rbx + 0x7c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801d117b;
  rcx = (u32)(M32((rbx + 0x20)));
  rax = (u32)((u32)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x6u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d116c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cefa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x7c)));
  M32((rbx + 0xcc)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x48ull;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d116c:;
  rax = (u32)(M32((rbx + 0x7c)));
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M32((rbx + 0x20)) = (u32)((u32)rcx);
  M32((rbx + 0xcc)) = (u32)((u32)rax);
L_1801d117b:;
  rsp = rsp + (u64)0x48ull;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d0f20)

// FUNCTION: MAIN 0x1801d11e0
extern "C" __declspec(safebuffers) void FUN_1801d11e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((rcx + 0xb0));
  r10 = rcx;
  rdx = (u32)(M16((rax)));
  rdx = (u32)((u32)rdx & (u32)0xff00u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xc200u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d1467;
  if (zf) goto L_1801d145e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9a00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d1309;
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8900u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d1275;
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8300u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d1250;
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
L_1801d1247:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1250:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1275:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8f00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d12db;
  if (zf) goto L_1801d12d0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8b00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d12b9;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8c00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d12a9;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8e00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x8000u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d12a9:;
  rcx = (u32)(M16((rax + 0x2)));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((r10 + 0x54)) = (u16)((u16)rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d12b9:;
  rcx = (u32)(M8((rax + 0x2)));
  M32((r10 + 0x20)) = (u32)(M32((r10 + 0x20)) | (u32)0x200u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((r10 + 0x49)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d12d0:;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x4u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d12db:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1300;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1300:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1b00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1309:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa700u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d13a0;
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa300u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d137b;
  if (zf) goto L_1801d1372;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9b00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1369;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1360;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rcx = (u32)(M16((rax + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((r10 + 0x80)), xmm0);
L_1801d1359:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d1360:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1a30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1369:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3430, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1372:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1740, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d137b:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1359;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d13a0:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xab00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d13f9;
  if (zf) goto L_1801d13d5;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d13cc;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1359;
  { u32 a_ = (u32)rdx, b_ = (u32)0xaa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
L_1801d13c2:;
  rax = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d13cc:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d16e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d13d5:;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x1000u);
  rcx = (u32)(M32((rcx + 0x20)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d13c2;
  rcx = (u32)((u32)rcx & (u32)0xffffeeffu);
  M32((r10 + 0x20)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d13f9:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xac00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1441;
  { u32 a_ = (u32)rdx, b_ = (u32)0xc000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d141e;
  { u32 a_ = (u32)rdx, b_ = (u32)0xc100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1920, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d141e:;
  rcx = (u32)(M16((rax + 0x2)));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  _mm_store_ss(MF((r10 + 0xf0)), xmm0);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d1441:;
  rcx = (u32)(M16((rax + 0x2)));
  M16((r10 + 0x50)) = (u16)((u16)rcx);
  rax = M64((u64)ext::DAT_18079bef8);
  M32((rax + 0x2e0)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d145e:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3950, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1467:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xda00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d15ce;
  if (zf) goto L_1801d15b4;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd200u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d1520;
  if (zf) goto L_1801d1517;
  { u32 a_ = (u32)rdx, b_ = (u32)0xc600u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d14e0;
  if (zf) goto L_1801d14d7;
  { u32 a_ = (u32)rdx, b_ = (u32)0xc300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d14ce;
  { u32 a_ = (u32)rdx, b_ = (u32)0xc400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d14ba;
  { u32 a_ = (u32)rdx, b_ = (u32)0xc500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d14ba:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d40d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d14ce:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3910, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d14d7:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d14e0:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xc700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d150e;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1505;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1880, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1505:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3b00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d150e:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1517:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d36b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1520:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd600u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d157d;
  if (zf) goto L_1801d1574;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1564;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d155b;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180af8780;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d155b:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d19d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1564:;
  rdx = (u32)(M16((rax + 0x2)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d1574:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d157d:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d15ab;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d15a2;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3390, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d15a2:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d32b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d15ab:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3880, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d15b4:;
  { u32 a_ = M32((rcx + 0x4c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rdx = (rax + 0x2);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d15ce:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xe500u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d165c;
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0xde00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d1625;
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdb00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d161c;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdc00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1613;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdd00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1613:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3d40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d161c:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1625:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdf00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d164e;
  { u32 a_ = (u32)rdx, b_ = (u32)0xe200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0xe400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d164e:;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x400u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d165c:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xf000u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d169c;
  if (zf) goto L_1801d1693;
  { u32 a_ = (u32)rdx, b_ = (u32)0xe600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0xe700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1247;
  { u32 a_ = (u32)rdx, b_ = (u32)0xe800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1693:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3a80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d169c:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xf100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d16cf;
  { u32 a_ = (u32)rdx, b_ = (u32)0xf200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d16c6;
  { u32 a_ = (u32)rdx, b_ = (u32)0xf300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1359;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x100000u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d16c6:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3db0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d16cf:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d33d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801d11e0)

// FUNCTION: MAIN 0x1801d1b70
extern "C" __declspec(safebuffers) void FUN_1801d1b70_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rcx + 0x19)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1b91;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d1b9c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1bed;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d1b91:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d1c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x19)) = (u8)(M8((rbx + 0x19)) + 1);
L_1801d1b9c:;
  M32((rbx + 0x1c)) = (u32)(M32((rbx + 0x1c)) + F6LN30());   // F6 (R4 Q4): 30 Hz animation frame counter +0x1c
  rcx = (u32)(M32((rbx + 0x1c)));
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax * (u32)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa4)));
  _mm_store_ss(MF((rbx + 0xdc)), xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xd4)), xmm1);
  _mm_store_ss(MF((rbx + 0xd8)), xmm1);
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1c12;
  M8((rbx + 0x19)) = (u8)(M8((rbx + 0x19)) + 1);
L_1801d1bed:;
  { u64 a_ = M64((rbx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1c07;
  rdx = (u32)(M32((rbx + 0x38)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1c12;
L_1801d1c07:;
  M32((rbx + 0x20)) = (u32)(M32((rbx + 0x20)) | (u32)0x10u);
  M32((rbx + 0x18)) = (u32)((u32)0x2u);
L_1801d1c12:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d1b70)

// FUNCTION: MAIN 0x1801d1c70
extern "C" __declspec(safebuffers) void FUN_1801d1c70_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rcx + 0x1c)) = (u32)((u32)rax);
  M64((rcx + 0xd4)) = (u64)(rax);
  M32((rcx + 0xdc)) = (u32)((u32)rax);
  M8((rcx + 0x57)) = (u8)((u8)rax);
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x8u);
  M32((rsp + 0x60)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  r9 = (u32)((u32)rcx);
  r8 = (u32)((u32)0x82u);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x4c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1ced;
  rcx = M64((rbx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1ced;
  { u8 a_ = M8((rcx + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1ced;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f8b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d1ced:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d1c70)

// FUNCTION: MAIN 0x1801d1d90
extern "C" __declspec(safebuffers) void FUN_1801d1d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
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
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rcx;
  rcx = M64((rcx + 0x28));
  rbp = (u32)((rsi + 0x1));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1db9;
  rbx = (u32)((u32)rsi);
  goto L_1801d1e10;
L_1801d1db9:;
  rax = (u32)(M32((rcx + 0xe30)));
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1dca;
  { u64 v_ = LIFT_CALL(ext::FUN_180304f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d1e0d;
L_1801d1dca:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = M64((rcx));
  if (!cf) goto L_1801d1ddb;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbp);
  goto L_1801d1dfe;
L_1801d1ddb:;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x28));
  { u32 a_ = (u32)rax, b_ = (u32)0xee6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (!zf) goto L_1801d1df8;
  rbx = (u32)(M16((rdi + 0x54)));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  goto L_1801d1dfe;
L_1801d1df8:;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1801d1dfe:;
  rdx = (u64)ext::DAT_180679b7c;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d1e0d:;
  rbx = rax;
L_1801d1e10:;
  rax = M64((rdi + 0x30));
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1e48;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1e2d;
  rdx = (u32)(M32((rdi + 0x38)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d1e2d:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1e44;
  rdx = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x38)) = (u32)((u32)rax);
L_1801d1e44:;
  M64((rdi + 0x30)) = (u64)(rbx);
L_1801d1e48:;
  M32((rdi + 0x20)) = (u32)(M32((rdi + 0x20)) & (u32)0xffdfffffu);
  rcx = M64((rdi + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d1f95;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x466u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801d1eea;
  { u32 a_ = (u32)rax, b_ = (u32)0x466u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d1ed5;
  { u32 a_ = (u32)rdx, b_ = (u32)0x32fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1801d1ebd;
  { u32 a_ = (u32)rdx, b_ = (u32)0xd5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1801d1ea8;
  { u32 a_ = (u32)rdx, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1f95;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M8((rax + 0x75f)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)rbp);
  rax = (u32)((u8)rcx);
  M16((rdi + 0x54)) = (u16)((u16)rax);
  goto L_1801d1f95;
L_1801d1ea8:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x764)));
  { u32 a_ = (u32)rcx; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  goto L_1801d1f8e;
L_1801d1ebd:;
  rax = M64((rdi + 0x28));
  { u32 a_ = M32((rax + 0xe38)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (rsi & ~0xffull) | (u8)((u8)(zf));
L_1801d1ecc:;
  M16((rdi + 0x54)) = (u16)((u16)rsi);
  goto L_1801d1f95;
L_1801d1ed5:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x774)));
  { u32 a_ = (u32)rcx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  goto L_1801d1f8e;
L_1801d1eea:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x474u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1801d1f7e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1801d1f13;
  { u32 a_ = (u32)rdx, b_ = (u32)0xa4fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d1f95;
  M32((rdi + 0x20)) = (u32)(M32((rdi + 0x20)) | (u32)0x200000u);
  goto L_1801d1f95;
L_1801d1f13:;
  rax = M64((rdi + 0x28));
  rcx = (u32)(M16((rax + 0xe3a)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d1f95;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rcx * 4 + 0x1d1fdc + ((u64)ext::DAT_1801d1fdc - (u64)&__ImageBase - 0x1d1fdc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d1ecc: goto L_1801d1ecc; case 0x1d1f36: goto L_1801d1f36; case 0x1d1f3c: goto L_1801d1f3c; case 0x1d1f47: goto L_1801d1f47; case 0x1d1f52: goto L_1801d1f52; case 0x1d1f5d: goto L_1801d1f5d; case 0x1d1f68: goto L_1801d1f68; case 0x1d1f73: goto L_1801d1f73; case 0x1d1f95: goto L_1801d1f95; default: LIFT_TRAP(); return; }
L_1801d1f36:;
  M16((rdi + 0x54)) = (u16)((u16)rbp);
  goto L_1801d1f95;
L_1801d1f3c:;
  rax = (u32)((u32)0x2u);
  M16((rdi + 0x54)) = (u16)((u16)rax);
  goto L_1801d1f95;
L_1801d1f47:;
  rax = (u32)((u32)0x3u);
  M16((rdi + 0x54)) = (u16)((u16)rax);
  goto L_1801d1f95;
L_1801d1f52:;
  rax = (u32)((u32)0x4u);
  M16((rdi + 0x54)) = (u16)((u16)rax);
  goto L_1801d1f95;
L_1801d1f5d:;
  rax = (u32)((u32)0x5u);
  M16((rdi + 0x54)) = (u16)((u16)rax);
  goto L_1801d1f95;
L_1801d1f68:;
  rax = (u32)((u32)0x6u);
  M16((rdi + 0x54)) = (u16)((u16)rax);
  goto L_1801d1f95;
L_1801d1f73:;
  rax = (u32)((u32)0x7u);
  M16((rdi + 0x54)) = (u16)((u16)rax);
  goto L_1801d1f95;
L_1801d1f7e:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x760)));
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
L_1801d1f8e:;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rbp);
  M16((rdi + 0x54)) = (u16)((u16)rcx);
L_1801d1f95:;
  rdx = M64((rdi + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x48)) = (u8)(M8((rdi + 0x48)) + 1);
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  M16((rdi + 0xac)) = (u16)((u16)rax);
  rax = M64((rdi + 0xb0));
  M64((rdi + 0x98)) = (u64)(rax);
  rax = (u32)(M32((rdi + 0xb8)));
  M32((rdi + 0xa8)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d1d90)

// FUNCTION: MAIN 0x1801d2060
extern "C" __declspec(safebuffers) void FUN_1801d2060_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M8((rcx + 0x44)));
  rbx = rcx;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801d2086;
L_1801d207e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d2086:;
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d211a;
L_1801d20a0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d20b8;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801d207e;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801d211a;
  goto L_1801d2107;
L_1801d20b8:;
  rax = M64((rbx + 0xb0));
  M64((rbx + 0xc0)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0xb8)));
  M32((rbx + 0xc8)) = (u32)((u32)rax);
  M8((rbx + 0x57)) = (u8)((u8)0x0u);
  rcx = M64((rbx + 0xb0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  M32((rbx + 0xb8)) = (u32)(M32((rbx + 0xb8)) + (u32)rax);
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rbx + 0xb0)) = (u64)(M64((rbx + 0xb0)) + rax);
L_1801d2107:;
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d20a0;
L_1801d211a:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d2060)

// FUNCTION: MAIN 0x1801d2130
extern "C" __declspec(safebuffers) void FUN_1801d2130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rdx = M64((rcx + 0xb0));
  rax = (u32)(M16((rdx)));
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xc300u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d24a5;
  if (zf) goto L_1801d2469;
  { u32 a_ = (u32)rax, b_ = (u32)0x9800u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d22f7;
  if (zf) goto L_1801d22ee;
  { u32 a_ = (u32)rax, b_ = (u32)0x8900u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d2266;
  if (zf) goto L_1801d225d;
  { u32 a_ = (u32)rax, b_ = (u32)0x8400u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d2224;
  if (zf) goto L_1801d21f4;
  { u32 a_ = (u32)rax, b_ = (u32)0x8100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d21da;
  { u32 a_ = (u32)rax, b_ = (u32)0x8200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d21c0;
  { u32 a_ = (u32)rax, b_ = (u32)0x8300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rcx + 0x84)) = (u8)((u8)0x2u);
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) & (u32)0xffefffffu);
  M64((rcx + 0x28)) = (u64)(rax);
  M16((rcx + 0x54)) = (u16)((u16)rax);
  M8((rcx + 0xe0)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d21c0:;
  M8((rcx + 0x84)) = (u8)((u8)0x1u);
  M8((rcx + 0xe0)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d46a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d21da:;
  M8((rcx + 0x84)) = (u8)((u8)0x0u);
  M8((rcx + 0xe0)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d46a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d21ed:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d21f4:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rcx + 0x84)) = (u8)((u8)0x2u);
  M64((rcx + 0x28)) = (u64)(rax);
  M32((rcx + 0xd0)) = (u32)((u32)rax);
  M8((rcx + 0xe0)) = (u8)((u8)0x6u);
  rax = (u32)(M16((rdx + 0x2)));
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) & (u32)0xffefffffu);
  M16((rcx + 0x54)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2224:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2254;
  { u32 a_ = (u32)rax, b_ = (u32)0x8700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2246;
  { u32 a_ = (u32)rax, b_ = (u32)0x8800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2246:;
  M32((rcx + 0x4c)) = (u32)((u32)0x1u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2254:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2ca0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d225d:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2c00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2266:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8e00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d22c8;
  if (zf) goto L_1801d22ba;
  { u32 a_ = (u32)rax, b_ = (u32)0x8a00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d22ac;
  { u32 a_ = (u32)rax, b_ = (u32)0x8b00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2297;
  { u32 a_ = (u32)rax, b_ = (u32)0x8c00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rax = (u32)(M16((rdx + 0x2)));
  M16((rcx + 0x54)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2297:;
  rax = (u32)(M8((rdx + 0x2)));
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x200u);
  M8((rcx + 0x49)) = (u8)((u8)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d22ac:;
  M32((rcx + 0x4c)) = (u32)((u32)0x2u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d22ba:;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x8000u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d22c8:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8f00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d22e3;
  { u32 a_ = (u32)rax, b_ = (u32)0x9700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d31d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d22e3:;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x4u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d22ee:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3e20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d22f7:;
  { u32 a_ = (u32)rax, b_ = (u32)0xa600u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d23aa;
  if (zf) goto L_1801d2380;
  { u32 a_ = (u32)rax, b_ = (u32)0xa100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d2345;
  if (zf) goto L_1801d21ed;
  { u32 a_ = (u32)rax, b_ = (u32)0x9900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d233c;
  { u32 a_ = (u32)rax, b_ = (u32)0x9a00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2333;
  { u32 a_ = (u32)rax, b_ = (u32)0x9b00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3430, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2333:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d34a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d233c:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2700, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2345:;
  { u32 a_ = (u32)rax, b_ = (u32)0xa200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d235e;
  { u32 a_ = (u32)rax, b_ = (u32)0xa500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d235e:;
  rax = (u32)(M16((rdx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((rcx + 0x80)), xmm0);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2380:;
  M8((rcx + 0xe0)) = (u8)((u8)0x3u);
L_1801d2387:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rcx + 0x84)) = (u8)((u8)0x2u);
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) & (u32)0xffefffffu);
  M64((rcx + 0x28)) = (u64)(rax);
  M32((rcx + 0xd0)) = (u32)((u32)rax);
  M16((rcx + 0x54)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d23aa:;
  { u32 a_ = (u32)rax, b_ = (u32)0xad00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d242c;
  if (zf) goto L_1801d2423;
  { u32 a_ = (u32)rax, b_ = (u32)0xa700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2417;
  { u32 a_ = (u32)rax, b_ = (u32)0xab00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d23ea;
  { u32 a_ = (u32)rax, b_ = (u32)0xac00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rax = (u32)(M16((rdx + 0x2)));
  M16((rcx + 0x50)) = (u16)((u16)rax);
  rcx = (u32)((u32)rax);
  rax = M64((u64)ext::DAT_18079bef8);
  M32((rax + 0x2e0)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d23ea:;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x1000u);
  rdx = (u32)(M32((rcx + 0x20)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d240d;
  rdx = (u32)((u32)rdx & (u32)0xffffeeffu);
  M32((rcx + 0x20)) = (u32)((u32)rdx);
L_1801d2406:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d240d:;
  rax = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2417:;
  M8((rcx + 0xe0)) = (u8)((u8)0x4u);
  goto L_1801d2387;
L_1801d2423:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2b10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d242c:;
  { u32 a_ = (u32)rax, b_ = (u32)0xc000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2447;
  { u32 a_ = (u32)rax, b_ = (u32)0xc200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3950, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2447:;
  rax = (u32)(M16((rdx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  _mm_store_ss(MF((rcx + 0xf0)), xmm0);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2469:;
  rdx = (u32)(M8((rcx + 0x57)));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d2491;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d2499;
  M32((rcx + 0x1c)) = (u32)(M32((rcx + 0x1c)) + F6LN30());
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801d2499;
  M8((rcx + 0x57)) = (u8)((u8)0xffu);
  { u8 a_ = M8((rcx + 0x57)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2491:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rcx + 0x1c)) = (u32)((u32)rax);
  M8((rcx + 0x57)) = (u8)((u8)rdx);
L_1801d2499:;
  { u8 a_ = M8((rcx + 0x57)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d24a5:;
  { u32 a_ = (u32)rax, b_ = (u32)0xdb00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d25f5;
  if (zf) goto L_1801d25ec;
  { u32 a_ = (u32)rax, b_ = (u32)0xd300u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d2565;
  if (zf) goto L_1801d2555;
  { u32 a_ = (u32)rax, b_ = (u32)0xc700u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d2531;
  if (zf) goto L_1801d2528;
  { u32 a_ = (u32)rax, b_ = (u32)0xc400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2514;
  { u32 a_ = (u32)rax, b_ = (u32)0xc500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d24f2;
  { u32 a_ = (u32)rax, b_ = (u32)0xc600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d24f2:;
  { u8 a_ = M8((u64)ext::DAT_180b66360), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d2406;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax & (u32)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2514:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d40d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2528:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2531:;
  { u32 a_ = (u32)rax, b_ = (u32)0xd000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d254c;
  { u32 a_ = (u32)rax, b_ = (u32)0xd200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d36b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d254c:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3b00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2555:;
  rdx = (u32)(M16((rdx + 0x2)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2565:;
  { u32 a_ = (u32)rax, b_ = (u32)0xd800u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d25b7;
  if (zf) goto L_1801d25ae;
  { u32 a_ = (u32)rax, b_ = (u32)0xd500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2599;
  { u32 a_ = (u32)rax, b_ = (u32)0xd600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2590;
  { u32 a_ = (u32)rax, b_ = (u32)0xd700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3880, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2590:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2599:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180af8780;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d25ae:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d32b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d25b7:;
  { u32 a_ = (u32)rax, b_ = (u32)0xd900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d25e3;
  { u32 a_ = (u32)rax, b_ = (u32)0xda00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  { u32 a_ = M32((rcx + 0x4c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d21ed;
  rdx = rdx + (u64)0x2ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d25e3:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3390, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d25ec:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d25f5:;
  { u32 a_ = (u32)rax, b_ = (u32)0xe500u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d2672;
  if (zf) goto L_1801d2669;
  { u32 a_ = (u32)rax, b_ = (u32)0xdf00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d2649;
  if (zf) goto L_1801d263b;
  { u32 a_ = (u32)rax, b_ = (u32)0xdc00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2632;
  { u32 a_ = (u32)rax, b_ = (u32)0xdd00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2629;
  { u32 a_ = (u32)rax, b_ = (u32)0xde00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2629:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3bf0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2632:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3d40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d263b:;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x400u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d2649:;
  { u32 a_ = (u32)rax, b_ = (u32)0xe200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2660;
  { u32 a_ = (u32)rax, b_ = (u32)0xe400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2a60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2660:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d29b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2669:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2b60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2672:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d26b4;
  if (zf) goto L_1801d26ab;
  { u32 a_ = (u32)rax, b_ = (u32)0xe600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d26a2;
  { u32 a_ = (u32)rax, b_ = (u32)0xe700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2699;
  { u32 a_ = (u32)rax, b_ = (u32)0xf000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d26c2;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3a80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d2699:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2910, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d26a2:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d2d70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d26ab:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d33d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d26b4:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d26da;
  { u32 a_ = (u32)rax, b_ = (u32)0xf300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d26cc;
L_1801d26c2:;
  rax = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d26cc:;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x100000u);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801d26da:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3db0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801d2130)

// FUNCTION: MAIN 0x1801d2700
extern "C" __declspec(safebuffers) void FUN_1801d2700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = M32((rcx + 0x4c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1801d2717;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d2717:;
  rdx = M64((rcx + 0xb0));
  rdx = rdx + (u64)0x2ull;
  M64((rsp + 0x30)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801d3f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d273f;
  rdx = M64((rbx + 0x28));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d274a;
L_1801d273f:;
  { u8 a_ = M8((rdx + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = zf ? rdi : rdx;
L_1801d274a:;
  rax = (u32)(M8((rbx + 0x57)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d2823;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rax * 4 + 0x1d28ec + ((u64)ext::DAT_1801d28ec - (u64)&__ImageBase - 0x1d28ec))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d276b: goto L_1801d276b; case 0x1d2817: goto L_1801d2817; case 0x1d2833: goto L_1801d2833; case 0x1d2840: goto L_1801d2840; case 0x1d2849: goto L_1801d2849; case 0x1d28d2: goto L_1801d28d2; default: LIFT_TRAP(); return; }
L_1801d276b:;
  { u8 a_ = M8((u64)ext::DAT_180b66360), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d28df;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d28df;
  { u8 a_ = M8((u64)ext::DAT_180b66361), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d2823;
  rdx = M64((u64)ext::DAT_180b6b2d0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d27da;
  rdx = M64((rdx + 0xa8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d27da;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66604));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6660c));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((u64)ext::DAT_180b66362) = (u8)((u8)0xau);
  goto L_1801d2801;
L_1801d27da:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66604));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6660c));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((u64)ext::DAT_180b66362) = (u8)((u8)0x5u);
L_1801d2801:;
  _mm_store_ss(MF((u64)ext::DAT_180b6660c), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_180b66604), xmm0);
  M8((rbx + 0x57)) = (u8)(M8((rbx + 0x57)) + 1);
  M32((rbx + 0x1c)) = (u32)((u32)rdi);
L_1801d2817:;
  M32((rbx + 0x1c)) = (u32)(M32((rbx + 0x1c)) + F6LN30());
  { u32 a_ = M32((rbx + 0x1c)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
L_1801d281e:;
  if ((sf != of)) goto L_1801d2823;
  M8((rbx + 0x57)) = (u8)(M8((rbx + 0x57)) + 1);
L_1801d2823:;
  rax = (u32)((u32)0x1u);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d2833:;
  M8((rdx + 0x1283)) = (u8)((u8)0x9u);
  M8((rbx + 0x57)) = (u8)(M8((rbx + 0x57)) + 1);
  M32((rbx + 0x1c)) = (u32)((u32)rdi);
L_1801d2840:;
  M32((rbx + 0x1c)) = (u32)(M32((rbx + 0x1c)) + F6LN30());
  { u32 a_ = M32((rbx + 0x1c)), b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  goto L_1801d281e;
L_1801d2849:;
  rdx = M64((u64)ext::DAT_180b6b2d0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d2895;
  rdx = M64((rdx + 0xa8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d2895;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66604));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6660c));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679b8c)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675b2c)));
  M8((u64)ext::DAT_180b66362) = (u8)((u8)0xau);
  goto L_1801d28bc;
L_1801d2895:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66604));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6660c));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b2c)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679b88)));
  M8((u64)ext::DAT_180b66362) = (u8)((u8)0x5u);
L_1801d28bc:;
  _mm_store_ss(MF((u64)ext::DAT_180b6660c), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_180b66604), xmm0);
  M8((rbx + 0x57)) = (u8)(M8((rbx + 0x57)) + 1);
  M32((rbx + 0x1c)) = (u32)((u32)rdi);
L_1801d28d2:;
  M32((rbx + 0x1c)) = (u32)(M32((rbx + 0x1c)) + F6LN30());
  { u32 a_ = M32((rbx + 0x1c)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801d2823;
L_1801d28df:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d2700)

// FUNCTION: MAIN 0x1801d2910
extern "C" __declspec(safebuffers) void FUN_1801d2910_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d292e;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d292e:;
  rax = M64((rcx + 0xb0));
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)0xffu);
  rcx = (u32)(M16((rax + 0x2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d2956;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d2959;
L_1801d2956:;
  rax = (u32)((u16)rcx);
L_1801d2959:;
  M8((rbx + 0x42)) = (u8)((u8)rax);
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax + 0x4)));
  { u16 a_ = (u16)rcx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x30));
  if (!zf) goto L_1801d297f;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d2982;
L_1801d297f:;
  rax = (u32)((u16)rcx);
L_1801d2982:;
  rcx = (u64)ext::DAT_180b65ed0;
  M8((rbx + 0x56)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x42)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(cf));
  rax = (u32)((u32)rdx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d2910)

// FUNCTION: MAIN 0x1801d29b0
extern "C" __declspec(safebuffers) void FUN_1801d29b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d29ce;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d29ce:;
  rax = M64((rcx + 0xb0));
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)0xffu);
  rcx = (u32)(M16((rax + 0x2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d29f6;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d29f9;
L_1801d29f6:;
  rax = (u32)((u16)rcx);
L_1801d29f9:;
  M8((rbx + 0x42)) = (u8)((u8)rax);
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax + 0x4)));
  { u16 a_ = (u16)rcx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x30));
  if (!zf) goto L_1801d2a1f;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d2a22;
L_1801d2a1f:;
  rax = (u32)((u16)rcx);
L_1801d2a22:;
  rdx = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b65ed0;
  M8((rbx + 0x56)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18048c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x42)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(cf));
  rax = (u32)((u32)rdx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d29b0)

// FUNCTION: MAIN 0x1801d2a60
extern "C" __declspec(safebuffers) void FUN_1801d2a60_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d2a7e;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d2a7e:;
  rax = M64((rcx + 0xb0));
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)0xffu);
  rcx = (u32)(M16((rax + 0x2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d2aa6;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d2aa9;
L_1801d2aa6:;
  rax = (u32)((u16)rcx);
L_1801d2aa9:;
  M8((rbx + 0x42)) = (u8)((u8)rax);
  rax = M64((rbx + 0xb0));
  rcx = (u32)(M16((rax + 0x4)));
  { u16 a_ = (u16)rcx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x30));
  if (!zf) goto L_1801d2acf;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d2ad2;
L_1801d2acf:;
  rax = (u32)((u16)rcx);
L_1801d2ad2:;
  rdx = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b65ed0;
  M8((rbx + 0x56)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18048c880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x42)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(cf));
  rax = (u32)((u32)rdx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d2a60)

// FUNCTION: MAIN 0x1801d2ee0
extern "C" __declspec(safebuffers) void FUN_1801d2ee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rax - 0x38)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rdi = rcx;
  M32((rcx + 0x20)) = (u32)(M32((rcx + 0x20)) | (u32)0x20u);
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  rsi = (u32)(M16((rcx + 0xd0)));
  rdx = (u32)((u32)0x4eu);
  rcx = (rax - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)((u64)0x4000ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d2f5e;
  M16((rdi + 0xd0)) = (u16)(M16((rdi + 0xd0)) - 1);
L_1801d2f5e:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)((u64)0x8000ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d2fac;
  M16((rdi + 0xd0)) = (u16)(M16((rdi + 0xd0)) + 1);
L_1801d2fac:;
  rcx = (u32)(M16((rdi + 0xd0)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1801d2fbe;
  rcx = (u32)((u32)rbx);
  goto L_1801d2fcf;
L_1801d2fbe:;
  rax = (u32)((s32)(s16)M16((rdi + 0xd2)));
  rax = (u32)((u32)rax - 1);
  rcx = (u32)((s32)(s16)(u16)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rcx);
L_1801d2fcf:;
  M16((rdi + 0xd0)) = (u16)((u16)rcx);
  rbp = (u32)((u32)rbp | (u32)0xffffffffu);
  { u16 a_ = (u16)rcx, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d300e;
  M32((rsp + 0x80)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rbp);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d300e:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d313d;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)((u64)0x400ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x80)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d313d;
  rax = (u32)(M16((rdi + 0x5a)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d30be;
  rax = (u64)(s64)(s32)rax;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1d3154 + ((u64)ext::DAT_1801d3154 - (u64)&__ImageBase - 0x1d3154))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d308a: goto L_1801d308a; case 0x1d3091: goto L_1801d3091; case 0x1d3098: goto L_1801d3098; case 0x1d309f: goto L_1801d309f; case 0x1d30a6: goto L_1801d30a6; case 0x1d30ad: goto L_1801d30ad; case 0x1d30b2: goto L_1801d30b2; default: LIFT_TRAP(); return; }
L_1801d308a:;
  rdx = (u32)((u32)0x1u);
  goto L_1801d30c0;
L_1801d3091:;
  rdx = (u32)((u32)0x8u);
  goto L_1801d30c0;
L_1801d3098:;
  rdx = (u32)((u32)0x3u);
  goto L_1801d30c0;
L_1801d309f:;
  rdx = (u32)((u32)0x4u);
  goto L_1801d30c0;
L_1801d30a6:;
  rdx = (u32)((u32)0x5u);
  goto L_1801d30c0;
L_1801d30ad:;
  rdx = (u32)(M32((rdi + 0x38)));
  goto L_1801d30c0;
L_1801d30b2:;
  rax = M64((rdi + 0x28));
  rdx = (u32)(M32((rax + 0x11e4)));
  goto L_1801d30c0;
L_1801d30be:;
  rdx = (u32)((u32)rbx);
L_1801d30c0:;
  rax = (s64)(s16)M16((rdi + 0xd0));
  r8 = (u32)(M16((rdi + rax * 2 + 0x68)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d30df;
  r8 = (u32)((u32)0x84u);
L_1801d30df:;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x0u);
  rcx = (u32)((s32)(s16)M16((rdi + 0xd0)));
  rax = M64((u64)ext::DAT_18079bef8);
  M16((rax + 0x2dc)) = (u16)((u16)rcx);
  M32((rsp + 0x80)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rbp);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x20)) = (u32)(M32((rdi + 0x20)) & (u32)0xffffffdeu);
  M32((rdi + 0x20)) = (u32)(M32((rdi + 0x20)) | (u32)0x800u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ceea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x18)) = (u32)((u32)0x2u);
L_1801d313d:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d2ee0)

// FUNCTION: MAIN 0x1801d34a0
extern "C" __declspec(safebuffers) void FUN_1801d34a0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x58)) = (u64)(rbx);
  M64((rsp + 0x60)) = (u64)(rbp);
  M64((rsp + 0x68)) = (u64)(rsi);
  rbx = rcx;
  rax = M64((rcx + 0xb0));
  rdx = (u32)(M16((rax + 0x2)));
  rbp = (u32)(M16((rax + 0x4)));
  rcx = (u32)(M8((rcx + 0x57)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d350b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d356d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d35d8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d3686;
  M32((rbx + 0x1c)) = (u32)(M32((rbx + 0x1c)) + F6LN30());
  { u32 a_ = M32((rbx + 0x1c)), b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d3686;
  M8((rbx + 0x57)) = (u8)((u8)0xffu);
  goto L_1801d3686;
L_1801d350b:;
  rax = (u32)(M8((rbx + 0x120)));
  M8((rbx + 0x121)) = (u8)((u8)rax);
  rax = M64((rbx + 0x128));
  M64((rbx + 0x130)) = (u64)(rax);
  rax = M64((rbx + 0x138));
  M64((rbx + 0x140)) = (u64)(rax);
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d3556;
  rdx = (u32)((u16)rdx);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x128)) = (u64)(rax);
  goto L_1801d355d;
L_1801d3556:;
  M64((rbx + 0x128)) = (u64)(rdi);
L_1801d355d:;
  M8((rbx + 0x120)) = (u8)((u8)rdi);
  rax = (u32)((u16)rbp);
  M32((rbx + 0x1c)) = (u32)((u32)rax);
  M8((rbx + 0x57)) = (u8)(M8((rbx + 0x57)) + 1);
L_1801d356d:;
  rdx = M64((rbx + 0x128));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d35d5;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d3686;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d35af;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d35b2;
L_1801d35af:;
  rax = rdi;
L_1801d35b2:;
  M64((rbx + 0x138)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0x128));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d35d5:;
  M8((rbx + 0x57)) = (u8)(M8((rbx + 0x57)) + 1);
L_1801d35d8:;
  r8 = (u32)(M32((rbx + 0x1c)));
  r8 = (u32)((u32)r8 - F6LN30());
  M32((rbx + 0x1c)) = (u32)((u32)r8);
  r9 = M64((rbx + 0x130));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d365f;
  { u64 a_ = M64((rbx + 0x128)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d3602;
  M8((rbx + 0x121)) = (u8)((u8)0x80u);
  goto L_1801d3614;
L_1801d3602:;
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u16)rbp);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  M8((rbx + 0x121)) = (u8)((u8)rax);
L_1801d3614:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d365f;
  rdx = r9;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x130)) = (u64)(rdi);
  M8((rbx + 0x121)) = (u8)((u8)0x0u);
  rsi = M64((rbx + 0x140));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d3658;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d3658:;
  M64((rbx + 0x140)) = (u64)(rdi);
L_1801d365f:;
  { u64 a_ = M64((rbx + 0x128)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d367d;
  rcx = (u32)((u16)rbp);
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - M32((rbx + 0x1c)));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  M8((rbx + 0x120)) = (u8)((u8)rax);
L_1801d367d:;
  { u32 a_ = M32((rbx + 0x1c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d3686;
  M8((rbx + 0x57)) = (u8)(M8((rbx + 0x57)) + 1);
L_1801d3686:;
  { u8 a_ = M8((rbx + 0x57)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = (rdi & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rdi);
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d34a0)

// FUNCTION: MAIN 0x1801d3780
extern "C" __declspec(safebuffers) void FUN_1801d3780_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rcx = M64((rcx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d3874;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d3874;
  rax = M64((rdi + 0xb0));
  r9 = ((u64)&__ImageBase);
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = M64((rdi + 0x28));
  M64((rsp + 0x38)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r8 = (u32)(M16((rax + 0x2)));
  M64((rsp + 0x40)) = (u64)(rsi);
  rax = (u32)(M8((r8 + r9 + 0x7a11b0 + ((u64)ext::DAT_1807a11b0 - (u64)&__ImageBase - 0x7a11b0))));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d37f4;
  rcx = M64((rbx + 0xe80));
  rdx = (u32)(M32((rcx + rax * 4)));
  rsi = (rcx + rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d37f7;
L_1801d37f4:;
  rsi = rbp;
L_1801d37f7:;
  rax = (u32)(M8((r8 + r9 + 0x7a12b0 + ((u64)ext::DAT_1807a12b0 - (u64)&__ImageBase - 0x7a12b0))));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d3817;
  rcx = M64((rbx + 0xe80));
  rdx = (u32)(M32((rcx + rax * 4)));
  rdi = (rcx + rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d381a;
L_1801d3817:;
  rdi = rbp;
L_1801d381a:;
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  M64((rbx + 0xf38)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x40));
  M32((rbx + 0xf48)) = (u32)((u32)rbp);
  M16((rbx + 0xf4c)) = (u16)((u16)rbp);
  rbp = M64((rsp + 0x38));
  M64((rbx + 0xf40)) = (u64)(rdi);
  M32((rbx + 0xf50)) = (u32)((u32)0x5u);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  rbx = M64((rsp + 0x30));
L_1801d3874:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d3780)

// FUNCTION: MAIN 0x1801d3b00
extern "C" __declspec(safebuffers) void FUN_1801d3b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  r9 = rcx;
  r10 = M64((rcx + 0xb0));
  rcx = (u32)(M16((r10 + 0x2)));
  rcx = (u32)((u32)rcx - 1);
  rax = (u32)((u32)rax ^ (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d3b72;
  rdx = (s64)(s32)(u32)rcx;
  rcx = ((u64)&__ImageBase);
  r8 = (u32)(M32((rcx + rdx * 4 + 0x1d3bcc + ((u64)ext::DAT_1801d3bcc - (u64)&__ImageBase - 0x1d3bcc))));
  r8 = r8 + rcx;
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x1d3b3d: goto L_1801d3b3d; case 0x1d3b44: goto L_1801d3b44; case 0x1d3b4b: goto L_1801d3b4b; case 0x1d3b52: goto L_1801d3b52; case 0x1d3b59: goto L_1801d3b59; case 0x1d3b60: goto L_1801d3b60; case 0x1d3b66: goto L_1801d3b66; default: LIFT_TRAP(); return; }
L_1801d3b3d:;
  rdx = (u32)((u32)0x1u);
  goto L_1801d3b74;
L_1801d3b44:;
  rdx = (u32)((u32)0x8u);
  goto L_1801d3b74;
L_1801d3b4b:;
  rdx = (u32)((u32)0x3u);
  goto L_1801d3b74;
L_1801d3b52:;
  rdx = (u32)((u32)0x4u);
  goto L_1801d3b74;
L_1801d3b59:;
  rdx = (u32)((u32)0x5u);
  goto L_1801d3b74;
L_1801d3b60:;
  rdx = (u32)(M32((r9 + 0x38)));
  goto L_1801d3b74;
L_1801d3b66:;
  rcx = M64((r9 + 0x28));
  rdx = (u32)(M32((rcx + 0x11e4)));
  goto L_1801d3b74;
L_1801d3b72:;
  rdx = (u32)((u32)rax);
L_1801d3b74:;
  M32((rsp + 0x60)) = (u32)((u32)rax);
  r9 = M64((r9 + 0x28));
  r8 = (u32)(M16((r10 + 0x4)));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d3ba0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d3bc4;
L_1801d3ba0:;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d3bc4:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801d3b00)

// FUNCTION: MAIN 0x1801d3f90
extern "C" __declspec(safebuffers) void FUN_1801d3f90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M16((rdx)));
  { u16 a_ = (u16)rax, b_ = M16((u64)ext::DAT_180679b80); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d3fd0;
  rax = (u32)(M8((rdx + 0x2)));
  { u8 a_ = (u8)rax, b_ = M8((u64)ext::DAT_180679b82); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d3fd0;
  rax = (u32)((s32)(s8)M8((rdx + 0x3)));
  rax = (u32)((u32)rax - (u32)0x30u);
  rcx = (s64)(s32)(u32)rax;
  rax = M64((u64)ext::DAT_18079bef8);
  rdx = M64((rax + rcx * 8 + 0x310));
  rax = rdx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d3fd0:;
  rax = (u32)(M16((rdx)));
  { u16 a_ = (u16)rax, b_ = M16((u64)ext::DAT_180679b84); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4019;
  rax = (u32)(M8((rdx + 0x2)));
  rcx = (rsp + 0x20);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x3)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsp + 0x21)) = (u8)((u8)rax);
  M8((rsp + 0x22)) = (u8)((u8)0x0u);
  r8 = (u32)((rdx + 0x10));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670390), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f08b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d4019:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rax = (u32)((u32)0x102u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x215u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d4052;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
L_1801d4052:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4062;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d4062:;
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rdx = (rsp + 0x30);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  { u32 a_ = (u32)rbx, b_ = (u32)0x444u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d40bf;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d40a5;
  rax = (u32)(M32((rax + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d40bf;
L_1801d40a5:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rdx = (rsp + 0x30);
  rcx = (u32)((u32)0x445u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
L_1801d40bf:;
  rax = rdx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d3f90)

// FUNCTION: MAIN 0x1801d4730
extern "C" __declspec(safebuffers) void FUN_1801d4730_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x4c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1801d4884;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4884;
  rcx = M64((rcx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d4884;
  { u8 a_ = M8((rcx + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d477f;
  rax = M64((rdi + 0xb0));
  rdx = (u32)(M16((rax + 0x2)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f7f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d477f:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d4884;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d47a0;
  { u32 a_ = (u32)rax, b_ = (u32)0xef2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4884;
L_1801d47a0:;
  rcx = M64((rdi + 0x28));
  rdx = (u32)((u32)0x80u);
  r8 = (u32)((rdx - 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xb0));
  rcx = (u32)(M16((rax + 0x2)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d4884;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbx);
  rcx = (u32)(M32((rdx + rcx * 4 + 0x1d488c + ((u64)ext::DAT_1801d488c - (u64)&__ImageBase - 0x1d488c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d47de: goto L_1801d47de; case 0x1d47e5: goto L_1801d47e5; case 0x1d4813: goto L_1801d4813; case 0x1d481a: goto L_1801d481a; case 0x1d4821: goto L_1801d4821; case 0x1d4828: goto L_1801d4828; case 0x1d482f: goto L_1801d482f; case 0x1d4836: goto L_1801d4836; case 0x1d483d: goto L_1801d483d; case 0x1d4844: goto L_1801d4844; case 0x1d484b: goto L_1801d484b; case 0x1d4852: goto L_1801d4852; case 0x1d4859: goto L_1801d4859; case 0x1d487f: goto L_1801d487f; default: LIFT_TRAP(); return; }
L_1801d47de:;
  rbx = (u32)((u32)0x93u);
  goto L_1801d485e;
L_1801d47e5:;
  r9 = M64((rdi + 0x28));
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((u32)0x183u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rbx = (u32)((u32)0x8du);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d485e;
L_1801d4813:;
  rbx = (u32)((u32)0x94u);
  goto L_1801d485e;
L_1801d481a:;
  rbx = (u32)((u32)0x96u);
  goto L_1801d485e;
L_1801d4821:;
  rbx = (u32)((u32)0x97u);
  goto L_1801d485e;
L_1801d4828:;
  rbx = (u32)((u32)0x95u);
  goto L_1801d485e;
L_1801d482f:;
  rbx = (u32)((u32)0x8fu);
  goto L_1801d485e;
L_1801d4836:;
  rbx = (u32)((u32)0x92u);
  goto L_1801d485e;
L_1801d483d:;
  rbx = (u32)((u32)0x98u);
  goto L_1801d485e;
L_1801d4844:;
  rbx = (u32)((u32)0x99u);
  goto L_1801d485e;
L_1801d484b:;
  rbx = (u32)((u32)0x9au);
  goto L_1801d485e;
L_1801d4852:;
  rbx = (u32)((u32)0x9bu);
  goto L_1801d485e;
L_1801d4859:;
  rbx = (u32)((u32)0x91u);
L_1801d485e:;
  r8 = M64((rdi + 0x28));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d487f:;
  rbx = M64((rsp + 0x58));
L_1801d4884:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d4730)

// FUNCTION: MAIN 0x1801d49a0
extern "C" __declspec(safebuffers) void FUN_1801d49a0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x4c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1801d4a06;
  rcx = M64((rcx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d4a06;
  { u8 a_ = M8((rcx + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d49d0;
  rdx = (u32)((u32)0xa0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d49d0:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x28));
  { u32 a_ = (u32)rax, b_ = (u32)0x32fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d49eb;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4a10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d49eb:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x330u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4a06;
  rcx = M64((rbx + 0x28));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d4a40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801d4a06:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d49a0)

// FUNCTION: MAIN 0x1801d4b90
extern "C" __declspec(safebuffers) void FUN_1801d4b90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s32)(u32)rdx;
  rax = rax + rax;
  { u32 a_ = M32((rcx + rax * 8 + 0x8)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801d4bb4;
  M32((rcx + rax * 8 + 0x8)) = (u32)((u32)0xffffffffu);
  { u32 a_ = M32((rcx + rax * 8 + 0x8)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801d4bb4;
  M32((rcx + rax * 8 + 0x8)) = (u32)((u32)0xffffffffu);
L_1801d4bb4:;
  LIFT_RET
}
LIFT_STUB(FUN_1801d4b90)

// FUNCTION: MAIN 0x1801d4ee0
extern "C" __declspec(safebuffers) void FUN_1801d4ee0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_1801d4f04;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d5066;
L_1801d4f04:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4f53;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d500f;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4f53;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d500f;
L_1801d4f53:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d4fbd;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4fbd;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4fbd;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4f9e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d4fbd;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d4f9e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d4fbd;
L_1801d4f9e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xb0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801d4fb3;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_1801d4fbd;
L_1801d4fb3:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_1801d4fbd:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d500f;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d500f;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d500f;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d5005;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d5005;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801d500f;
L_1801d5005:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801d500f:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d5061;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d5061;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d5061;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801d5061;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xb0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801d5057;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1801d5061;
L_1801d5057:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801d5061:;
  rdi = M64((rsp + 0x40));
L_1801d5066:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d51a8;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1d51b8 + ((u64)ext::DAT_1801d51b8 - (u64)&__ImageBase - 0x1d51b8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d5089: goto L_1801d5089; case 0x1d50a1: goto L_1801d50a1; case 0x1d50c0: goto L_1801d50c0; case 0x1d50df: goto L_1801d50df; case 0x1d50fe: goto L_1801d50fe; case 0x1d511d: goto L_1801d511d; case 0x1d513c: goto L_1801d513c; case 0x1d515b: goto L_1801d515b; case 0x1d517a: goto L_1801d517a; case 0x1d5199: goto L_1801d5199; default: LIFT_TRAP(); return; }
L_1801d5089:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d83a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d50a1:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d8560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d50c0:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d7e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d50df:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d7bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d50fe:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d7d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d511d:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d7ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d513c:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d7ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d515b:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d7f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d517a:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d8200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d5199:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801d7990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d51a8:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d4ee0)

// FUNCTION: MAIN 0x1801d52b0
extern "C" __declspec(safebuffers) void FUN_1801d52b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0x100ull;
  M64((rbp - 0x49)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rbx = rcx;
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rcx = (u32)(M8((rbx + 0x124c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d5655;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d5677;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d5457;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d56b1;
  rdx = M64((rax + 0xa8));
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1244)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
  { u8 a_ = M8((rbx + 0x124d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d5383;
  r9 = (rbx + 0xb0);
  r8 = (rbp - 0x79);
  rdx = (u32)((u32)0x20u);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049ee10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (rbp - 0x79);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0xd));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d5429;
L_1801d5383:;
  rax = (u32)(M32((rbx + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rbp - 0x79);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d53e2;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rcx + 0xe));
  if (!zf) goto L_1801d53b8;
  rdx = (u32)((rcx + 0x7));
L_1801d53b8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x67);
  M64((rbp + 0x6f)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbp + 0x67)) = (u32)((u32)rdi);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x114u);
  rdx = (u32)((rdi + 0x5));
  goto L_1801d540e;
L_1801d53e2:;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x67);
  M64((rbp + 0x6f)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbp + 0x67)) = (u32)((u32)rdi);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x8fu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801d540e:;
  rax = (u32)(M32((rbp + 0x67)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d5429:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  M8((rbx + 0x124c)) = (u8)((u8)0x0u);
  goto L_1801d56b1;
L_1801d5457:;
  rax = M64((rax + 0xa8));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm3 = xmm6;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1230);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x79);
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x1248)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  M64((rsp + 0x20)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x55)));
  _mm_store_ss(MF((rbx + 0x1244)), xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  r8 = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r8 + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801d558b;
  _mm_store_ss(MF((r8 + 0x4)), xmm0);
  M32((rbx + 0x1248)) = (u32)((u32)rdi);
  M8((rbx + 0x124c)) = (u8)((u8)0x3u);
  goto L_1801d5603;
L_1801d558b:;
  rdx = (rbp - 0x69);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x65)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x69)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm2 = _mm_load_ss(MF((rbp - 0x61)));
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679928)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801d55d4;
  M8((rbx + 0x124c)) = (u8)((u8)rdi);
L_1801d55d4:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1248)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rbx + 0x1248)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679050));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d5603;
  M32((rbx + 0x1248)) = (u32)((u32)0xc1000000u);
L_1801d5603:;
  { u8 a_ = M8((rbx + 0x124d)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d56b1;
  { u32 a_ = M32((rbx + 0x1240)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d56b1;
  rax = (u32)((u32)0x1eu);
  rdx = (rsi + 0x80);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((rax + 0x15));
  xmm2 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1240)) = (u32)(M32((rbx + 0x1240)) | (u32)rax);
  goto L_1801d56b1;
L_1801d5655:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1801d5677:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d5689;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d5690;
L_1801d5689:;
  M8((rbx + 0x124c)) = (u8)((u8)0x0u);
L_1801d5690:;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d56b1:;
  r11 = (rsp + 0x100);
  rbx = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d52b0)

// FUNCTION: MAIN 0x1801d56d0
extern "C" __declspec(safebuffers) void FUN_1801d56d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = (u32)((u32)rdx);
  rbx = (u32)((u32)r8);
  rdx = (u32)((u32)0x11u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  rcx = (rax + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rdi + 0x124d)) = (u8)((u8)rbx);
  rbx = M64((rsp + 0x30));
  M8((rdi + 0x124c)) = (u8)((u8)rsi);
  rsi = M64((rsp + 0x38));
  M32((rdi + 0x1248)) = (u32)((u32)rax);
  M32((rdi + 0x1240)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d56d0)

// FUNCTION: MAIN 0x1801d57b0
extern "C" __declspec(safebuffers) void FUN_1801d57b0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1801d5b18;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1d5b20 + ((u64)ext::DAT_1801d5b20 - (u64)&__ImageBase - 0x1d5b20))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1d57dc: goto L_1801d57dc; case 0x1d5904: goto L_1801d5904; case 0x1d5992: goto L_1801d5992; case 0x1d5a0e: goto L_1801d5a0e; case 0x1d5a2c: goto L_1801d5a2c; case 0x1d5a94: goto L_1801d5a94; case 0x1d5ab2: goto L_1801d5ab2; case 0x1d5b02: goto L_1801d5b02; default: LIFT_TRAP(); return; }
L_1801d57dc:;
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
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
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
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  _mm_store_ss(MF((rsi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  M32((rsi + 0xe54)) = (u32)((u32)0x40900000u);
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
L_1801d5904:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801d5933;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d5933:;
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
L_1801d5992:;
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
  rdx = rdx + M64((rcx + rdx + 0x50));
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
L_1801d5a0e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d5a20;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d5a20:;
  rax = M64((rsi + 0xa8));
  goto L_1801d5933;
L_1801d5a2c:;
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
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d5a94:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an00 30 Hz frame timer
  if (!zf) goto L_1801d5b18;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d5ab2:;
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
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d5b02:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d5b18;
  M32((rsi + 0xe34)) = (u32)((u32)0x801u);
L_1801d5b18:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d57b0)

// FUNCTION: MAIN 0x1801d5b40
extern "C" __declspec(safebuffers) void FUN_1801d5b40_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d5ce1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d5d8a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d5b82;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d5c56;
  goto L_1801d5da2;
L_1801d5b82:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801d5bcd;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  goto L_1801d5c1c;
L_1801d5bcd:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x150));
  rax = (u32)((u32)rax & (u32)0x3u);
  rdx = M64((rbx + rdi + 0xa8));
  r8 = r8 + rdi;
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
L_1801d5c1c:;
  r9 = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d5c56:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d5c91;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d5cb1;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801d5ca2;
L_1801d5c91:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d5cb1;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801d5ca2:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d5cb1:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an00 30 Hz frame timer
  if (!zf) goto L_1801d5da2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801d5da2;
L_1801d5ce1:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x138));
  r9 = (u32)((rbp + 0x2));
  rdx = M64((rbx + rdi + 0x90));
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
L_1801d5d8a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an00 30 Hz frame timer
  if (!zf) goto L_1801d5da2;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d5da2:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801d5b40)

// FUNCTION: MAIN 0x1801d5dd0
extern "C" __declspec(safebuffers) void FUN_1801d5dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d61fa;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rdi);
  M64((rsp + 0x78)) = (u64)(r14);
  r14 = (u32)((u32)0x4u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1d6200 + ((u64)ext::DAT_1801d6200 - (u64)&__ImageBase - 0x1d6200))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1d5e1b: goto L_1801d5e1b; case 0x1d5f2f: goto L_1801d5f2f; case 0x1d5f5b: goto L_1801d5f5b; case 0x1d5fd2: goto L_1801d5fd2; case 0x1d5ffa: goto L_1801d5ffa; case 0x1d60b0: goto L_1801d60b0; case 0x1d613a: goto L_1801d613a; case 0x1d61b6: goto L_1801d61b6; default: LIFT_TRAP(); return; }
L_1801d5e1b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d5e99;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x148));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xa0));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r14);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)((u8)0x1u);
  goto L_1801d5f29;
L_1801d5e99:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  if (zf) goto L_1801d5edc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x118));
  rdx = M64((rbx + rdi + 0x70));
  goto L_1801d5ef1;
L_1801d5edc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x160));
  rdx = M64((rbx + rdi + 0xc0));
L_1801d5ef1:;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)0xau);
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801d5f29:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d5f2f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d61e1;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2u);
  r14 = (u32)(zf ? (u32)rax : (u32)r14);
  M8((rsi + 0xe36)) = (u8)((u8)r14);
  goto L_1801d61e1;
L_1801d5f5b:;
  rbx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = M64((rcx + rbx + 0xc8));
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d5fd2:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): an00 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801d61e1;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801d61e1;
L_1801d5ffa:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a0))));
  _mm_store_ss(MF((rsi + 0x1160)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a4))));
  _mm_store_ss(MF((rsi + 0x1164)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a8))));
  _mm_store_ss(MF((rsi + 0x1168)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xeu);
  M8((rsi + 0xe37)) = (u8)((u8)rbp);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
L_1801d60b0:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d60d8;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801d60d8:;
  rcx = (u32)(M32((rsi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rsi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801d6116;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xcu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801d610e;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801d610e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_1801d6116:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c10));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d61e1;
L_1801d613a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  if (zf) goto L_1801d6165;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xe0));
  rdx = M64((rbx + rdi + 0x20));
  goto L_1801d6177;
L_1801d6165:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xe8));
  rdx = M64((rbx + rdi + 0x28));
L_1801d6177:;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)0xau);
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d61b6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d61e1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d61d7;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801d61e1;
L_1801d61d7:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801d61e1:;
  r14 = M64((rsp + 0x78));
  rdi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801d61fa:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d5dd0)

// FUNCTION: MAIN 0x1801d6220
extern "C" __declspec(safebuffers) void FUN_1801d6220_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801d6356;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d63d4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d625e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d62da;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d625e:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x140));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0x98));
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
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802033b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801d62da:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6303;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801d6303:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (animals): once at this animation frame
  if (zf) goto L_1801d6319;
  { u32 a_ = (u32)rax, b_ = (u32)0x24u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (animals): once at this animation frame
  if (!zf) goto L_1801d63e4;
L_1801d6319:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rdx = (u32)((r9 + 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d6356:;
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
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180204760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d63d4:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an00 30 Hz frame timer
  if (!zf) goto L_1801d63e4;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d63e4:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d6220)

// FUNCTION: MAIN 0x1801d63f0
extern "C" __declspec(safebuffers) void FUN_1801d63f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (u32)(M8((rsi + 0xe36)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  if (zf) goto L_1801d65e1;
  M64((rsp + 0x60)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d656e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d65c6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d6479;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d6521;
L_1801d645f:;
  rdi = M64((rsp + 0x60));
L_1801d6464:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d6479:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x150));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xa8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rsi + 0x11a0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u8)rax);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d6521:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d645f;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d654c;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801d645f;
L_1801d654c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801d645f;
L_1801d656e:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x148));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xa0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d65c6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d645f;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801d645f;
L_1801d65e1:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d670b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d67c7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d6605;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d66c9;
  goto L_1801d6464;
L_1801d6605:;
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
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d66af;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6692;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801d6692:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801d66af:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rcx);
L_1801d66c9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6464;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d67e7;
L_1801d66e9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801d6464;
L_1801d670b:;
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
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d678f;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801d678f:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x2u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rcx);
L_1801d67c7:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6464;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d66e9;
L_1801d67e7:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801d6464;
}
LIFT_STUB(FUN_1801d63f0)

// FUNCTION: MAIN 0x1801d6b50
extern "C" __declspec(safebuffers) void FUN_1801d6b50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6c95;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d6d79;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d6b85;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d6c59;
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d6b85:;
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rdi)));
  xmm7 = _mm_add_ss(xmm7, xmm6);
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x150));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0xa8));
  r8 = r8 + rdi;
  rcx = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rsi + 0x11a0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801d6c59:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6d8b;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6c85;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d6c85:;
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d6c95:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6d06;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  goto L_1801d6d6f;
L_1801d6d06:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x8u);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
L_1801d6d6f:;
  rax = (u32)((u8)rax);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d6d79:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6d8b;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d6d8b:;
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d6b50)

// FUNCTION: MAIN 0x1801d6da0
extern "C" __declspec(safebuffers) void FUN_1801d6da0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801d6f55;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d6fec;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d6dd8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d6eca;
  goto L_1801d7004;
L_1801d6dd8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801d6e2f;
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
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d6e9e;
L_1801d6e2f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x150));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xa8));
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
L_1801d6e9e:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d6eca:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d6f05;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d6f25;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801d6f16;
L_1801d6f05:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d6f25;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801d6f16:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d6f25:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an00 30 Hz frame timer
  if (!zf) goto L_1801d7004;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801d7004;
L_1801d6f55:;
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
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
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
L_1801d6fec:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an00 30 Hz frame timer
  if (!zf) goto L_1801d7004;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d7004:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801d6da0)

// FUNCTION: MAIN 0x1801d7020
extern "C" __declspec(safebuffers) void FUN_1801d7020_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d7283;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1d728c + ((u64)ext::DAT_1801d728c - (u64)&__ImageBase - 0x1d728c))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1d705b: goto L_1801d705b; case 0x1d70de: goto L_1801d70de; case 0x1d70ff: goto L_1801d70ff; case 0x1d7186: goto L_1801d7186; case 0x1d71a7: goto L_1801d71a7; case 0x1d7207: goto L_1801d7207; default: LIFT_TRAP(); return; }
L_1801d705b:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x6));
  r8 = M64((rbx + rdi + 0x150));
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
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d70de:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an00 30 Hz frame timer
  if (!zf) goto L_1801d7274;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801d7274;
L_1801d70ff:;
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
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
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
  if (zf) goto L_1801d7180;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + (u16)0x3cu);
L_1801d7180:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d7186:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an00 30 Hz frame timer
  if (!zf) goto L_1801d7274;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801d7274;
L_1801d71a7:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x140));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0x98));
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
L_1801d7207:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d7230;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801d7230:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (animals): once at this animation frame
  if (zf) goto L_1801d7242;
  { u32 a_ = (u32)rax, b_ = (u32)0x24u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (animals): once at this animation frame
  if (!zf) goto L_1801d7274;
L_1801d7242:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rax);
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d7274:;
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x70));
L_1801d7283:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d7020)

// FUNCTION: MAIN 0x1801d72b0
extern "C" __declspec(safebuffers) void FUN_1801d72b0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801d7860;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d76a7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d7846;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d7846;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1d7964 + ((u64)ext::DAT_1801d7964 - (u64)&__ImageBase - 0x1d7964))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d7310: goto L_1801d7310; case 0x1d73df: goto L_1801d73df; case 0x1d7448: goto L_1801d7448; case 0x1d7494: goto L_1801d7494; case 0x1d74d2: goto L_1801d74d2; case 0x1d7558: goto L_1801d7558; case 0x1d7611: goto L_1801d7611; case 0x1d767b: goto L_1801d767b; default: LIFT_TRAP(); return; }
L_1801d7310:;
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
  r8 = M64((rbx + rdi + 0x130));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x88));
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
  if (!zf) goto L_1801d73b2;
  M32((rsi + 0xe54)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d73c9;
L_1801d73b2:;
  M32((rsi + 0xe54)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
L_1801d73c9:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801d73df:;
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
  if (cf) goto L_1801d7433;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801d7433:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d7846;
L_1801d7448:;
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
  r8 = M64((rcx + rdx + 0x100));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801d7494:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d74a6;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801d74a6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d7846;
L_1801d74d2:;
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
  rdx = M64((rcx + rbx + 0x58));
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
L_1801d7558:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d758d;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d758d;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801d758d:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an00 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801d7846;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801d7846;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801d7846;
L_1801d7611:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)((u32)rax + (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x1));
  r8 = M64((rbx + rdi + 0x108));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x60));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801d767b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d7846;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d7953;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
  goto L_1801d7846;
L_1801d76a7:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d76c0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d776e;
  goto L_1801d7846;
L_1801d76c0:;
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
  r8 = M64((rbx + rdi + 0x128));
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
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801d776e:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an00 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801d7812;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801d7812;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
L_1801d7812:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d7846;
L_1801d7829:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
L_1801d7846:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d7860:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d7876;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d78fe;
  goto L_1801d7846;
L_1801d7876:;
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
  r8 = M64((rbx + rdi + 0x120));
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
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_1801d78fe:;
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
  if (!zf) goto L_1801d7846;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d7829;
L_1801d7953:;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801d7846;
}
LIFT_STUB(FUN_1801d72b0)

// FUNCTION: MAIN 0x1801d7bf0
extern "C" __declspec(safebuffers) void FUN_1801d7bf0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801d7c13;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d7d09;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d7c13:;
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
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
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
  if (cf) goto L_1801d7cc4;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801d7cdc;
L_1801d7cc4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801d7cdc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d7cdc;
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
L_1801d7cdc:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rsi = M64((rsp + 0x50));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801d7d09:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801d7d4f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801d7d4f:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d7bf0)

// FUNCTION: MAIN 0x1801d7e10
extern "C" __declspec(safebuffers) void FUN_1801d7e10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rsi = (u32)((u32)0xau);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d7e47;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d7ea0;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d7e47:;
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
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0x1170)) = (u32)((u32)rdi);
  M16((rbx + 0xe3e)) = (u16)((u16)rsi);
L_1801d7ea0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rbx + 0x1160);
  rcx = rbx;
  rdx = rdi;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d7edc;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801d7ee4;
L_1801d7edc:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801d7ee4:;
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
  if ((cf | zf)) goto L_1801d7f3c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d7f3c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801d7f3c:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d7e10)

// FUNCTION: MAIN 0x1801d8870
extern "C" __declspec(safebuffers) void FUN_1801d8870_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_1801d8894;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d89ce;
L_1801d8894:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d88d0;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d8977;
L_1801d88d0:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d8943;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d8943;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d8943;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d8915;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d8915;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d8943;
L_1801d8915:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d8939;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801d8943;
L_1801d8939:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801d8943:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d8977;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d8977;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d8977;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1801d8977:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d89c9;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d89c9;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d89c9;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801d89c9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d89bf;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1801d89c9;
L_1801d89bf:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801d89c9:;
  rdi = M64((rsp + 0x40));
L_1801d89ce:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d8ab3;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1d8ac4 + ((u64)ext::DAT_1801d8ac4 - (u64)&__ImageBase - 0x1d8ac4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d89f1: goto L_1801d89f1; case 0x1d8a09: goto L_1801d8a09; case 0x1d8a28: goto L_1801d8a28; case 0x1d8a47: goto L_1801d8a47; case 0x1d8a66: goto L_1801d8a66; case 0x1d8a85: goto L_1801d8a85; case 0x1d8aa4: goto L_1801d8aa4; default: LIFT_TRAP(); return; }
L_1801d89f1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801db670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d8a09:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801db9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d8a28:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801db240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d8a47:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801daeb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d8a66:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801db460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d8a85:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801dae20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d8aa4:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801db3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d8ab3:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d8870)

// FUNCTION: MAIN 0x1801d8e70
extern "C" __declspec(safebuffers) void FUN_1801d8e70_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801d9025;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d90c8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d8ea8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d8f9a;
  goto L_1801d90e0;
L_1801d8ea8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801d8eff;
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
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801d8f6e;
L_1801d8eff:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1c0));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xc8));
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
L_1801d8f6e:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d8f9a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d8fd5;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d8ff5;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801d8fe6;
L_1801d8fd5:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d8ff5;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801d8fe6:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801d8ff5:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an01 30 Hz frame timer
  if (!zf) goto L_1801d90e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801d90e0;
L_1801d9025:;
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
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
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
L_1801d90c8:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an01 30 Hz frame timer
  if (!zf) goto L_1801d90e0;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d90e0:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801d8e70)

// FUNCTION: MAIN 0x1801d9100
extern "C" __declspec(safebuffers) void FUN_1801d9100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d9422;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1d9428 + ((u64)ext::DAT_1801d9428 - (u64)&__ImageBase - 0x1d9428))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1d9140: goto L_1801d9140; case 0x1d91eb: goto L_1801d91eb; case 0x1d9206: goto L_1801d9206; case 0x1d92bd: goto L_1801d92bd; case 0x1d9370: goto L_1801d9370; case 0x1d93d0: goto L_1801d93d0; case 0x1d940e: goto L_1801d940e; default: LIFT_TRAP(); return; }
L_1801d9140:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  if (zf) goto L_1801d9186;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x4u);
  rax = (u32)((rax + rax * 2));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1e0));
  rdx = M64((rbx + rdi + 0xe8));
  goto L_1801d91af;
L_1801d9186:;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x4u);
  rax = (u32)((rax + rax * 2));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1b8));
  rdx = M64((rbx + rdi + 0xc0));
L_1801d91af:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
L_1801d91eb:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d940e;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801d940e;
L_1801d9206:;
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
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a0))));
  _mm_store_ss(MF((rsi + 0x1160)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a4))));
  _mm_store_ss(MF((rsi + 0x1164)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a8))));
  _mm_store_ss(MF((rsi + 0x1168)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xeu);
  M16((rsi + 0xe3c)) = (u16)((u16)rbp);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
L_1801d92bd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801d9325;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d931e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d931e;
  M32((rsi + 0xe34)) = (u32)((u32)0x501u);
  goto L_1801d940e;
L_1801d931e:;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801d9325:;
  rcx = (u32)(M32((rsi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rsi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801d940e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xcu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1801d9361;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801d9361:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801d940e;
L_1801d9370:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x180));
  r9 = (u32)((rbp + 0xa));
  rdx = M64((rbx + rdi + 0x88));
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
L_1801d93d0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d940e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d93f1;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801d940e;
L_1801d93f1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801d940e:;
  rdi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801d9422:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d9100)

// FUNCTION: MAIN 0x1801d9540
extern "C" __declspec(safebuffers) void FUN_1801d9540_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9691;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d970f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d957e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d95fa;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d957e:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1b0));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xb8));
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
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802033b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801d95fa:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9623;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801d9623:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffff4u);
  { u32 a_ = (u32)rax, b_ = (u32)0x38u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d971f;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x1d9734 + ((u64)ext::DAT_1801d9734 - (u64)&__ImageBase - 0x1d9734))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x1d972c + ((u64)ext::DAT_1801d972c - (u64)&__ImageBase - 0x1d972c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d9654: goto L_1801d9654; case 0x1d971f: goto L_1801d971f; default: LIFT_TRAP(); return; }
L_1801d9654:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rdx = (u32)((r9 + 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d9691:;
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
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180204760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d970f:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an01 30 Hz frame timer
  if (!zf) goto L_1801d971f;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d971f:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d9540)

// FUNCTION: MAIN 0x1801d9770
extern "C" __declspec(safebuffers) void FUN_1801d9770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (u32)(M8((rsi + 0xe36)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  if (zf) goto L_1801d9961;
  M64((rsp + 0x60)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d98ee;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d9946;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d97f9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d98a1;
L_1801d97df:;
  rdi = M64((rsp + 0x60));
L_1801d97e4:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d97f9:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1c0));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xc8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rsi + 0x11a0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u8)rax);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801d98a1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d97df;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d98cc;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801d97df;
L_1801d98cc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801d97df;
L_1801d98ee:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1b8));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xc0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d9946:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d97df;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801d97df;
L_1801d9961:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9a8b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d9b47;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d9985;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d9a49;
  goto L_1801d97e4;
L_1801d9985:;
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
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801d9a2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9a12;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801d9a12:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801d9a2f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rcx);
L_1801d9a49:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d97e4;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d9b67;
L_1801d9a69:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801d97e4;
L_1801d9a8b:;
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
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9b0f;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801d9b0f:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x2u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rcx);
L_1801d9b47:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d97e4;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9a69;
L_1801d9b67:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801d97e4;
}
LIFT_STUB(FUN_1801d9770)

// FUNCTION: MAIN 0x1801d9ce0
extern "C" __declspec(safebuffers) void FUN_1801d9ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9ea5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d9fe3;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801d9d2c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801d9d73;
L_1801d9d1c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801d9d21:;
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d9d2c:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801d9d73:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9dbf;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801d9e41;
L_1801d9dbf:;
  xmm0 = _mm_load_ss(MF((rsi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801d9e41;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801d9dfb;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801d9dfb:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801d9e1e;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801d9e1e:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801d9e41;
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801d9e41:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffff4u);
  { u32 a_ = (u32)rax, b_ = (u32)0x38u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801d9d1c;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x1da00c + ((u64)ext::DAT_1801da00c - (u64)&__ImageBase - 0x1da00c))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x1da004 + ((u64)ext::DAT_1801da004 - (u64)&__ImageBase - 0x1da004))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1d9d1c: goto L_1801d9d1c; case 0x1d9e72: goto L_1801d9e72; default: LIFT_TRAP(); return; }
L_1801d9e72:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801d9ea5:;
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801d9f4c;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801d9f4c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  if (zf) goto L_1801d9f38;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x110));
  rdx = M64((rbx + rdi + 0x18));
L_1801d9f06:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = rdx + rdi;
  r9 = (u32)((u32)0xau);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  goto L_1801d9f8a;
L_1801d9f38:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x118));
  rdx = M64((rbx + rdi + 0x20));
  goto L_1801d9f06;
L_1801d9f4c:;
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
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
L_1801d9f8a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x70));
  rcx = (u32)((rdx - 0x6e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  M32((rsi + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
L_1801d9fe3:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801d9d21;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801d9ce0)

// FUNCTION: MAIN 0x1801da1e0
extern "C" __declspec(safebuffers) void FUN_1801da1e0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801da395;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801da438;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801da218;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801da30a;
  goto L_1801da450;
L_1801da218:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801da26f;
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
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801da2de;
L_1801da26f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1c0));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xc8));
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
L_1801da2de:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801da30a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801da345;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801da365;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801da356;
L_1801da345:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801da365;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801da356:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801da365:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an01 30 Hz frame timer
  if (!zf) goto L_1801da450;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801da450;
L_1801da395:;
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
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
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
L_1801da438:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an01 30 Hz frame timer
  if (!zf) goto L_1801da450;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801da450:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801da1e0)

// FUNCTION: MAIN 0x1801da470
extern "C" __declspec(safebuffers) void FUN_1801da470_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801da6ec;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  rax = (u32)(M32((rbx + rax * 4 + 0x1da6f4 + ((u64)ext::DAT_1801da6f4 - (u64)&__ImageBase - 0x1da6f4))));
  rax = rax + rbx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x1da4a6: goto L_1801da4a6; case 0x1da533: goto L_1801da533; case 0x1da55f: goto L_1801da55f; case 0x1da5e6: goto L_1801da5e6; case 0x1da612: goto L_1801da612; case 0x1da661: goto L_1801da661; default: LIFT_TRAP(); return; }
L_1801da4a6:;
  M64((rsp + 0x70)) = (u64)(rdi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = M64((rcx + 0xe80));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x8));
  r8 = M64((rbx + rdi + 0x1c0));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xc8));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x70));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801da533:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an01 30 Hz frame timer
  if (!zf) goto L_1801da6e2;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801da55f:;
  rdx = M64((rcx + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799c4)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801da5e0;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + (u16)0x2du);
L_1801da5e0:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801da5e6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an01 30 Hz frame timer
  if (!zf) goto L_1801da6e2;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801da612:;
  rdx = M64((rcx + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801da661:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801da68a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801da68a:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffff4u);
  { u32 a_ = (u32)rax, b_ = (u32)0x38u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801da6e2;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rbx + rax + 0x1da714 + ((u64)ext::DAT_1801da714 - (u64)&__ImageBase - 0x1da714))));
  rcx = (u32)(M32((rbx + rax * 4 + 0x1da70c + ((u64)ext::DAT_1801da70c - (u64)&__ImageBase - 0x1da70c))));
  rcx = rcx + rbx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1da6b0: goto L_1801da6b0; case 0x1da6e2: goto L_1801da6e2; default: LIFT_TRAP(); return; }
L_1801da6b0:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801da6e2:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
L_1801da6ec:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801da470)

// FUNCTION: MAIN 0x1801da750
extern "C" __declspec(safebuffers) void FUN_1801da750_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801dacd6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801dab34;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801daddb;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801daddb;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1dadf8 + ((u64)ext::DAT_1801dadf8 - (u64)&__ImageBase - 0x1dadf8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1da7b0: goto L_1801da7b0; case 0x1da862: goto L_1801da862; case 0x1da8cb: goto L_1801da8cb; case 0x1da93b: goto L_1801da93b; case 0x1da979: goto L_1801da979; case 0x1daa07: goto L_1801daa07; case 0x1daac0: goto L_1801daac0; case 0x1dab1f: goto L_1801dab1f; default: LIFT_TRAP(); return; }
L_1801da7b0:;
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
  r8 = M64((rbx + rdi + 0x1a0));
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
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801da862:;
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
  if (cf) goto L_1801da8b6;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801da8b6:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801daddb;
L_1801da8cb:;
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
  r8 = M64((rcx + rdx + 0x1f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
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
L_1801da93b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801da94d;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801da94d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801daddb;
L_1801da979:;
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
  r8 = M64((rbx + rdi + 0x170));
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
L_1801daa07:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801daa3c;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801daa3c;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801daa3c:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an01 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801daddb;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801daddb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801daddb;
L_1801daac0:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  r9 = (u32)((rbp + 0x3));
  r8 = M64((rbx + rdi + 0x178));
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
L_1801dab1f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801daddb;
  goto L_1801dadbe;
L_1801dab34:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dab4d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dabfb;
  goto L_1801daddb;
L_1801dab4d:;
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
  r8 = M64((rbx + rdi + 0x1e8));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xf0));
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
L_1801dabfb:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an01 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801dac9f;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801dac9f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
L_1801dac9f:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801daddb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dadbe;
  M32((rsi + 0xe34)) = (u32)((u32)0x40001u);
  goto L_1801daddb;
L_1801dacd6:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dacef;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dad7a;
  goto L_1801daddb;
L_1801dacef:;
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
  r8 = M64((rbx + rdi + 0x198));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xa0));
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
L_1801dad7a:;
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
  if (!zf) goto L_1801daddb;
L_1801dadbe:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801daddb:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801da750)

// FUNCTION: MAIN 0x1801daeb0
extern "C" __declspec(safebuffers) void FUN_1801daeb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801db20b;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1db214 + ((u64)ext::DAT_1801db214 - (u64)&__ImageBase - 0x1db214))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1daee1: goto L_1801daee1; case 0x1daffd: goto L_1801daffd; case 0x1db02e: goto L_1801db02e; case 0x1db099: goto L_1801db099; case 0x1db0d8: goto L_1801db0d8; case 0x1db124: goto L_1801db124; case 0x1db191: goto L_1801db191; case 0x1db1dd: goto L_1801db1dd; default: LIFT_TRAP(); return; }
L_1801daee1:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  r9 = (u32)((rbp + 0x4));
  r8 = M64((rbx + rdi + 0x148));
  rcx = rsi;
  rdx = M64((rbx + rdi + 0x50));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = rdx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  rdx = rsi;
  rcx = rbx;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c20));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  rdi = M64((rsp + 0x60));
  if (cf) goto L_1801daf9d;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  goto L_1801dafb5;
L_1801daf9d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801dafb5;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dafb5;
  M32((rsi + 0xb4)) = (u32)((u32)rbp);
L_1801dafb5:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbx = M64((rsp + 0x50));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801daffd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): an01 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801db01c;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801db01c:;
  rcx = rsi;
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801db02e:;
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
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe54)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801db099:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801db0ab;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801db0ab:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_1806777cc))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  goto L_1801db167;
L_1801db0d8:;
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
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801db124:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_1806777cc))));   // F6 (animals): damping per 30 Hz frame
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe48)), xmm1);
  if (cf) goto L_1801db167;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801db167:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c44));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801db206;
  M32((rsi + 0xe54)) = (u32)((u32)0xbe4cccccu);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801db191:;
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
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801db1dd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801db206;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801db206:;
  rbp = M64((rsp + 0x58));
L_1801db20b:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801daeb0)

// FUNCTION: MAIN 0x1801dbef0
extern "C" __declspec(safebuffers) void FUN_1801dbef0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180204180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x20117u);
  rax = (u32)((u32)0x1388u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x4000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = (u32)((rsi + 0x4));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0xf0ull);
  rcx = rdi;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M64((rdi + 0xe48)) = (u64)((u64)0x3f800000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rax = (u32)((u32)0x384u);
  rsi = M64((rsp + 0x58));
  M16((rdi + 0x1184)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801dbef0)

// FUNCTION: MAIN 0x1801dc030
extern "C" __declspec(safebuffers) void FUN_1801dc030_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x503u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1801dc07e;
  rcx = (u32)(M8((rcx + 0x10f7)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dc06e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801dc064;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dc07e;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c54));
  goto L_1801dc076;
L_1801dc064:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  goto L_1801dc076;
L_1801dc06e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a38));
L_1801dc076:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180203dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801dc07e:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x50fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dc0c3;
  rcx = (u32)(M8((rbx + 0x10f7)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dc0b3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801dc0a9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dc0c3;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  goto L_1801dc0bb;
L_1801dc0a9:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  goto L_1801dc0bb;
L_1801dc0b3:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
L_1801dc0bb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180203dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801dc0c3:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x52bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dc123;
  rcx = (u32)(M8((rbx + 0x10f7)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dc10e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801dc0f9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dc123;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203dc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801dc0f9:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203dc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801dc10e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203dc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801dc123:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801dc030)

// FUNCTION: MAIN 0x1801dc180
extern "C" __declspec(safebuffers) void FUN_1801dc180_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801dc1a3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dc22c;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801dc1a3:;
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x50));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xf54)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x60));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rax = (u32)((u8)rax);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801dc22c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dc271;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dc254;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801dc254:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801dc271:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801dc180)

// FUNCTION: MAIN 0x1801dcdb0
extern "C" __declspec(safebuffers) void FUN_1801dcdb0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_1801dcdd4;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dcf21;
L_1801dcdd4:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dce23;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dceca;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dce23;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dceca;
L_1801dce23:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801dce96;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dce96;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dce96;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dce68;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dce68;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dce96;
L_1801dce68:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801dce8c;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_1801dce96;
L_1801dce8c:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801dce96:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801dceca;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dceca;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dceca;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801dceca:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801dcf1c;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dcf1c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dcf1c;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801dcf1c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xb0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801dcf12;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1801dcf1c;
L_1801dcf12:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801dcf1c:;
  rdi = M64((rsp + 0x40));
L_1801dcf21:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801dcfd7;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1dcffc + ((u64)ext::DAT_1801dcffc - (u64)&__ImageBase - 0x1dcffc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1dcf44: goto L_1801dcf44; case 0x1dcf51: goto L_1801dcf51; case 0x1dcf62: goto L_1801dcf62; case 0x1dcf73: goto L_1801dcf73; case 0x1dcf84: goto L_1801dcf84; case 0x1dcf95: goto L_1801dcf95; case 0x1dcfa6: goto L_1801dcfa6; case 0x1dcfb7: goto L_1801dcfb7; case 0x1dcfc8: goto L_1801dcfc8; default: LIFT_TRAP(); return; }
L_1801dcf44:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801dfb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dcfd7;
L_1801dcf51:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801dfc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dcfd7;
L_1801dcf62:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801df330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dcfd7;
L_1801dcf73:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dcfd7;
L_1801dcf84:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801df040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dcfd7;
L_1801dcf95:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801df520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dcfd7;
L_1801dcfa6:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801df120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dcfd7;
L_1801dcfb7:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801df470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dcfd7;
L_1801dcfc8:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801df730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801dcfd7:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dcfe9;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dcff3;
L_1801dcfe9:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
L_1801dcff3:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801dcdb0)

// FUNCTION: MAIN 0x1801dd060
extern "C" __declspec(safebuffers) void FUN_1801dd060_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801dd083;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dd142;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801dd083:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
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
L_1801dd142:;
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
  if (zf) goto L_1801dd1b2;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x504u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dd1a2;
  M32((rdi + 0xe34)) = (u32)((u32)0x801u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801dd1a2:;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801dd1b2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801dd223;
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
L_1801dd223:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801dd060)

// FUNCTION: MAIN 0x1801dd230
extern "C" __declspec(safebuffers) void FUN_1801dd230_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801dd402;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801dd4a5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801dd268;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dd35a;
  goto L_1801dd4bd;
L_1801dd268:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801dd2bf;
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
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dd32e;
L_1801dd2bf:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x198));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xb8));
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
L_1801dd32e:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801dd35a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dd395;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dd3d2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801dd3a6;
L_1801dd395:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dd3d2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801dd3a6:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dd3d2;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x504u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dd3d2;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801dd3d2:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801dd4bd;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801dd4bd;
L_1801dd402:;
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
  r8 = M64((rcx + rdx + 0x180));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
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
L_1801dd4a5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801dd4bd;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801dd4bd:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801dd230)

// FUNCTION: MAIN 0x1801dd7c0
extern "C" __declspec(safebuffers) void FUN_1801dd7c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dd8fc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801dd97a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801dd7fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dd87a;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801dd7fe:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x188));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xa8));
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
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802033b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801dd87a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dd8a3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801dd8a3:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801dd98a;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801dd98a;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rdx = (u32)((r9 + 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801dd8fc:;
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
  r8 = M64((rcx + rdx + 0x180));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180204760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801dd97a:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801dd98a;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801dd98a:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801dd7c0)

// FUNCTION: MAIN 0x1801de4c0
extern "C" __declspec(safebuffers) void FUN_1801de4c0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801de692;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801de735;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801de4f8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801de5ea;
  goto L_1801de74d;
L_1801de4f8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801de54f;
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
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801de5be;
L_1801de54f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x198));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xb8));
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
L_1801de5be:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801de5ea:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801de625;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801de662;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801de636;
L_1801de625:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801de662;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801de636:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801de662;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x504u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801de662;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801de662:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801de74d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801de74d;
L_1801de692:;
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
  r8 = M64((rcx + rdx + 0x180));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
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
L_1801de735:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801de74d;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801de74d:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801de4c0)

// FUNCTION: MAIN 0x1801de770
extern "C" __declspec(safebuffers) void FUN_1801de770_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801de9d0;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1de9d8 + ((u64)ext::DAT_1801de9d8 - (u64)&__ImageBase - 0x1de9d8))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1de7a1: goto L_1801de7a1; case 0x1de838: goto L_1801de838; case 0x1de85f: goto L_1801de85f; case 0x1de8e6: goto L_1801de8e6; case 0x1de90d: goto L_1801de90d; case 0x1de95c: goto L_1801de95c; default: LIFT_TRAP(); return; }
L_1801de7a1:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x8));
  r8 = M64((rbx + rdi + 0x198));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xb8));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x70));
  rbx = M64((rsp + 0x60));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801de838:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801de9cb;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801de85f:;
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
  r8 = M64((rcx + rdx + 0x180));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799c4)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801de8e0;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + (u16)0x2du);
L_1801de8e0:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801de8e6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801de9cb;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801de90d:;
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
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801de95c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801de985;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801de985:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801de9cb;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801de9cb;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801de9cb:;
  rbp = M64((rsp + 0x68));
L_1801de9d0:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801de770)

// FUNCTION: MAIN 0x1801de9f0
extern "C" __declspec(safebuffers) void FUN_1801de9f0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801def0e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ded96;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801df000;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801df000;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1df01c + ((u64)ext::DAT_1801df01c - (u64)&__ImageBase - 0x1df01c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1dea58: goto L_1801dea58; case 0x1deb27: goto L_1801deb27; case 0x1deb90: goto L_1801deb90; case 0x1debdf: goto L_1801debdf; case 0x1dec1d: goto L_1801dec1d; case 0x1dec80: goto L_1801dec80; case 0x1ded35: goto L_1801ded35; case 0x1ded81: goto L_1801ded81; default: LIFT_TRAP(); return; }
L_1801dea58:;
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
  r8 = M64((rbx + rdi + 0x178));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x98));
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
  if (!zf) goto L_1801deafa;
  M32((rsi + 0xe54)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801deb11;
L_1801deafa:;
  M32((rsi + 0xe54)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
L_1801deb11:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801deb27:;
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
  if (cf) goto L_1801deb7b;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801deb7b:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801df000;
L_1801deb90:;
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
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801debdf:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801debf1;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801debf1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801df000;
L_1801dec1d:;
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
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801dec80:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801decb5;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801decb5;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801decb5:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801df000;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801df000;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801df000;
L_1801ded35:;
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
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ded81:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801df000;
  goto L_1801deff6;
L_1801ded96:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dedaf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dee5d;
  goto L_1801df000;
L_1801dedaf:;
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
  r8 = M64((rbx + rdi + 0x1c0));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xe0));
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
L_1801dee5d:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801defdf;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801defdf;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801defdf;
L_1801def0e:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801def27;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801defb2;
  goto L_1801df000;
L_1801def27:;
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
  r8 = M64((rbx + rdi + 0x170));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x90));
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
L_1801defb2:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801defdf:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801df000;
L_1801deff6:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801df000:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801de9f0)

// FUNCTION: MAIN 0x1801df040
extern "C" __declspec(safebuffers) void FUN_1801df040_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801df06a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801df0dd;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801df06a:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801df0dd:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801df104;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801df104:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801df040)

// FUNCTION: MAIN 0x1801df1b0
extern "C" __declspec(safebuffers) void FUN_1801df1b0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801df1d2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801df2c8;
  goto L_1801df30e;
L_1801df1d2:;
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
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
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
  if (cf) goto L_1801df283;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801df29b;
L_1801df283:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801df29b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801df29b;
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
L_1801df29b:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rsi = M64((rsp + 0x50));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801df2c8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801df30e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801df30e:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x504u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801df327;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801df327:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801df1b0)

// FUNCTION: MAIN 0x1801df330
extern "C" __declspec(safebuffers) void FUN_1801df330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801df353;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801df3a5;
  goto L_1801df444;
L_1801df353:;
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
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0x1170)) = (u32)((u32)rdi);
L_1801df3a5:;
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
  if (zf) goto L_1801df3e4;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801df3ec;
L_1801df3e4:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801df3ec:;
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
  if ((cf | zf)) goto L_1801df444;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801df444;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801df444:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x504u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x60));
  if (!zf) goto L_1801df462;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801df462:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801df330)

// FUNCTION: MAIN 0x1801df730
extern "C" __declspec(safebuffers) void FUN_1801df730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801dfae7;
  M64((r11 + 0x8)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1dfaf0 + ((u64)ext::DAT_1801dfaf0 - (u64)&__ImageBase - 0x1dfaf0))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = (u32)((rbx + 0x3));
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1df778: goto L_1801df778; case 0x1df7f4: goto L_1801df7f4; case 0x1df894: goto L_1801df894; case 0x1df906: goto L_1801df906; case 0x1df9f8: goto L_1801df9f8; case 0x1dfa3f: goto L_1801dfa3f; default: LIFT_TRAP(); return; }
L_1801df778:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1160);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x10000u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1170)) = (u32)((u32)rbx);
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
L_1801df7f4:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801df81d;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801df81d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (animals): ramp per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806753d4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801df848;
  M32((rdi + 0xd20)) = (u32)((u32)0x40200000u);
L_1801df848:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801dfad2;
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
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  goto L_1801dfad2;
L_1801df894:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1170)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801df906:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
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
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801df97b;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1801df996;
L_1801df97b:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801df996;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_1801df996:;
  rcx = M64((rdi + 0xa8));
  r8 = (rdi + 0x1110);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801df9db;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_1801df9db:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x504u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801dfad2;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801dfad2;
L_1801df9f8:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x168));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1e8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801dfa3f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dfa57;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_1801dfaab;
L_1801dfa57:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801dfaab;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rbx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rcx + 0x15));
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801dfaab:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c70))));   // F6 (animals): ramp per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801dfad2;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801dfad2:;
  rsi = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1801dfae7:;
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801df730)

// FUNCTION: MAIN 0x1801dfc70
extern "C" __declspec(safebuffers) void FUN_1801dfc70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801dfc9f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801dfcf1;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801dfc9f:;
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
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1170)) = (u32)((u32)rbx);
L_1801dfcf1:;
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
  if ((cf | zf)) goto L_1801dfda0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801dfda0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1801dfd83;
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801dfd83:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801dfda0:;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801dfc70)
