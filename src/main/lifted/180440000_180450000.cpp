#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1804414d4[]; extern u8 DAT_180442080[]; extern u8 DAT_180442370[]; extern u8 DAT_1804425f4[]; extern u8 DAT_18044395c[]; extern u8 DAT_180443aa8[]; extern u8 DAT_180448cf0[]; extern u8 DAT_180448d10[]; extern u8 DAT_18044bd30[]; extern u8 DAT_18044bd68[]; extern u8 DAT_18044bfd4[]; extern u8 DAT_18044c00c[]; extern u8 DAT_18044c798[]; extern u8 DAT_18066f070[]; extern u8 DAT_180670660[]; extern u8 DAT_1806706e8[]; extern u8 DAT_1806707f0[]; extern u8 DAT_180670848[]; extern u8 DAT_180670858[]; extern u8 DAT_180670a10[]; extern u8 DAT_180670c18[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671158[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e20[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180677610[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679964[]; extern u8 DAT_180679974[]; extern u8 DAT_1806799b4[]; extern u8 DAT_18067d0a8[]; extern u8 DAT_18067ec84[]; extern u8 DAT_1806af568[]; extern u8 DAT_1806b2af0[]; extern u8 DAT_1806b2c78[]; extern u8 DAT_1806b2c80[]; extern u8 DAT_1806b2c88[]; extern u8 DAT_1806b2c90[]; extern u8 DAT_1806b2c98[]; extern u8 DAT_1806b2ca0[]; extern u8 DAT_1806b2cb0[]; extern u8 DAT_1806b2cb8[]; extern u8 DAT_1806b2cc0[]; extern u8 DAT_1806b2cc8[]; extern u8 DAT_1806b2ce0[]; extern u8 DAT_1806b2cf8[]; extern u8 DAT_1806b2d10[]; extern u8 DAT_1806b2d28[]; extern u8 DAT_1806b2d40[]; extern u8 DAT_1806b2d58[]; extern u8 DAT_1806b2d70[]; extern u8 DAT_1806b2d88[]; extern u8 DAT_1806b2da0[]; extern u8 DAT_1806b2db8[]; extern u8 DAT_1806b2dd0[]; extern u8 DAT_1806b2de8[]; extern u8 DAT_1806b2e00[]; extern u8 DAT_1806b2e18[]; extern u8 DAT_1806b2e30[]; extern u8 DAT_1806b2e48[]; extern u8 DAT_1806b2e60[]; extern u8 DAT_1806b2ea8[]; extern u8 DAT_1806b2ed0[]; extern u8 DAT_1806b2fa0[]; extern u8 DAT_1806b3090[]; extern u8 DAT_1806b30a0[]; extern u8 DAT_1806b30a8[]; extern u8 DAT_1806b30bc[]; extern u8 DAT_1806b30c0[]; extern u8 DAT_1806b30c8[]; extern u8 DAT_1806b30d8[]; extern u8 DAT_1806b30dc[]; extern u8 DAT_1806b30e0[]; extern u8 DAT_1806b30e4[]; extern u8 DAT_1806b30f0[]; extern u8 DAT_1806b3100[]; extern u8 DAT_1806b31e0[]; extern u8 DAT_1806b31e8[]; extern u8 DAT_1806b31f8[]; extern u8 DAT_1806b320c[]; extern u8 DAT_1806b32d8[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba28[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a20[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807a9e00[]; extern u8 DAT_1807a9ee0[]; extern u8 DAT_1807a9ee8[]; extern u8 DAT_1807a9ef0[]; extern u8 DAT_1807a9f20[]; extern u8 DAT_1807a9f28[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ab220[]; extern u8 DAT_1807ab228[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e57f0[]; extern u8 DAT_1809a9240[]; extern u8 DAT_180b1eb54[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b4dfe0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4e010[]; extern u8 DAT_180b4e018[]; extern u8 DAT_180b4e020[]; extern u8 DAT_180b4e460[]; extern u8 DAT_180b4ea68[]; extern u8 DAT_180b4ea70[]; extern u8 DAT_180b4ea9c[]; extern u8 DAT_180b4eaa4[]; extern u8 DAT_180b4eaac[]; extern u8 DAT_180b4eab4[]; extern u8 DAT_180b4eabc[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b4eb80[]; extern u8 DAT_180b4ebb0[]; extern u8 DAT_180b4ec78[]; extern u8 DAT_180b4ec7c[]; extern u8 DAT_180b4ec80[]; extern u8 DAT_180b4ec84[]; extern u8 DAT_180b4eda0[]; extern u8 DAT_180b4ef20[]; extern u8 DAT_180b502a0[]; extern u8 DAT_180b50350[]; extern u8 DAT_180b51f50[]; extern u8 DAT_180b57a10[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6ad60[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b2[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6c500[]; extern u8 DAT_180e68920[]; void FUN_180001538(); void FUN_180002dd4(); void FUN_180002ed4(); void FUN_180002ee8(); void FUN_180002f2c(); void FUN_180003444(); void FUN_18000359c(); void FUN_1800038b4(); void FUN_180005e0c(); void FUN_180006f28(); void FUN_1800076e8(); void FUN_180007a90(); void FUN_180008268(); void FUN_18000928c(); void FUN_1800092c4(); void FUN_180145350(); void FUN_1801495f0(); void FUN_180182ce0(); void FUN_1801af560(); void FUN_1801af5a0(); void FUN_1801af760(); void FUN_1801afc90(); void FUN_1801afe30(); void FUN_1801afed0(); void FUN_1801b16c0(); void FUN_1801b1760(); void FUN_1801b1770(); void FUN_1801b3530(); void FUN_1801b3650(); void FUN_1801b48e0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b55a0(); void FUN_1801b5860(); void FUN_1801b5a30(); void FUN_1801b5b10(); void FUN_1801b61a0(); void FUN_1801b6340(); void FUN_1801b63b0(); void FUN_1801b6f20(); void FUN_1801b71f0(); void FUN_1801b7d90(); void FUN_1801b7ea0(); void FUN_1801b8180(); void FUN_1801b8710(); void FUN_1801b87a0(); void FUN_1801bd6d0(); void FUN_1801be040(); void FUN_1801be100(); void FUN_1802dab30(); void FUN_1802dabe0(); void FUN_1802dbac0(); void FUN_1802dbec0(); void FUN_1802dc0a0(); void FUN_1803ec040(); void FUN_18043b510(); void FUN_180440260(); void FUN_1804407d0(); void FUN_1804408e0(); void FUN_180440920(); void FUN_180440a50(); void FUN_180440be0(); void FUN_180440bf0(); void FUN_180440de0(); void FUN_180441500(); void FUN_180441b40(); void FUN_180441b60(); void FUN_180441ba0(); void FUN_180441bc0(); void FUN_180441be0(); void FUN_180441c50(); void FUN_180441c70(); void FUN_180441c90(); void FUN_180441d10(); void FUN_180441d30(); void FUN_180442160(); void FUN_1804424b0(); void FUN_1804424f0(); void FUN_180442530(); void FUN_180442570(); void FUN_180442790(); void FUN_180442830(); void FUN_1804429e0(); void FUN_180442a50(); void FUN_180443020(); void FUN_1804431b0(); void FUN_1804435c0(); void FUN_1804435f0(); void FUN_180443610(); void FUN_180443650(); void FUN_1804436e0(); void FUN_180443710(); void FUN_1804437a0(); void FUN_180443980(); void FUN_1804439e0(); void FUN_180443ad0(); void FUN_180443af0(); void FUN_180443c40(); void FUN_180443cc0(); void FUN_180443d30(); void FUN_180443d60(); void FUN_180443d70(); void FUN_180443de0(); void FUN_180443df0(); void FUN_1804440c0(); void FUN_180444190(); void FUN_1804442a0(); void FUN_180444450(); void FUN_180444640(); void FUN_180444650(); void FUN_180444ba0(); void FUN_180444d90(); void FUN_180444de0(); void FUN_1804450a0(); void FUN_1804450f0(); void FUN_1804451f0(); void FUN_180445540(); void FUN_1804457c0(); void FUN_180445c80(); void FUN_180445ce0(); void FUN_180445fd0(); void FUN_180446400(); void FUN_180446a10(); void FUN_180447fd0(); void FUN_180448020(); void FUN_180448130(); void FUN_1804482b0(); void FUN_180448530(); void FUN_1804487e0(); void FUN_180448ee0(); void FUN_180449140(); void FUN_180449280(); void FUN_180449c70(); void FUN_180449d70(); void FUN_18044a3e0(); void FUN_18044a450(); void FUN_18044a740(); void FUN_18044a7a0(); void FUN_18044a980(); void FUN_18044ae30(); void FUN_18044aee0(); void FUN_18044b090(); void FUN_18044b440(); void FUN_18044b570(); void FUN_18044b740(); void FUN_18044b890(); void FUN_18044b8f0(); void FUN_18044b970(); void FUN_18044b9a0(); void FUN_18044b9d0(); void FUN_18044c320(); void FUN_18044c420(); void FUN_18044c7c0(); void FUN_18044c880(); void FUN_18044c8f0(); void FUN_18044cc40(); void FUN_18044cca0(); void FUN_18044cd40(); void FUN_18044d200(); void FUN_18044d2d0(); void FUN_18044d4d0(); void FUN_18044d560(); void FUN_18044d610(); void FUN_18044d6b0(); void FUN_18044d6f0(); void FUN_18044d7c0(); void FUN_18044d850(); void FUN_18044db20(); void FUN_18044dc20(); void FUN_18044e020(); void FUN_18044e1e0(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18044e8f0(); void FUN_18044eca0(); void FUN_18044ecd0(); void FUN_18044ee40(); void FUN_18044eed0(); void FUN_18044ef80(); void FUN_18044f210(); void FUN_18044f290(); void FUN_18044f2b0(); void FUN_18044f320(); void FUN_18044f380(); void FUN_18044f520(); void FUN_18044f660(); void FUN_18044f6b0(); void FUN_18044fbf0(); void FUN_18044fcd0(); void FUN_18044fe60(); void FUN_18044fee0(); void FUN_18044ff00(); void FUN_180450050(); void FUN_180450230(); void FUN_180450240(); void FUN_180450260(); void FUN_180450270(); void FUN_180450280(); void FUN_1804503a0(); void FUN_1804504c0(); void FUN_180450670(); void FUN_180450720(); void FUN_180451240(); void FUN_1804513e0(); void FUN_180451400(); void FUN_180451470(); void FUN_180451520(); void FUN_180451590(); void FUN_180451610(); void FUN_1804516e0(); void FUN_180451740(); void FUN_1804517f0(); void FUN_180451800(); void FUN_180451810(); void FUN_180451870(); void FUN_1804518e0(); void FUN_180451a30(); void FUN_180451f60(); void FUN_180452020(); void FUN_180452050(); void FUN_1804520c0(); void FUN_1804521f0(); void FUN_180452290(); void FUN_1804522a0(); void FUN_180452430(); void FUN_1804524d0(); void FUN_180454140(); void FUN_1804547c0(); void FUN_180454860(); void FUN_1804548f0(); void FUN_180454940(); void FUN_180454a20(); void FUN_180454b80(); void FUN_180454c70(); void FUN_180454ee0(); void FUN_180454f00(); void FUN_180455040(); void FUN_1804550a0(); void FUN_180455270(); void FUN_180455290(); void FUN_180455350(); void FUN_180455460(); void FUN_180455a60(); void FUN_1804567c0(); void FUN_180463100(); void FUN_180475a00(); void FUN_18048a260(); void FUN_180496550(); void FUN_180496f40(); void FUN_180496f50(); void FUN_180496f80(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x180440100
extern "C" __declspec(safebuffers) void FUN_180440100_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044011f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180440140;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18044011f:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_180440140:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180440199;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804401d6;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x95)) = (u16)((u16)0x0u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180440199:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x95)) = (u16)((u16)0x2u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_1804401d6:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180440100)

// FUNCTION: MAIN 0x180440380
extern "C" __declspec(safebuffers) void FUN_180440380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x48)) = (u64)(rbp);
  rdi = rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = M32((rcx + 0xa0)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804404b0;
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x58)) = (u64)(r12);
  r12 = (u64)ext::DAT_1807ab220;
  M64((rsp + 0x28)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x20)) = (u64)(r15);
  r15 = (u64)ext::DAT_1806b2af0;
L_1804403d0:;
  rax = M64((rdi + 0x98));
  rdx = (u32)((u32)0x1du);
  rbx = (s64)(s32)M32((r14 + rax));
  r8 = (u32)((rdx - 0x1b));
  rax = M64((rdi + 0x48));
  M32((rsi + rax)) = (u32)((u32)rbx);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180440424;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = r15;
L_180440404:;
  { u32 a_ = M32((rcx)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180440417;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x8ull;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180440404;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180440424;
L_180440417:;
  rdx = (u32)(M32((r15 + rax * 8 + 0x4)));
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180440424:;
  rcx = M64((rdi + 0x48));
  rdx = (u32)((u32)rbx);
  M64((rsi + rcx + 0x8)) = (u64)(rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  r8 = (rbx + rbx * 2);
  rdx = (u32)((u32)rbx);
  M16((rsi + rcx + 0x14)) = (u16)((u16)rax);
  rcx = M64((rdi + 0x48));
  rax = (u32)(M16((r12 + r8 * 4)));
  M16((rsi + rcx + 0x16)) = (u16)((u16)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  rbp = (u32)((u32)rbp + 1);
  M16((rsi + rcx + 0x18)) = (u16)((u16)rax);
  rax = M64((rdi + 0x98));
  rcx = M64((rdi + 0x48));
  rax = (u32)(M32((r14 + rax + 0x4)));
  r14 = r14 + (u64)0xcull;
  M32((rsi + rcx + 0x10)) = (u32)((u32)rax);
  rsi = rsi + (u64)0x20ull;
  { u32 a_ = (u32)rbp, b_ = M32((rdi + 0xa0)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804403d0;
  r15 = M64((rsp + 0x20));
  r14 = M64((rsp + 0x28));
  r12 = M64((rsp + 0x58));
  rsi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x40));
L_1804404b0:;
  rax = (u32)(M8((rdi + 0xa0)));
  rbp = M64((rsp + 0x48));
  M8((rdi + 0xb4)) = (u8)((u8)rax);
  rcx = (u32)((s32)(s8)(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1804404ce;
  rcx = (u32)((u32)0x4u);
L_1804404ce:;
  M8((rdi + 0x88)) = (u8)((u8)rax);
  rax = (u32)((s32)(s8)(u8)rax);
  M8((rdi + 0x89)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180440380)

// FUNCTION: MAIN 0x180440ab0
extern "C" __declspec(safebuffers) void FUN_180440ab0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  rdx = (u32)(M32((rcx + 0x80)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180440b2c;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180440b2c;
  { u8 a_ = M8((rbx + 0x78)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180440b24;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rax + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180440b03;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180440b03:;
  M64((rbx + 0x70)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0x68));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180440b24:;
  M8((rbx + 0x78)) = (u8)((u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180440b32;
L_180440b2c:;
  M8((rbx + 0x78)) = (u8)((u8)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180440b32:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180440ab0)

// FUNCTION: MAIN 0x180440bf0
extern "C" __declspec(safebuffers) void FUN_180440bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (rbp - 0x20);
  rdx = (u32)((rdi + 0x4e));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180440c8c;
  { u8 a_ = M8((rsi + 0x84)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180440d90;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x84)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180440d90;
L_180440c8c:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180440d0e;
  { u8 a_ = M8((rsi + 0x84)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180440d90;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x84)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180440d90;
L_180440d0e:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180440d8b;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180440d8b;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x10)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x8)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180440d7b;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180440d90;
L_180440d7b:;
  rax = (u32)(M8((rsi + 0x84)));
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rax = (rax & ~0xffull) | (u8)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rcx = (u32)(r_); }
  rdi = (u32)((rcx + 0x2));
  goto L_180440d90;
L_180440d8b:;
  rdi = (u32)((u32)0x2u);
L_180440d90:;
  { u8 a_ = M8((rsi + 0x84)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x4cu);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x84)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rsi + 0x8);
  rdx = (u32)((u32)0x4du);
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x60);
  rax = (u32)((u32)rdi);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180440bf0)

// FUNCTION: MAIN 0x180440de0
extern "C" __declspec(safebuffers) void FUN_180440de0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r14 = rcx;
  rcx = (rbp - 0x10);
  M32((rbp + 0x40)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x4c));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x40)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180440e96;
  { u8 a_ = M8((r14 + 0x8b)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180440e45;
  { u8 a_ = M8((r14 + 0x8a)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180440e70;
L_180440e45:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180440e70:;
  rax = (u32)(M8((r14 + 0x8b)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180440e88;
  M8((r14 + 0x8a)) = (u8)(M8((r14 + 0x8a)) - 1);
  goto L_1804410bb;
L_180440e88:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((r14 + 0x8b)) = (u8)((u8)rax);
  goto L_1804410b1;
L_180440e96:;
  rdx = (u32)(M8((rbp + 0x40)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x20)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad60); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x8)) = (u64)(rax);
  if (!zf) goto L_18044103e;
  { u64 a_ = M64((rbp - 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044103e;
  rdx = (u32)(M8((rbp + 0x40)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x8)) = (u64)(rax);
  if (!zf) goto L_180440f94;
  { u64 a_ = M64((rbp - 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180440f94;
  rdx = (u32)(M8((rbp + 0x40)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180440f56;
  { u64 a_ = M64((rbp - 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804410bb;
L_180440f56:;
  rdi = (u32)((u32)rsi);
L_180440f60:;
  rbx = (u32)((rdi + 0x11));
  rdx = (u32)((u8)rbx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180440f60;
  M32((rbp + 0x40)) = (u32)((u32)0x2u);
  r8 = (u32)((u32)0x85u);
  goto L_180441017;
L_180440f94:;
  rdx = (u32)((s32)(s8)M8((r14 + 0x8b)));
  rcx = r14;
  rax = (u32)((s32)(s8)M8((r14 + 0x8a)));
  r8 = M64((r14));
  rdx = (u32)((u32)rdx + (u32)rax);
  { u64 v_ = LIFT_CALL(M64((r8 + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180441011;
  rdx = (u32)((s32)(s8)M8((r14 + 0x8b)));
  rcx = r14;
  rax = (u32)((s32)(s8)M8((r14 + 0x8a)));
  r8 = M64((r14));
  rdx = (u32)((u32)rdx + (u32)rax);
  { u64 v_ = LIFT_CALL(M64((r8 + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180441011;
  rdi = (u32)((u32)rsi);
L_180440fe0:;
  rbx = (u32)((rdi + 0x11));
  rdx = (u32)((u8)rbx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbx);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180440fe0;
  M32((rbp + 0x40)) = (u32)((u32)0x1u);
  r8 = (u32)((u32)0x84u);
  goto L_180441017;
L_180441011:;
  r8 = (u32)((u32)0x95u);
L_180441017:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804410bb;
L_18044103e:;
  rax = (u32)((s32)(s8)M8((r14 + 0x8a)));
  rcx = (u32)((s32)(s8)M8((r14 + 0x8b)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((s32)(s8)M8((r14 + 0x88)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180441089;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180441089:;
  rcx = (u32)((s32)(s8)M8((r14 + 0x89)));
  rdx = (u32)((s32)(s8)M8((r14 + 0x8b)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804410a8;
  M8((r14 + 0x8a)) = (u8)(M8((r14 + 0x8a)) + 1);
  goto L_1804410bb;
L_1804410a8:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r14 + 0x8b)) = (u8)((u8)rdx);
L_1804410b1:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180441d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804410bb:;
  rdx = (u32)(M8((r14 + 0x8b)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1804410cb;
  rax = (u32)((u32)rsi);
  goto L_1804410de;
L_1804410cb:;
  rax = (u32)(M8((r14 + 0x89)));
  { u8 a_ = (u8)rdx, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rcx = (u32)((u8)rdx);
  rcx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rcx);
  rax = (u32)((s32)(s8)(u8)rcx);
L_1804410de:;
  rdx = (u32)(M8((r14 + 0x8a)));
  M8((r14 + 0x8b)) = (u8)((u8)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1804410f5;
  rax = (u32)((u32)rsi);
  goto L_18044110f;
L_1804410f5:;
  rax = (u32)((s32)(s8)M8((r14 + 0x89)));
  rcx = (u32)((s32)(s8)M8((r14 + 0x88)));
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((s32)(s8)(u8)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rcx : (u32)rax);
L_18044110f:;
  rdx = (u32)((u32)0x25u);
  M8((r14 + 0x8a)) = (u8)((u8)rax);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((r14 + 0x8b)));
  rcx = (r14 + 0x8);
  rdx = (u32)((u32)rdx + (u32)0x2u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2au);
  rcx = (u32)(M32((rax + 0x20)));
  M32((rbx + 0x20)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rax + 0x24)));
  M32((rbx + 0x24)) = (u32)((u32)rcx);
  rcx = (r14 + 0x8);
  M32((rbx + 0x34)) = (u32)((u32)0xbfc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = rax;
L_180441160:;
  rdx = (u32)((rsi + 0x11));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r14 + 0x8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (r14 + 0x8);
  rdx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((r14 + 0x89)));
  { u32 a_ = (u32)rsi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804413f3;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (r14 + 0x8);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((r14 + 0x8b)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804411c0;
  xmm1 = _mm_load_ss(MF((r13 + 0x2c)));
  goto L_1804411c5;
L_1804411c0:;
  xmm1 = _mm_load_ss(MF((rdi + 0x28)));
L_1804411c5:;
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804411d1;
  xmm0 = _mm_load_ss(MF((r13 + 0x30)));
  goto L_1804411d6;
L_1804411d1:;
  xmm0 = _mm_load_ss(MF((rdi + 0x2c)));
L_1804411d6:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x28))));
  rcx = r14;
  _mm_store_ss(MF((rbx + 0x2c)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x2c))));
  _mm_store_ss(MF((rbx + 0x30)), xmm0);
  rdx = (u32)((s32)(s8)M8((r14 + 0x8a)));
  rax = M64((r14));
  rdx = (u32)((u32)rdx + (u32)rsi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rax);
  rdx = (u32)((rsi + 0x47));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044122b;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180441351;
L_18044122b:;
  rax = (u32)((s32)(s8)M8((r14 + 0x8a)));
  rdx = ((u64)&__ImageBase);
  rax = (u32)((u32)rax + (u32)rsi);
  rcx = (s64)(s32)(u32)rax;
  rax = M64((r14 + 0x48));
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = (s64)(s32)M32((rcx + rax));
  rax = (rcx + rcx * 2);
  rcx = (u32)(M8((rdx + rax * 4 + 0x7ab228 + ((u64)ext::DAT_1807ab228 - (u64)&__ImageBase - 0x7ab228))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180441351;
  rcx = (u32)(M32((rdx + rcx * 4 + 0x4414d4 + ((u64)ext::DAT_1804414d4 - (u64)&__ImageBase - 0x4414d4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x44126c: goto L_18044126c; case 0x441295: goto L_180441295; case 0x4412bb: goto L_1804412bb; case 0x4412de: goto L_1804412de; case 0x441301: goto L_180441301; case 0x441324: goto L_180441324; default: LIFT_TRAP(); return; }
L_18044126c:;
  rdx = (u32)((rsi + 0x52));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x5e));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x56));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180441351;
L_180441295:;
  rdx = (u32)((rsi + 0x52));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3au);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x5e));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3au);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x42u);
  goto L_180441345;
L_1804412bb:;
  rdx = (u32)((rsi + 0x52));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x41u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x5e));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x41u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x46u);
  goto L_180441345;
L_1804412de:;
  rdx = (u32)((rsi + 0x52));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3eu);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x5e));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3eu);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x43u);
  goto L_180441345;
L_180441301:;
  rdx = (u32)((rsi + 0x52));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3fu);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x5e));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3fu);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x44u);
  goto L_180441345;
L_180441324:;
  rdx = (u32)((rsi + 0x52));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x40u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x5e));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x40u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x45u);
L_180441345:;
  rdx = (u32)((rsi + 0x56));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180441351:;
  rdx = (u32)((s32)(s8)M8((r14 + 0x8a)));
  rcx = r14;
  rax = M64((r14));
  rdx = (u32)((u32)rdx + (u32)rsi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044136d;
  rax = (u32)(M32((rdi + 0x50)));
  goto L_180441371;
L_18044136d:;
  rax = (u32)(M32((r13 + 0x38)));
L_180441371:;
  M32((rbx + 0x38)) = (u32)((u32)rax);
  rdx = (u32)((rsi + 0x15));
  rax = (u32)((s32)(s8)M8((r14 + 0x8a)));
  rcx = (r14 + 0x8);
  rbx = M64((r14 + 0x48));
  rax = (u32)((u32)rax + (u32)rsi);
  rdi = (s64)(s32)(u32)rax;
  { u64 a_ = rdi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + rbx + 0x14)));
  rdx = (u32)((rsi + 0x1d));
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (r14 + 0x8);
  rax = (u32)((s32)(s8)M8((r14 + 0x8a)));
  rbx = M64((r14 + 0x48));
  rax = (u32)((u32)rax + (u32)rsi);
  rdi = (s64)(s32)(u32)rax;
  { u64 a_ = rdi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + rbx + 0x10)));
  rdx = (u32)((rsi + 0x19));
  M32((rax + 0x74)) = (u32)((u32)rcx);
  rax = (u32)((s32)(s8)M8((r14 + 0x8a)));
  rax = (u32)((u32)rax + (u32)rsi);
  rcx = (s64)(s32)(u32)rax;
  rax = M64((r14 + 0x48));
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rbx = M64((rcx + rax + 0x8));
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0xa0)) = (u64)(rbx);
L_1804413f3:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180441160;
  rdx = (u32)((u32)0x21u);
  rcx = (r14 + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  rcx = (r14 + 0x8);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (r14 + 0x8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (r14 + 0x8);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x88)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rcx = (r14 + 0x8);
  rdx = (u32)((u32)0x4bu);
  rbx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x28)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x14))));
  rax = (u32)((s32)(s8)M8((r14 + 0x88)));
  rcx = (u32)((s32)(s8)M8((r14 + 0x8a)));
  rbx = M64((rsp + 0xb0));
  xmm1 = xmm2;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679974)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbp + 0x40)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x8))));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679964)));
  _mm_store_ss(MF((rsi + 0x2c)), xmm1);
  _mm_store_ss(MF((rsi + 0x20)), xmm0);
  rsp = rsp + (u64)0x60ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180440de0)

// FUNCTION: MAIN 0x180441500
extern "C" __declspec(safebuffers) void FUN_180441500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x1f);
  rsp = rsp - (u64)0x98ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = rcx + (u64)0x8ull;
  rdx = (u32)((rdi + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xe));
  M64((rbp - 0x29)) = (u64)(rax);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xd));
  r12 = rax;
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x29));
  M64((rbp + 0x7f)) = (u64)(rax);
  rcx = (rbx + 0x8);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x10));
  M64((rbp - 0x39)) = (u64)(rax);
  rcx = (rbx + 0x8);
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xe));
  M64((rbp - 0x21)) = (u64)(rax);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x8b)));
  r13 = rax;
  rax = (u32)((s32)(s8)M8((rbx + 0x8a)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = M64((rbx + 0x48));
  rdx = (s64)(s32)(u32)rcx;
  rcx = rbx;
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rax = (u32)(M32((rdx + rax + 0x10)));
  M32((rbp + 0x6f)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x28)));
  M32((r12 + 0x2c)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x2c)));
  M32((r12 + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x28)));
  M32((rsi + 0x2c)) = (u32)((u32)rax);
  rax = (u32)(M32((r13 + 0x2c)));
  M32((rsi + 0x30)) = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rbx + 0x8a)));
  rdx = (u32)((s32)(s8)M8((rbx + 0x8b)));
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4f));
  M8((rbp + 0x67)) = (u8)((u8)rax);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  M64((rbp - 0x19)) = (u64)(rdi);
  rcx = (rbp + 0x7);
  M64((rbp - 0x11)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180441677;
  { u8 a_ = M8((rbp + 0x67)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180441646;
  M16((rbx + 0x86)) = (u16)(M16((rbx + 0x86)) + 1);
  rcx = (rbx + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xdu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x83u);
  goto L_180441984;
L_180441646:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  goto L_180441970;
L_180441677:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044171a;
  rax = (u32)(M16((rbx + 0x86)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804416e5;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  M16((rbx + 0x86)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x83u);
  goto L_180441984;
L_1804416e5:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x11)) = (u64)((u64)0x4000ull);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044196c;
L_18044171a:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x11)) = (u64)((u64)0x1000ull);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044187f;
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  rsi = (u32)((u32)0xau);
L_180441764:;
  rax = (u32)((s32)(s8)M8((rbx + 0x8a)));
  rcx = rbx;
  rdx = (u32)((s32)(s8)M8((rbx + 0x8b)));
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044178b;
  M16((rbx + 0x86)) = (u16)(M16((rbx + 0x86)) + 1);
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
L_18044178b:;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180441764;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180441811;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xdu);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804417cf:;
  rsi = M64((rbp + 0x7f));
  r14 = M64((rbp - 0x39));
L_1804417d7:;
  rax = (u32)((s32)(s16)M16((rbx + 0x86)));
  rcx = M64((rbp - 0x29));
  M32((rcx + 0x74)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)M16((rbx + 0x86)));
  rax = (u32)((u32)rax * M32((rbp + 0x6f)));
  rcx = M64((rbp - 0x21));
  M32((rcx + 0x74)) = (u32)((u32)rax);
  { u16 a_ = M16((rbx + 0x86)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180441a2f;
  rax = (u32)(M32((r14 + 0x38)));
  M32((rsi + 0x38)) = (u32)((u32)rax);
  goto L_180441a36;
L_180441811:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x11)) = (u64)((u64)0x1000ull);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804417cf;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x95u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804417cf;
L_18044187f:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x11)) = (u64)((u64)0x2000ull);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804419ae;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
  rcx = (u32)((u32)rdi);
L_1804418d0:;
  rax = (u32)(M16((rbx + 0x86)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804418f2;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  rcx = (u32)((u32)rcx + 1);
  M16((rbx + 0x86)) = (u16)((u16)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804418d0;
  goto L_1804418f6;
L_1804418f2:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044193c;
L_1804418f6:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804417d7;
L_18044193c:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x11)) = (u64)((u64)0x2000ull);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044196c:;
  rcx = (rbp + 0x7);
L_180441970:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804417d7;
  r8 = (u32)((u32)0x95u);
L_180441984:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804417d7;
L_1804419ae:;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x19)) = (u64)(rdi);
  rcx = (rbp - 0x39);
  M64((rbp - 0x11)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x31)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180441a25;
  { u64 a_ = M64((rbp - 0x39)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180441a25;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x39);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x39)) = (u64)(rdi);
  rcx = (rbp - 0x19);
  M64((rbp - 0x31)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x31));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180441a1b;
  { u64 a_ = M64((rbp - 0x19)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804417d7;
L_180441a1b:;
  rdi = (u32)((u32)0x1u);
  goto L_1804417d7;
L_180441a25:;
  rdi = (u32)((u32)0x2u);
  goto L_1804417d7;
L_180441a2f:;
  rcx = (u32)(M32((r13 + 0x50)));
  M32((rsi + 0x38)) = (u32)((u32)rcx);
L_180441a36:;
  { u8 a_ = M8((rbp + 0x67)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180441a47;
  rcx = (u32)(M32((r14 + 0x38)));
  M32((r12 + 0x38)) = (u32)((u32)rcx);
  goto L_180441a50;
L_180441a47:;
  rax = (u32)(M32((r13 + 0x50)));
  M32((r12 + 0x38)) = (u32)((u32)rax);
L_180441a50:;
  rax = (u32)((u32)rdi);
  rsp = rsp + (u64)0x98ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180441500)

// FUNCTION: MAIN 0x180441e40
extern "C" __declspec(safebuffers) void FUN_180441e40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((r8)) = (u32)((u32)0x0u);
  r10 = (u64)ext::DAT_1806b2cc8;
  M64((r9)) = (u64)(r10);
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx, b_ = (u32)0x301u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180441f8d;
  if (zf) goto L_180441f80;
  { u32 a_ = (u32)rcx, b_ = (u32)0x110u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180441efe;
  if (zf) goto L_180441ee5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441edf;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441edf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441ec6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441ead;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044207a;
  rax = (u64)ext::DAT_1806b2d10;
  M64((r9)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b2c88;
  M32((r8)) = (u32)((u32)rcx);
  LIFT_RET
L_180441ead:;
  rax = (u64)ext::DAT_1806b2cf8;
  M64((r9)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b2c80;
  M32((r8)) = (u32)((u32)0x1u);
  LIFT_RET
L_180441ec6:;
  rax = (u64)ext::DAT_1806b2ce0;
  M64((r9)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b2c78;
  M32((r8)) = (u32)((u32)0x1u);
  LIFT_RET
L_180441edf:;
  M64((r9)) = (u64)(r10);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180441ee5:;
  rax = (u64)ext::DAT_1806b2d28;
  M64((r9)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b2c90;
  M32((r8)) = (u32)((u32)0x1u);
  LIFT_RET
L_180441efe:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x111u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441f21;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441f6e;
  { u32 a_ = (u32)rcx, b_ = (u32)0xefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441f3b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441f2e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044207a;
L_180441f21:;
  rax = (u64)ext::DAT_1806b2d28;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180441f2e:;
  rax = (u64)ext::DAT_1806b2d70;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180441f3b:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180441f61;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044207a;
  rax = (u64)ext::DAT_1806b2d58;
  M64((r9)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b2ca0;
  M32((r8)) = (u32)((u32)0x2u);
  LIFT_RET
L_180441f61:;
  rax = (u64)ext::DAT_1806b2d40;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180441f6e:;
  M64((r9)) = (u64)(r10);
  rax = (u64)ext::DAT_1806b2c98;
  M32((r8)) = (u32)((u32)0x1u);
  LIFT_RET
L_180441f80:;
  rax = (u64)ext::DAT_1806b2d88;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180441f8d:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf02u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180441ff6;
  if (zf) goto L_180441fdd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x302u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441fd0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441f21;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180441fc3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044207a;
  rax = (u64)ext::DAT_1806b2dd0;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180441fc3:;
  rax = (u64)ext::DAT_1806b2db8;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180441fd0:;
  rax = (u64)ext::DAT_1806b2da0;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180441fdd:;
  rax = (u64)ext::DAT_1806b2de8;
  M64((r9)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b2cb0;
  M32((r8)) = (u32)((u32)0x1u);
  LIFT_RET
L_180441ff6:;
  rcx = (u32)((u32)rcx - (u32)0xf04u);
  { u32 a_ = (u32)rcx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044207a;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x442080 + ((u64)ext::DAT_180442080 - (u64)&__ImageBase - 0x442080))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x442017: goto L_180442017; case 0x442030: goto L_180442030; case 0x44203d: goto L_18044203d; case 0x442056: goto L_180442056; case 0x442063: goto L_180442063; case 0x442070: goto L_180442070; case 0x44207a: goto L_18044207a; default: LIFT_TRAP(); return; }
L_180442017:;
  rax = (u64)ext::DAT_1806b2e00;
  M64((r9)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b2cb8;
  M32((r8)) = (u32)((u32)0x1u);
  LIFT_RET
L_180442030:;
  rax = (u64)ext::DAT_1806b2e18;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18044203d:;
  rax = (u64)ext::DAT_1806b2e18;
  M64((r9)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b2cc0;
  M32((r8)) = (u32)((u32)0x1u);
  LIFT_RET
L_180442056:;
  rax = (u64)ext::DAT_1806b2e30;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180442063:;
  rax = (u64)ext::DAT_1806b2e48;
  M64((r9)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180442070:;
  rax = (u64)ext::DAT_1806b2e60;
  M64((r9)) = (u64)(rax);
L_18044207a:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180441e40)

// FUNCTION: MAIN 0x1804421c0
extern "C" __declspec(safebuffers) void FUN_1804421c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx + 0x98));
  rbx = rcx;
  rdi = (s64)(s32)(u32)rdx;
  rdi = rdi + rdi;
  rsi = (u32)(M32((rax + rdi * 8)));
  rcx = (u32)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180442239;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x98));
  { u32 a_ = M32((rcx + rdi * 8 + 0x4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180442239;
  rax = (u32)((rsi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044235d;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x442370 + ((u64)ext::DAT_180442370 - (u64)&__ImageBase - 0x442370))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x442229: goto L_180442229; case 0x44224b: goto L_18044224b; case 0x442276: goto L_180442276; case 0x442296: goto L_180442296; case 0x4422c1: goto L_1804422c1; case 0x4422e1: goto L_1804422e1; case 0x44230c: goto L_18044230c; case 0x442327: goto L_180442327; case 0x442342: goto L_180442342; case 0x44235d: goto L_18044235d; default: LIFT_TRAP(); return; }
L_180442229:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804424b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
L_180442239:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044224b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804424b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442239;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180442276:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804424f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180442296:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804424f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442239;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804422c1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180442530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804422e1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180442530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442239;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044230c:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180442327:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180442342:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044235d;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044235d:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804421c0)

// FUNCTION: MAIN 0x180442570
extern "C" __declspec(safebuffers) void FUN_180442570_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0x98));
  r8 = (s64)(s32)(u32)rdx;
  r8 = r8 + r8;
  rcx = (u32)(M32((rax + r8 * 8)));
  rcx = (u32)((u32)rcx + (u32)0xfffffffeu);
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804425ec;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4425f4 + ((u64)ext::DAT_1804425f4 - (u64)&__ImageBase - 0x4425f4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4425a3: goto L_1804425a3; case 0x4425b5: goto L_1804425b5; case 0x4425c0: goto L_1804425c0; case 0x4425cb: goto L_1804425cb; case 0x4425d6: goto L_1804425d6; case 0x4425e1: goto L_1804425e1; case 0x4425ec: goto L_1804425ec; default: LIFT_TRAP(); return; }
L_1804425a3:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804425b5;
L_1804425ae:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804425b5:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804425ae;
L_1804425c0:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804425ae;
L_1804425cb:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804425ae;
L_1804425d6:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804425ae;
L_1804425e1:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804425ae;
L_1804425ec:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180442570)

// FUNCTION: MAIN 0x180442640
extern "C" __declspec(safebuffers) void FUN_180442640_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rdx);
  rbp = (u64)ext::DAT_1806b2ea8;
  rdi = rcx;
  r8 = (u32)((u32)rdx);
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804426cb;
  rcx = M64((u64)ext::DAT_1807a9e00);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180442160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xa0)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180442690:;
  rdx = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rdx, b_ = M8((rcx + rbp - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804426cb;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180442690;
  { u32 a_ = M32((rbx + 0x4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804426cb;
  rax = (u32)(M8((rbx + 0x10)));
  M8((rdi + 0xb4)) = (u8)((u8)rax);
  rax = (rbx + 0x14);
  M64((rdi + 0x98)) = (u64)(rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rdi + 0x94)) = (u32)((u32)0x0u);
  goto L_1804426cd;
L_1804426cb:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1804426cd:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180442640)

// FUNCTION: MAIN 0x1804426f0
extern "C" __declspec(safebuffers) void FUN_1804426f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442784;
  { u64 v_ = LIFT_CALL(ext::FUN_180440be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x94)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044274a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180442735;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180442777;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180442790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180442735:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180442a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180442790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18044274a:;
  rcx = (u32)((s32)(s8)M8((rbx + 0x95)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044276f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180442777;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180442830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180442790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18044276f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804429e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180442777:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180442790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180442784:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804426f0)

// FUNCTION: MAIN 0x180442830
extern "C" __declspec(safebuffers) void FUN_180442830_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804429d3;
  rcx = rdi;
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804408e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x58));
  rdx = (u32)((u32)0x14u);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = (rdi + 0x8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0xb8)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = rbx;
  M32((rdi + 0xbc)) = (u32)((u32)rax);
  r8 = (u32)((rdx - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804431b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((s32)(s8)M8((rax + 0x7f)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rdi;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xa8)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180441b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M32((rdi + 0x94)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804407d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
L_1804429d3:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180442830)

// FUNCTION: MAIN 0x180442c40
extern "C" __declspec(safebuffers) void FUN_180442c40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((s32)(s8)M8((rcx + 0x8a)));
  rbx = rcx;
  rdx = (u32)((s32)(s8)M8((rcx + 0x8b)));
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = M64((rcx + 0x98));
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  r8 = (s64)(s32)(u32)rdx;
  r8 = r8 + r8;
  rsi = (u32)(M32((rax + r8 * 8)));
  rdi = (u32)(M32((rax + r8 * 8 + 0x4)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442c98;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180442ccd;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180442c98:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x2bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2016u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x84)) = (u8)((u8)0x1u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_180442ccd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180442d30;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180442d7d;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x95)) = (u16)((u16)0x0u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180442d30:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x96u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u32 a_ = 0, b_ = (u32)rdi; u32 r_ = (u32)(0 - b_); rdi = (u32)(r_); }
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xa4)) = (u32)((u32)rsi);
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
L_180442d7d:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180442c40)

// FUNCTION: MAIN 0x180442d90
extern "C" __declspec(safebuffers) void FUN_180442d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442df9;
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
  r8 = (u32)((u32)0x85u);
  goto L_180442e18;
L_180442df9:;
  rax = M64((u64)ext::DAT_180b6ad28);
  { u32 a_ = (u32)rax, b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_180442e0c;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442e3d;
L_180442e0c:;
  M8((rbx + 0x95)) = (u8)((u8)rcx);
  r8 = (u32)((u32)0x83u);
L_180442e18:;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180442e3d:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180442d90)

// FUNCTION: MAIN 0x180442e50
extern "C" __declspec(safebuffers) void FUN_180442e50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442e78;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180442ee9;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180442e78:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2au);
  rcx = (rdi + 0x8);
  M32((rax + 0x34)) = (u32)((u32)0xbfc90fdbu);
  rdx = (u32)(M8((rdi + 0x8b)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x8b)));
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x96)) = (u8)(M8((rdi + 0x96)) + 1);
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
L_180442ee9:;
  rcx = rdi;
  M64((rsp + 0x58)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180440de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180442f3d;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180442fa1;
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
  M32((rdi + 0x94)) = (u32)((u32)0x2u);
  goto L_180442fa1;
L_180442f3d:;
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
  rdx = (u32)(M8((rdi + 0x8b)));
  rcx = (rdi + 0x8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  M16((rdi + 0x86)) = (u16)((u16)rax);
  xmm3 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x95)) = (u16)((u16)0x1u);
  M8((rdi + 0x97)) = (u8)((u8)rbx);
L_180442fa1:;
  rdx = (u32)((s32)(s8)M8((rdi + 0x8a)));
  rcx = rdi;
  rdx = (u32)((u32)rdx + (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180442570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x52));
  rcx = (rdi + 0x8);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180442fe5;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x5e));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3au);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x56));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x42u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180443002;
L_180442fe5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x5e));
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x56));
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180443002:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180442fa1;
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180442e50)

// FUNCTION: MAIN 0x180443580
extern "C" __declspec(safebuffers) void FUN_180443580_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806b2ed0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804435b0;
  rdx = (u32)((u32)0x3c8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804435b0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180443580)

// FUNCTION: MAIN 0x180443610
extern "C" __declspec(safebuffers) void FUN_180443610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, r9 = 0, rdx = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180443625;
  xmm1 = _mm_load_ss(MF((rcx + 0x3b0)));
L_180443625:;
  xmm2 = xmm1;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180443610)

// FUNCTION: MAIN 0x1804437a0
extern "C" __declspec(safebuffers) void FUN_1804437a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u32 a_ = M32((rcx + 0x370)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180443954;
  { u8 a_ = M8((rcx + 0x312)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = xmm0;
  if (!zf) goto L_1804437d7;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180b4eaac));
L_1804437d7:;
  { u8 a_ = M8((rcx + 0x30c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804437e8;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180b4ea9c)));
L_1804437e8:;
  { u8 a_ = M8((rcx + 0x311)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804437f9;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180b4eaa4)));
L_1804437f9:;
  { u8 a_ = M8((rcx + 0x315)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044380a;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180b4eab4)));
L_18044380a:;
  rcx = (u32)(M32((rcx + 0x374)));
  rax = (u32)((u32)rcx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b4eabc));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180443825;
  xmm6 = _mm_mul_ss(xmm6, xmm1);
L_180443825:;
  { u32 a_ = (u32)rcx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180443835;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
L_180443835:;
  { u8 a_ = M8((rbx + 0x319)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044385b;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044385b;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044385b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804438bd;
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = rbx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804438a5;
L_180443880:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804521f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = (u32)((u32)rdi + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180443880;
L_1804438a5:;
  { u8 a_ = M8((rbx + 0x316)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x50));
  if (zf) goto L_1804438bd;
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) | (u32)0x4000u);
L_1804438bd:;
  { u8 a_ = M8((rbx + 0x30f)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  if (zf) goto L_1804438ee;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804438e4;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804438ee;
L_1804438e4:;
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) | (u32)0x40000000u);
L_1804438ee:;
  rax = (u32)(M32((rbx + 0x370)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180443940;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x44395c + ((u64)ext::DAT_18044395c - (u64)&__ImageBase - 0x44395c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x443910: goto L_180443910; case 0x44391a: goto L_18044391a; case 0x443924: goto L_180443924; case 0x44392e: goto L_18044392e; case 0x443938: goto L_180443938; default: LIFT_TRAP(); return; }
L_180443910:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804442a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180443940;
L_18044391a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180444650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180443940;
L_180443924:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180444450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180443940;
L_18044392e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180443940;
L_180443938:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180443940:;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) & (u32)0xfffffffbu);
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180451a30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180443954:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804437a0)

// FUNCTION: MAIN 0x1804439e0
extern "C" __declspec(safebuffers) void FUN_1804439e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rdi = rdx;
  rcx = (s64)(s32)M32((rdx + 0x4));
  M32((rbx + 0x370)) = (u32)((u32)rcx);
  rax = (u32)(M32((rdx + 0x8)));
  M32((rbx + 0x378)) = (u32)((u32)rax);
  M32((rbx + 0x374)) = (u32)((u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180443a46;
  rax = rcx;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x443aa8 + ((u64)ext::DAT_180443aa8 - (u64)&__ImageBase - 0x443aa8))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x443a25: goto L_180443a25; case 0x443a53: goto L_180443a53; case 0x443a6c: goto L_180443a6c; case 0x443a8f: goto L_180443a8f; default: LIFT_TRAP(); return; }
L_180443a25:;
  rax = (u32)(M16((rdi + 0xc)));
  M32((rbx + 0x390)) = (u32)((u32)rax);
L_180443a2f:;
  rdx = (u32)(M16((rdi + 0xe)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x380)) = (u64)(rax);
L_180443a46:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180443a53:;
  rdx = (u32)(M16((rdi + 0xc)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x388)) = (u64)(rax);
  goto L_180443a2f;
L_180443a6c:;
  rax = (u32)(M16((rdi + 0xc)));
  M16((rbx + 0x37c)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0xe)));
  M16((rbx + 0x37e)) = (u16)((u16)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180443a8f:;
  M32((rbx + 0x370)) = (u32)((u32)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804439e0)

// FUNCTION: MAIN 0x180443df0
extern "C" __declspec(safebuffers) void FUN_180443df0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rcx = (u32)(M32((rcx + 0x394)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180443e35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180443f29;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180444052;
  goto L_1804440a5;
L_180443e35:;
  rax = (u32)(M16((rbx + 0x37c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180443e50;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): 30 Hz countdown +0x37c
  M16((rbx + 0x37c)) = (u16)((u16)rax);
  goto L_1804440a5;
L_180443e50:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180444190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804440a5;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804517f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180443f1f;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) & (u32)0xffff7fffu);
  rcx = rbx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180443eb7;
  rsi = (rbx + 0x30c);
L_180443e90:;
  rax = (u32)(M8((rsi)));
  r8 = (u32)((u32)rdi);
  rcx = rbx;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_1804520c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsi = (rsi + 0x1);
  rdi = (u32)((u32)rdi + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180443e90;
L_180443eb7:;
  rcx = rbx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180443f1f;
  rbp = (rbx + 0x30c);
  rdi = (rbx + 0x3b4);
L_180443ee0:;
  rax = (u32)(M8((rbp)));
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi)));
  rcx = rbx;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rsi = (u32)((u32)rsi + 1);
  rbp = rbp + 1;
  xmm1 = _mm_div_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
  rdi = rdi + (u64)0x4ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180443ee0;
L_180443f1f:;
  M32((rbx + 0x394)) = (u32)((u32)0x1u);
L_180443f29:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804517f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444052;
  rdi = (u32)(M32((rbx + 0x374)));
  rcx = rbx;
  { u32 a_ = (u32)rdi; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = (u32)((u32)rdi & (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180443faf;
  rbp = (u32)((u32)rdi);
  rdi = (rbx + 0x3b4);
  rbp = rbp + (u64)0x186ull;
  rbp = (rbx + rbp * 2);
L_180443f70:;
  rax = (u32)(M8((rbp)));
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi)));
  rcx = rbx;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rsi = (u32)((u32)rsi + 1);
  rbp = rbp + 1;
  xmm1 = _mm_div_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
  rdi = rdi + (u64)0x4ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180443f70;
L_180443faf:;
  rcx = rbx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180444052;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rsi = (rbx + 0x3b4);
  xmm7 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
L_180443fd5:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180443fe6;
  if (zf) goto L_18044403b;
L_180443fe6:;
  xmm6 = _mm_load_ss(MF((rsi)));
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm2 = _mm_load_ss(MF((rsi + 0x8)));
  xmm2 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm3 = _mm_cvtpd_ps(PD(xmm0));
  xmm2 = _mm_and_ps(xmm2, xmm7);
  xmm0 = _mm_cvtpd_ps(PD(xmm2));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180444021;
  xmm1 = xmm6;
  goto L_180444033;
L_180444021:;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x8))));
  rcx = rbx;
  xmm1 = xmm0;
L_180444033:;
  r8 = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804520c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044403b:;
  rcx = rbx;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x4ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180443fd5;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
L_180444052:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804516e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804440a5;
  rcx = M64((rbx + 0x358));
  rax = M64((rbx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044407a;
  M64((rcx + 0x360)) = (u64)(rax);
  goto L_180444081;
L_18044407a:;
  M64((u64)ext::DAT_180b4e010) = (u64)(rax);
L_180444081:;
  rcx = M64((rbx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044409b;
  rax = M64((rbx + 0x358));
  M64((rcx + 0x358)) = (u64)(rax);
L_18044409b:;
  M32((rbx + 0x370)) = (u32)((u32)0x0u);
L_1804440a5:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180443df0)

// FUNCTION: MAIN 0x1804440c0
extern "C" __declspec(safebuffers) void FUN_1804440c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x3a8)));
  r9 = rcx;
  M32((rcx + 0x3ac)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x368)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_180b4ec78); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044410e;
  rax = (u32)(M32((u64)ext::DAT_180b4ec7c));
  { u32 a_ = M32((rcx + 0x36c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044410e;
  rax = (u32)(M32((u64)ext::DAT_180b4ec80));
  M32((rcx + 0x3a8)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044410e;
  M32((rcx + 0x374)) = (u32)(M32((rcx + 0x374)) | (u32)0x8u);
  r10 = (r10 & ~0xffull) | (u8)((u8)0x1u);
  rax = (u32)((u8)r10);
  LIFT_RET
L_18044410e:;
  rax = (u32)(M32((rcx + 0x374)));
  r10 = (u32)((u32)rax);
  rax = (u32)((u32)rax & (u32)0xfffffff7u);
  { u32 a_ = (u32)r10; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  M32((rcx + 0x374)) = (u32)((u32)rax);
  r10 = (r10 & ~0xffull) | (u8)((u8)r10 & (u8)0x1u);
  rcx = M64((rcx + 0x380));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444189;
  r8 = (u32)(M32((u64)ext::DAT_180b20830));
  rax = (u32)((u32)0x95217cb1u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x1b7740u);
  r8 = (u32)((u32)r8 - (u32)rax);
  rax = (u32)((u32)0x51eb851fu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  r8 = (u32)(M32((rcx)));
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18044417f;
L_180444170:;
  rcx = rcx + (u64)0x8ull;
  rdx = (u32)((u32)rdx - (u32)r8);
  r8 = (u32)(M32((rcx)));
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180444170;
L_18044417f:;
  rdx = (u32)(M32((rcx + 0x4)));
  M32((r9 + 0x3a8)) = (u32)((u32)rdx);
L_180444189:;
  rax = (u32)((u8)r10);
  LIFT_RET
}
LIFT_STUB(FUN_1804440c0)

// FUNCTION: MAIN 0x180444190
extern "C" __declspec(safebuffers) void FUN_180444190_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x376)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18044423d;
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804441bf;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804441bf:;
  rcx = M64((rbx + 0x3a0));
  { u64 v_ = LIFT_CALL(ext::FUN_18044fe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044423d;
  rdx = (u32)(M8((rax + 0xc)));
  rcx = (u32)(M32((rax + 0x4)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804441ed;
  rcx = rcx + rax;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804441ed;
  rdx = (u32)(M32((rax + 0x8)));
  r9 = (rax + rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804441f1;
L_1804441ed:;
  r9 = (u32)(M32((rax + 0x8)));
L_1804441f1:;
  rdx = (u32)(M32((rbx + 0x368)));
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_180451400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044423d;
  rdx = (u32)(M32((rbx + 0x36c)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u8 a_ = M8((rbx + 0x374)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_180444245;
  { u64 v_ = LIFT_CALL(ext::FUN_1804518e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444257;
L_18044423d:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180444245:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804522a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444257;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180444257:;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804524d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x376)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444286;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180444286:;
  M32((rbx + 0x398)) = (u32)((u32)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180444190)

// FUNCTION: MAIN 0x1804442a0
extern "C" __declspec(safebuffers) void FUN_1804442a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804440c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x394)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444378;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804443db;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180444446;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444307;
  rax = (u32)(M32((rbx + 0x398)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1804442ff;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x394)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804442ff:;
  rax = (u32)((u32)rax - 1);
  M32((rbx + 0x398)) = (u32)((u32)rax);
L_180444307:;
  rax = (u32)(M32((rbx + 0x390)));
  { u32 a_ = M32((rbx + 0x3a8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180444446;
  rdx = (u32)(M32((rbx + 0x378)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444446;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444446;
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444367;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180444367:;
  M64((rbx + 0x394)) = (u64)((u64)0x1ull);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180444378:;
  rax = (u32)(M32((rbx + 0x390)));
  { u32 a_ = M32((rbx + 0x3a8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180444446;
  rdx = (u32)(M32((rbx + 0x378)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444446;
  { u32 a_ = M32((rbx + 0x374)), b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444446;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180444190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444446;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x394)) = (u32)((u32)0x1u);
L_1804443db:;
  rax = (u32)(M32((rbx + 0x390)));
  { u32 a_ = M32((rbx + 0x3a8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804443ff;
  rdx = (u32)(M32((rbx + 0x378)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444446;
L_1804443ff:;
  rax = (u32)(M32((rbx + 0x374)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444417;
  xmm2 = _mm_load_ss(MF((rbx + 0x3b0)));
L_180444417:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)0x3cu);
  { u8 a_ = M8((rbx + 0x31a)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x394)) = (u32)((u32)0x2u);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M32((rbx + 0x398)) = (u32)((u32)rax);
L_180444446:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804442a0)

// FUNCTION: MAIN 0x180444450
extern "C" __declspec(safebuffers) void FUN_180444450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x394)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444477;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804444b4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180444508;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180444477:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180444190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804445b2;
  { u8 a_ = M8((rbx + 0x37c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804444aa;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x37e)));
  M32((rbx + 0x398)) = (u32)((u32)rax);
L_1804444aa:;
  M32((rbx + 0x394)) = (u32)((u32)0x1u);
L_1804444b4:;
  rdx = (u32)(M32((rbx + 0x378)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444508;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x374)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804444ef;
  xmm2 = _mm_load_ss(MF((rbx + 0x3b0)));
L_1804444ef:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x394)) = (u32)((u32)0x2u);
L_180444508:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444552;
  { u16 a_ = M16((rbx + 0x37e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180444552;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444552;
  rax = (u32)(M32((rbx + 0x398)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18044454e;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x394)) = (u32)((u32)0x2u);
  goto L_18044455f;
L_18044454e:;
  rax = (u32)((u32)rax - 1);
  goto L_180444559;
L_180444552:;
  rax = (u32)((s32)(s16)M16((rbx + 0x37e)));
L_180444559:;
  M32((rbx + 0x398)) = (u32)((u32)rax);
L_18044455f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804516e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804445b2;
  rcx = M64((rbx + 0x358));
  rax = M64((rbx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444587;
  M64((rcx + 0x360)) = (u64)(rax);
  goto L_18044458e;
L_180444587:;
  M64((u64)ext::DAT_180b4e010) = (u64)(rax);
L_18044458e:;
  rcx = M64((rbx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804445a8;
  rax = M64((rbx + 0x358));
  M64((rcx + 0x358)) = (u64)(rax);
L_1804445a8:;
  M32((rbx + 0x370)) = (u32)((u32)0x0u);
L_1804445b2:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180444450)

// FUNCTION: MAIN 0x180444650
extern "C" __declspec(safebuffers) void FUN_180444650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804440c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x388));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)(M32((rbx + 0x3a8)));
  r12 = (u32)((u8)rax);
  rdx = (u32)((u32)rdx * M32((r8)));
  rdx = (u32)((u32)rdx + M32((r8 + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18044b9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x394)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r15 = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044478e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180444928;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180444b25;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044471a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804446f0;
  { u32 a_ = M32((rbx + 0x378)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804446f0;
  M32((rbx + 0x398)) = (u32)((u32)rbp);
L_1804446f0:;
  rax = (u32)(M32((rbx + 0x398)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180444712;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x394)) = (u32)((u32)rbp);
  goto L_180444b25;
L_180444712:;
  rax = (u32)((u32)rax - 1);
  M32((rbx + 0x398)) = (u32)((u32)rax);
L_18044471a:;
  { u32 a_ = M32((rbx + 0x3a8)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180444b25;
  rdx = (u32)(M32((rbx + 0x378)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444b25;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444b25;
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444774;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180444774:;
  M32((rbx + 0x390)) = (u32)((u32)0xffffffffu);
  M64((rbx + 0x394)) = (u64)((u64)0x1ull);
  goto L_180444b25;
L_18044478e:;
  { u32 a_ = M32((rbx + 0x3a8)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180444b25;
  rdx = (u32)(M32((rbx + 0x378)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444b25;
  { u32 a_ = M32((rbx + 0x374)), b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444b25;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180444190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444b25;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x374)));
  rdi = (u32)((u32)rbp);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444838;
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180444827;
  rsi = r15;
L_180444800:;
  rax = (u32)((s32)(s16)M16((rsi)));
  r8 = (u32)((u32)rdi);
  rcx = rbx;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_1804520c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsi = (rsi + 0x2);
  rdi = (u32)((u32)rdi + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180444800;
L_180444827:;
  xmm6 = _mm_load_ss(MF((rbx + 0x2c8)));
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) & (u32)0xfffffffdu);
  goto L_18044488a;
L_180444838:;
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18044485d;
L_180444841:;
  r8 = (u32)((u32)rdi);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804520c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = (u32)((u32)rdi + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180444841;
L_18044485d:;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044486c;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180b4ec84));
  goto L_18044488a;
L_18044486c:;
  { u32 a_ = M32((rbx + 0x3ac)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180444882;
  rax = M64((rbx + 0x388));
  xmm6 = _mm_load_ss(MF((rax + 0xc)));
  goto L_18044488a;
L_180444882:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_18044488a:;
  rcx = rbx;
  rsi = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180444912;
  r14 = r15;
  rdi = (rbx + 0x3b4);
L_1804448b0:;
  rax = (u32)((s32)(s16)M16((r14)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi)), xmm0);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804448e1;
  { u8 a_ = M8((rbx + 0x318)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804448e1;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804448e1;
  M32((rdi)) = (u32)((u32)rbp);
L_1804448e1:;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi)));
  rcx = rbx;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rsi = (u32)((u32)rsi + 1);
  r14 = r14 + (u64)0x2ull;
  xmm1 = _mm_div_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
  rdi = rdi + (u64)0x4ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804448b0;
L_180444912:;
  rax = (u32)(M32((rbx + 0x3a8)));
  M32((rbx + 0x390)) = (u32)((u32)rax);
  M32((rbx + 0x394)) = (u32)((u32)0x1u);
L_180444928:;
  rax = (u32)(M32((rbx + 0x390)));
  r14 = (u32)((u32)0x3cu);
  { u32 a_ = M32((rbx + 0x3a8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180444a2a;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044494f;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180b4ec84));
  goto L_18044495b;
L_18044494f:;
  rax = M64((rbx + 0x388));
  xmm6 = _mm_load_ss(MF((rax + 0xc)));
L_18044495b:;
  rcx = rbx;
  rsi = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804449d2;
  rdi = (rbx + 0x3b4);
L_180444970:;
  rax = (u32)((s32)(s16)M16((r15)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi)), xmm0);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804449a1;
  { u8 a_ = M8((rbx + 0x318)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804449a1;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804449a1;
  M32((rdi)) = (u32)((u32)rbp);
L_1804449a1:;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi)));
  rcx = rbx;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rsi = (u32)((u32)rsi + 1);
  r15 = r15 + (u64)0x2ull;
  xmm1 = _mm_div_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
  rdi = rdi + (u64)0x4ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180444970;
L_1804449d2:;
  { u32 a_ = M32((rbx + 0x3a8)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180444a1e;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804449ef;
  xmm6 = _mm_load_ss(MF((rbx + 0x3b0)));
L_1804449ef:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm2 = xmm6;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x31a)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)rbp);
  M32((rbx + 0x394)) = (u32)((u32)0x2u);
  rax = (u32)(zf ? (u32)r14 : (u32)rax);
  M32((rbx + 0x398)) = (u32)((u32)rax);
L_180444a1e:;
  rax = (u32)(M32((rbx + 0x3a8)));
  M32((rbx + 0x390)) = (u32)((u32)rax);
L_180444a2a:;
  rcx = rbx;
  rdi = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180444acd;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rsi = (rbx + 0x3b4);
  xmm7 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
L_180444a50:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180444a61;
  if (zf) goto L_180444ab6;
L_180444a61:;
  xmm6 = _mm_load_ss(MF((rsi)));
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = rbx;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm1 = DP(_mm_cvtps_pd(xmm1));
  xmm0 = _mm_and_ps(xmm0, xmm7);
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  xmm1 = _mm_and_ps(xmm1, xmm7);
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180444a9c;
  xmm1 = xmm6;
  goto L_180444aae;
L_180444a9c:;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x8))));
  rcx = rbx;
  xmm1 = xmm0;
L_180444aae:;
  r8 = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804520c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180444ab6:;
  rcx = rbx;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x4ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180444a50;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
L_180444acd:;
  rdx = (u32)(M32((rbx + 0x378)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444b25;
  rax = (u32)(M32((rbx + 0x374)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444afb;
  xmm2 = _mm_load_ss(MF((rbx + 0x3b0)));
L_180444afb:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x31a)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x394)) = (u32)((u32)0x2u);
  rbp = (u32)(zf ? (u32)r14 : (u32)rbp);
  M32((rbx + 0x398)) = (u32)((u32)rbp);
L_180444b25:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rdi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180444650)

// FUNCTION: MAIN 0x180444ba0
extern "C" __declspec(safebuffers) void FUN_180444ba0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, r9 = 0, rdx = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180444bb7;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180444bfd;
L_180444bb7:;
  M16((rcx + 0x2c)) = (u16)((u16)r9);
  rax = (u32)(M16((rsp + 0x70)));
  M16((rcx + 0x2e)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rcx + 0x40)) = (u64)(rax);
  M32((rcx + 0x18)) = (u32)((u32)rax);
  M64((rcx + 0x50)) = (u64)(rax);
  M32((rcx + 0x58)) = (u32)((u32)rax);
  M32((rcx + 0x5c)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M32((rsp + 0x88)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x80)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)(M32((rsp + 0x78)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804451f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180444bfd:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180444ba0)

// FUNCTION: MAIN 0x180444d20
extern "C" __declspec(safebuffers) void FUN_180444d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, r9 = 0, rdx = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  rax = (u32)((u32)rax ^ (u32)rax);
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180444d7d;
  M64((rcx + 0x40)) = (u64)(rax);
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444d50;
  M32((rcx + 0x18)) = (u32)((u32)rax);
  M64((rcx + 0x50)) = (u64)(rax);
  M32((rcx + 0x58)) = (u32)((u32)rax);
  M32((rcx + 0x5c)) = (u32)((u32)0x3f800000u);
  goto L_180444d5f;
L_180444d50:;
  M32((rcx + 0x18)) = (u32)((u32)0x2u);
  xmm0 = _mm_loadu_ps(MF((r9)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm0);
L_180444d5f:;
  rax = (u32)(M32((rsp + 0x80)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x78)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)(M32((rsp + 0x70)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804451f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180444d7d:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180444d20)

// FUNCTION: MAIN 0x180444de0
extern "C" __declspec(safebuffers) void FUN_180444de0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180445004;
  rax = (s64)(s16)M16((rcx + 0x10));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((u64)ext::DAT_180b4ea70);
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444e6e;
  rcx = (u32)(M32((rbx + 0x1c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444e2c;
  rdx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180454a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180444e2c:;
  rcx = M64((rbx));
  rax = M64((rbx + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444e3e;
  M64((rcx + 0x8)) = (u64)(rax);
  goto L_180444e45;
L_180444e3e:;
  M64((u64)ext::DAT_180b4e018) = (u64)(rax);
L_180444e45:;
  rcx = M64((rbx + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444e54;
  rax = M64((rbx));
  M64((rcx)) = (u64)(rax);
L_180444e54:;
  M32((rbx + 0x1c)) = (u32)((u32)0x0u);
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180444e6e:;
  { u32 a_ = M32((rbx + 0x24)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180444ec6;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180445004;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180445004;
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444eb0;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180445004;
L_180444eb0:;
  M32((rbx + 0x24)) = (u32)(M32((rbx + 0x24)) - F6LN30());   // F6 (R4 Q4): audio/fade 30 Hz countdown +0x24
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180444ec6:;
  rdx = (u32)(M16((rbx + 0x12)));
  r8 = (rsp + 0x20);
  rcx = (u32)(M16((rbx + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_180454f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180444f22;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444eed;
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) | (u32)0x8000000u);
L_180444eed:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444f0f;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444f3d;
L_180444f0f:;
  { u32 a_ = M32((rbx + 0x20)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444f3d;
L_180444f18:;
  rcx = (u32)(M32((rbx + 0x1c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180454a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180444f22:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180445c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180444f3d:;
  { u32 a_ = (u32)rcx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444f4e;
  { u32 a_ = M32((rbx + 0x20)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444f18;
L_180444f4e:;
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444fa5;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444f77;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444f22;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444f22;
L_180444f77:;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444f8a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180444f22;
L_180444f8a:;
  r8 = (u32)(M32((rbx + 0x60)));
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180445540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444f22;
  M32((rbx + 0x14)) = (u32)(M32((rbx + 0x14)) | (u32)0x1u);
  goto L_180445001;
L_180444fa5:;
  rcx = (u32)(M32((rbx + 0x1c)));
  { u64 v_ = LIFT_CALL(ext::FUN_180454ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180444fef;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445001;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180445004;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804457c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180445001;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180445c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180444fef:;
  rax = (u32)(M8((rsp + 0x42)));
  { u32 a_ = M32((rbx + 0x28)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180445001;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180445c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180445001:;
  M32((rbx + 0x28)) = (u32)(M32((rbx + 0x28)) + F6LN30());   // F6 (R4 Q4): audio/fade 30 Hz timer +0x28
L_180445004:;
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180444de0)

// FUNCTION: MAIN 0x1804450f0
extern "C" __declspec(safebuffers) void FUN_1804450f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rsi = M64((rsp + 0x98));
  rbp = r8;
  rbx = M64((rsp + 0x90));
  rdi = rdx;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445197;
  r8 = rdx;
  rcx = (rsp + 0x20);
  rdx = r9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18044515d;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
L_18044515d:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af568)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  r8 = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  r8 = (u32)((u32)r8 - (u32)rax);
  M16((rsi)) = (u16)((u16)r8);
L_180445197:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804451c7;
  rdx = rdi;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2fa0));
  xmm1 = _mm_min_ss(xmm1, xmm0);
  xmm6 = _mm_max_ss(xmm6, xmm1);
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  M16((rbx)) = (u16)((u16)rax);
L_1804451c7:;
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804450f0)

// FUNCTION: MAIN 0x1804451f0
extern "C" __declspec(safebuffers) void FUN_1804451f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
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
  rsp = rsp - (u64)0xc0ull;
  M64((rsp + 0x50)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x20)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xa0)) = (u64)(rax);
  r13 = (u32)((u32)r9);
  M32((rsp + 0x48)) = (u32)((u32)r9);
  rbp = (u32)((u16)r8);
  r12 = (u32)((u16)rdx);
  rsi = rcx;
  r8 = (rsp + 0x70);
  rdx = (u32)((u16)rbp);
  rcx = (u32)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180454f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445258;
L_180445251:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  goto L_18044541d;
L_180445258:;
  { u32 a_ = M32((rsi + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804452b3;
  { u32 a_ = (u32)r13; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804452b3;
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  rdx = (u32)((s32)rax >> 31);
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rdi = (u32)((rdx + rax));
  { u32 a_ = (u32)rdi; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdi = (u32)(r_); }
  { u32 a_ = 0, b_ = (u32)rdi; u32 r_ = (u32)(0 - b_); rdi = (u32)(r_); }
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rbx = (u32)((rdx + rax));
  { u32 a_ = (u32)rbx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rbx = (u32)(r_); }
  { u32 a_ = 0, b_ = (u32)rbx; u32 r_ = (u32)(0 - b_); rbx = (u32)(r_); }
  rdx = (rsi + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r9 = (u32)((u16)rdi);
  r8 = (u32)((u16)rbx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180475a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445251;
L_1804452b3:;
  rdi = (u32)(M8((rsp + 0x91)));
  r14 = (u32)(M8((rsp + 0x93)));
  M32((rsp + 0x44)) = (u32)((u32)r14);
  r15 = (u32)((u16)rbp);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804452ff;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0x1));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rbp = (rbp & ~0xffffull) | (u16)((u16)rbp + (u16)rdx);
  r8 = (rsp + 0x70);
  rdx = (u32)((u16)rbp);
  rcx = (u32)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180454f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180445251;
L_1804452ff:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044538c;
  r14 = (u32)((u32)rbx);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180445374;
  r13 = (u32)((r15 + rdi));
  rbx = (u32)(M32((rsp + 0x44)));
L_180445320:;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M16((rsp + 0x28)) = (u16)((u16)r13);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  r9 = M64((rsi + 0x40));
  r8 = (u32)((u16)rbp);
  rdx = (u32)((u16)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044536d;
  rbp = (rbp & ~0xffffull) | (u16)((u16)rbp + 1);
  rdx = (u32)((s32)(s16)(u16)rbp);
  r14 = (u32)((u32)r14 + 1);
  rcx = (u32)((s32)(s16)(u16)r15);
  rcx = (u32)((u32)rcx + (u32)rdi);
  rax = (u32)((u32)rdx);
  rbp = (u32)(M16((rsp + 0x40)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbp = (rbp & ~0xffffull) | (u16)((zf | (sf != of)) ? (u16)rdx : (u16)rbp);
  { u32 a_ = (u32)r14, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180445320;
L_18044536d:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r13 = (u32)(M32((rsp + 0x48)));
L_180445374:;
  r9 = M64((rsi + 0x40));
  r8 = (u32)((u16)rbp);
  rdx = (u32)((u16)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044538c:;
  rax = (u32)(M8((rsp + 0x92)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445427;
  rax = (u32)((u8)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u16)rbp);
  r8 = (u32)((u16)r12);
  rdx = rsi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445427;
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044541d;
  rcx = (u32)(M32((rsi + 0x24)));
  { u32 a_ = M32((rax + 0x24)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445427;
  rcx = (s64)(s8)M8((rsp + 0x95));
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  r14 = (u64)ext::DAT_180b4eb80;
  rcx = rcx + r14;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rcx = (s64)(s8)M8((rsp + 0x95));
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r14;
  rdx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18044541d;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180445c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180445427;
L_18044541d:;
  M32((rsi + 0x1c)) = (u32)((u32)rbx);
  rax = (u32)((u32)rbx);
  goto L_180445505;
L_180445427:;
  { u32 a_ = (u32)r13; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180445437;
  M32((rsi + 0x18)) = (u32)((u32)0x3u);
  goto L_180445463;
L_180445437:;
  { u64 v_ = LIFT_CALL(ext::FUN_180455270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445463;
  rcx = (u32)((s32)(s8)M8((rsp + 0x79)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180445460;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180445463;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445463;
  { u32 a_ = M32((rsi + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180445463;
  M32((rsi + 0x18)) = (u32)((u32)rcx);
  goto L_180445463;
L_180445460:;
  M32((rsi + 0x18)) = (u32)((u32)rbx);
L_180445463:;
  { u8 a_ = M8((rsp + 0x90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445471;
  M32((rsi + 0x14)) = (u32)(M32((rsi + 0x14)) | (u32)0x4u);
L_180445471:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445482;
  M32((rsi + 0x14)) = (u32)(M32((rsi + 0x14)) | (u32)0x8u);
L_180445482:;
  rcx = M64((rsi + 0x40));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804454a1;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xb00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804454a1;
  M32((rsi + 0x14)) = (u32)(M32((rsi + 0x14)) | (u32)0x10u);
L_1804454a1:;
  M16((rsi + 0x10)) = (u16)((u16)r12);
  M16((rsi + 0x12)) = (u16)((u16)rbp);
  rcx = (u32)(M8((rsp + 0x94)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)(M8((rsp + 0x90)));
  rcx = (u32)((u32)rcx | (u32)rax);
  rcx = (u32)((u32)rcx | (u32)r13);
  M32((rsi + 0x20)) = (u32)((u32)rcx);
  rax = (u32)(M32((rsp + 0x120)));
  M32((rsi + 0x24)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180455350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1c)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x128)));
  M32((rsi + 0x60)) = (u32)((u32)rax);
  rax = M64((u64)ext::DAT_180b4e018);
  M64((rsi + 0x8)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b4e018);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804454fb;
  M64((rax)) = (u64)(rsi);
L_1804454fb:;
  M64((u64)ext::DAT_180b4e018) = (u64)(rsi);
  rax = (u32)(M32((rsi + 0x1c)));
L_180445505:;
  rcx = M64((rsp + 0xa0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x118));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rsp = rsp + (u64)0xc0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804451f0)

// FUNCTION: MAIN 0x180445540
extern "C" __declspec(safebuffers) void FUN_180445540_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rsp + 0x18)) = (u32)((u32)r8);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x68)) = (u64)(rbx);
  rdi = rdx;
  rsi = rcx;
  { u32 a_ = M32((rcx + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445584;
  rax = (u32)(M16((rcx + 0x2c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180445577;
  M16((rdx + 0x12)) = (u16)((u16)rax);
  M16((rdx + 0x10)) = (u16)((u16)rax);
L_180445577:;
  rax = (u32)(M16((rcx + 0x2e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180445584;
  M16((rdx + 0x14)) = (u16)((u16)rax);
L_180445584:;
  rdx = (rcx + 0x50);
  rbp = (u64)ext::DAT_180b4dff0;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ecd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804455eb;
  { u8 a_ = M8((rsi + 0x20)), b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804455e2;
  r8 = (rsp + 0x60);
  rdx = (u32)(M16((rdi + 0x2)));
  rcx = (u32)(M16((rdi)));
  { u64 v_ = LIFT_CALL(ext::FUN_180454860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804456c2;
  rax = (u32)(M16((rdi + 0x28)));
  rcx = M64((rsp + 0x60));
  { u32 a_ = (u32)rax, b_ = M32((rcx + 0x10)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804455db;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  rax = (u32)((u16)rax);
  M16((rdi + 0x28)) = (u16)((u16)rax);
  { u32 a_ = (u32)rax, b_ = M32((rcx + 0x10)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804456c2;
L_1804455db:;
  M16((rdi + 0xc)) = (u16)(M16((rdi + 0xc)) | (u16)0x1u);
  goto L_1804455eb;
L_1804455e2:;
  rax = (u32)((u32)0xfffeu);
  M16((rdi + 0xc)) = (u16)(M16((rdi + 0xc)) & (u16)rax);
L_1804455eb:;
  { u32 a_ = M32((rsi + 0x20)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445606;
  rax = (s64)(s8)M8((rdi + 0x25));
  rax = rax + rax;
  rax = (u32)(M32((rbp + rax * 8 + 0xb94)));
  M32((rsi + 0x54)) = (u32)((u32)rax);
L_180445606:;
  { u32 a_ = M32((rsi + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180445682;
  r8 = (s64)(s8)M8((rdi + 0x25));
  r9 = r8;
  { u64 a_ = r9; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  rax = (u64)ext::DAT_180b4ebb0;
  r9 = r9 + rax;
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rax = (u64)ext::DAT_180b4eb80;
  r8 = r8 + rax;
  rax = (rsp + 0x78);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x60);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsi + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804450f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x18)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044565c;
  rdx = (u32)(M16((rsi + 0x38)));
  goto L_180445661;
L_18044565c:;
  rdx = (u32)(M16((rsp + 0x60)));
L_180445661:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180454940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rdx = (u32)(M16((rsp + 0x78)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804548f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804456c2;
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804456c2;
L_180445682:;
  { u32 a_ = M32((rsi + 0x20)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445694;
  rax = (u32)((u32)0xfffffb00u);
  M16((rdi + 0x1c)) = (u16)(M16((rdi + 0x1c)) + (u16)rax);
L_180445694:;
  { u32 a_ = M32((rsi + 0x20)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804456ab;
  { u16 a_ = M16((rdi + 0x10)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804456ab;
  { u16 a_ = M16((rdi + 0x12)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804456c2;
L_1804456ab:;
  rax = (u32)(M8((rdi + 0x26)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804456c6;
  rdx = (u32)((s32)(s8)(u8)rax);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804456c6;
L_1804456c2:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180445715;
L_1804456c6:;
  rdx = rdi;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180445ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x10)));
  M16((rsi + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x12)));
  M16((rsi + 0x32)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x14)));
  M16((rsi + 0x34)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x16)));
  M16((rsi + 0x36)) = (u16)((u16)rax);
  r9 = (u32)(M32((rsp + 0x70)));
  rdx = (u32)(M32((rsi + 0x1c)));
  rcx = rdi;
  { u32 a_ = M32((rsi + 0x20)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044570a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_18044570d;
L_18044570a:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_18044570d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180454c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180445715:;
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180445540)

// FUNCTION: MAIN 0x1804457c0
extern "C" __declspec(safebuffers) void FUN_1804457c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xa0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x80)) = (u64)(rax);
  rax = M64((rcx + 0x40));
  rdi = rcx;
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = rdx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445829;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180445829;
  { u32 a_ = M32((rdi + 0x20)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rax + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rdi + 0x50)), xmm0);
  if (zf) goto L_180445829;
  rax = (s64)(s8)M8((rdx + 0x25));
  rax = rax + rax;
  rax = (u32)(M32((rcx + rax * 8 + 0xb94)));
  M32((rdi + 0x54)) = (u32)((u32)rax);
L_180445829:;
  rdx = (s64)(s8)M8((rdx + 0x25));
  rax = rdx;
  M64((rsp + 0xd0)) = (u64)(rbp);
  rax = rax + rax;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  M64((rsp + 0xd8)) = (u64)(rsi);
  xmm0 = _mm_loadu_ps(MF((rcx + rax * 8 + 0xb90)));
  rax = (u64)ext::DAT_180b4ebb0;
  rdx = rdx + rax;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M16((rbx + 0xa)) = (u16)((u16)r14);
  rcx = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445a46;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180445a04;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18044593a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445a64;
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804458cd;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
L_1804458cd:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af568)));
  rcx = rbx;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rsi = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rsi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rsi);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rdx = (u32)(M16((rdi + 0x38)));
  rsi = (u32)((u32)rsi - (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180454940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180445a3f;
  rdx = (u32)((u16)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804548f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180445a3f;
L_180445928:;
  M32((rdi + 0x14)) = (u32)(M32((rdi + 0x14)) | (u32)0x2u);
  rax = (u32)((u32)0x7u);
  M16((rbx + 0xa)) = (u16)((u16)rax);
  goto L_180445a64;
L_18044593a:;
  r8 = (rdi + 0x50);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180445977;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
L_180445977:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af568)));
  rcx = (rsp + 0x30);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rbp = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rbp; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rbp);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rdx = (rdi + 0x50);
  rbp = (u32)((u32)rbp - (u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2fa0));
  rcx = rbx;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_min_ss(xmm1, xmm0);
  xmm6 = _mm_max_ss(xmm6, xmm1);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_180454940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180445a3f;
  rdx = (u32)((u16)rbp);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804548f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445928;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180445c53;
L_180445a04:;
  rdx = (rdi + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2fa0));
  rcx = rbx;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_min_ss(xmm1, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_max_ss(xmm0, xmm1);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_180454940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445a64;
L_180445a3f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180445c53;
L_180445a46:;
  rax = (u32)(M16((rdi + 0x2c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180445a57;
  M16((rbx + 0x12)) = (u16)((u16)rax);
  M16((rbx + 0x10)) = (u16)((u16)rax);
L_180445a57:;
  rax = (u32)(M16((rdi + 0x2e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180445a64;
  M16((rbx + 0x14)) = (u16)((u16)rax);
L_180445a64:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180445ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x20)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180445a8a;
  M16((rbx + 0xa)) = (u16)(M16((rbx + 0xa)) | (u16)0x4u);
  rax = (u32)((u32)0xfffffb00u);
  M16((rbx + 0x1c)) = (u16)(M16((rbx + 0x1c)) + (u16)rax);
  M32((rdi + 0x14)) = (u32)(M32((rdi + 0x14)) | (u32)0x2u);
L_180445a8a:;
  rax = (u32)(M32((rdi + 0x14)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180445a98;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180445c53;
L_180445a98:;
  rax = (u32)((u32)rax ^ (u32)0x2u);
  M32((rdi + 0x14)) = (u32)((u32)rax);
  rax = (u32)((u32)0x80u);
  { u16 a_ = M16((rbx + 0x10)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180445aad;
  M16((rbx + 0x10)) = (u16)((u16)rax);
L_180445aad:;
  { u16 a_ = M16((rbx + 0x12)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180445ab7;
  M16((rbx + 0x12)) = (u16)((u16)rax);
L_180445ab7:;
  rcx = (u32)((s32)(s16)M16((rdi + 0x30)));
  r8 = (u32)((s32)(s16)M16((rbx + 0x10)));
  r8 = (u32)((u32)r8 - (u32)rcx);
  rax = (u32)((u32)r8);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180445ae3;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180445adb;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x5u);
  goto L_180445adf;
L_180445adb:;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)0x5u);
L_180445adf:;
  M16((rbx + 0x10)) = (u16)((u16)rcx);
L_180445ae3:;
  rax = (u32)(M16((rbx + 0x10)));
  rcx = (u32)((s32)(s16)M16((rdi + 0x32)));
  M16((rdi + 0x30)) = (u16)((u16)rax);
  r8 = (u32)((s32)(s16)M16((rbx + 0x12)));
  r8 = (u32)((u32)r8 - (u32)rcx);
  rax = (u32)((u32)r8);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180445b17;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180445b0f;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x5u);
  goto L_180445b13;
L_180445b0f:;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)0x5u);
L_180445b13:;
  M16((rbx + 0x12)) = (u16)((u16)rcx);
L_180445b17:;
  rax = (u32)(M16((rbx + 0x12)));
  rcx = (u32)((s32)(s16)M16((rdi + 0x34)));
  M16((rdi + 0x32)) = (u16)((u16)rax);
  r8 = (u32)((s32)(s16)M16((rbx + 0x14)));
  r8 = (u32)((u32)r8 - (u32)rcx);
  rax = (u32)((u32)r8);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180445b4b;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180445b43;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x4u);
  goto L_180445b47;
L_180445b43:;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)0x4u);
L_180445b47:;
  M16((rbx + 0x14)) = (u16)((u16)rcx);
L_180445b4b:;
  rax = (u32)(M16((rbx + 0x14)));
  M16((rdi + 0x34)) = (u16)((u16)rax);
  rdx = (u32)((s32)(s16)M16((rbx + 0x16)));
  rax = (u32)((s32)(s16)M16((rdi + 0x36)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xb4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180445b89;
  r8 = (u32)((u32)0xfffffe98u);
L_180445b70:;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)r8);
  M16((rbx + 0x16)) = (u16)((u16)rdx);
  rax = (u32)((s32)(s16)M16((rdi + 0x36)));
  rcx = (u32)((s32)(s16)(u16)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xb4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180445b70;
L_180445b89:;
  rdx = (u32)((s32)(s16)M16((rbx + 0x16)));
  rax = (u32)((s32)(s16)M16((rdi + 0x36)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffff4cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180445bc9;
  r8 = (u32)((u32)0x168u);
L_180445bb0:;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)r8);
  M16((rbx + 0x16)) = (u16)((u16)rdx);
  rax = (u32)((s32)(s16)M16((rdi + 0x36)));
  rcx = (u32)((s32)(s16)(u16)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffff4cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180445bb0;
L_180445bc9:;
  rcx = (u32)((s32)(s16)M16((rdi + 0x36)));
  r8 = (u32)((s32)(s16)M16((rbx + 0x16)));
  r8 = (u32)((u32)r8 - (u32)rcx);
  rax = (u32)((u32)r8);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180445bf5;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180445bed;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0xcu);
  goto L_180445bf1;
L_180445bed:;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)0xcu);
L_180445bf1:;
  M16((rbx + 0x16)) = (u16)((u16)rcx);
L_180445bf5:;
  r8 = (u32)((s32)(s16)M16((rbx + 0x16)));
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 9; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x2d0u);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = M32((rdi + 0x20)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M16((rdi + 0x36)) = (u16)((u16)r8);
  if (zf) goto L_180445c42;
  { u16 a_ = M16((rbx + 0x10)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445c42;
  { u16 a_ = M16((rbx + 0x12)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180445c42;
  rcx = (u32)(M32((rdi + 0x1c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180454a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180445c53;
L_180445c42:;
  rcx = (u32)(M32((rdi + 0x1c)));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180454b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
L_180445c53:;
  rsi = M64((rsp + 0xd8));
  rbp = M64((rsp + 0xd0));
  rcx = M64((rsp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xa0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804457c0)

// FUNCTION: MAIN 0x180445fd0
extern "C" __declspec(safebuffers) void FUN_180445fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  r10 = (u32)((u32)r10 ^ (u32)r10);
  rcx = rcx + (u64)0x30ull;
  xmm0 = xmm2;
  r11 = rdx;
  r8 = (u32)(M8((rbx + 0xd)));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804460a4;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_180446069;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_180446042;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804460d3;
  rax = (u32)(M16((rbx + 0x26)));
  M64((rsp + 0x30)) = (u64)(r9);
  r9 = rdx;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((rbx + 0x24)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)(rax);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dabe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804460d0;
L_180446042:;
  rax = (u32)(M16((rbx + 0x24)));
  xmm3 = xmm0;
  M64((rsp + 0x28)) = (u64)(r9);
  r8 = r11;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (rsp + 0x50);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dab30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804460d0;
L_180446069:;
  rax = (u32)(M16((rbx + 0x26)));
  rdx = (rcx + 0x10);
  M64((rsp + 0x38)) = (u64)(r9);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((rbx + 0x24)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (rsp + 0x50);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  M64((rsp + 0x20)) = (u64)(r11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804460d0;
L_1804460a4:;
  rax = (u32)(M16((rbx + 0x24)));
  rdx = (rcx + 0x10);
  M64((rsp + 0x30)) = (u64)(r9);
  r9 = r11;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)(rax);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804460d0:;
  r10 = (u32)((u32)rax);
L_1804460d3:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804460e8;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804460e8:;
  rax = (u64)_mm_cvttss_si64(_mm_load_ss(MF((rsp + 0x50))));
  M16((rbx + 0x10)) = (u16)((u16)rax);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180446105;
  M8((rbx + 0xc)) = (u8)(M8((rbx + 0xc)) | (u8)0x2u);
  rax = (u32)((u32)r10);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180446105:;
  M8((rbx + 0xc)) = (u8)(M8((rbx + 0xc)) & (u8)0xfdu);
  rax = (u32)((u32)r10);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180445fd0)

// FUNCTION: MAIN 0x180446400
extern "C" __declspec(safebuffers) void FUN_180446400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  r8 = (u32)(M16((rcx + 0x2e)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdi = rdx;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rdx = (u32)(M16((rcx + 0x2c)));
  rbx = rcx;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  M32((rbx + 0x14)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180446472;
  xmm0 = _mm_loadu_ps(MF((rdi)));
  _mm_storeu_ps(MF((rax + 0x50)), xmm0);
  rcx = (u32)(M16((rbx + 0x10)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rax + 0x38)) = (u16)((u16)rcx);
L_180446472:;
  { u32 a_ = M32((rbx + 0x14)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044647c;
  M8((rbx + 0xc)) = (u8)((u8)0x0u);
L_18044647c:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180446400)

// FUNCTION: MAIN 0x180446620
extern "C" __declspec(safebuffers) void FUN_180446620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x58)) = (u64)(rax);
  rdx = M64((u64)ext::DAT_1807a9ee0);
  rax = (rsp + 0x40);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = (rcx + 0xca0);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  r9 = (u64)ext::DAT_1809a9240;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdi = rcx;
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  M32((rsp + 0x40)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afe30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804466af;
  { u64 a_ = M64((rdi + 0xca0)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804466af;
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((rdi + 0xca0));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180005e0c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804466af:;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  r9 = (u64)ext::DAT_1809a9240;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (rdi + 0x30);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u64)ext::DAT_1806b3090;
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x30)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804467c9;
  rdx = M64((u64)ext::DAT_180b4e020);
  r8 = (u64)ext::DAT_1809a9240;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x8));
  rcx = rcx + rdx;
  M64((rdi + 0xb40)) = (u64)(rcx);
  rdx = M64((u64)ext::DAT_180b4e020);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x10));
  rcx = rcx + rdx;
  M64((rdi + 0x498)) = (u64)(rcx);
  rdx = M64((u64)ext::DAT_180b4e020);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x18));
  rcx = rcx + rdx;
  rdx = (u32)((u32)0x10u);
  M64((rdi + 0x4a0)) = (u64)(rcx);
  rcx = (u32)((u32)0x308u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x498));
  rdx = (u32)((u32)0x6u);
  M64((rdi + 0x4a8)) = (u64)(rax);
L_180446770:;
  rax = (rax + 0x80);
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rcx = (rcx + 0x80);
  _mm_storeu_ps(MF((rax - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x70)));
  _mm_storeu_ps(MF((rax - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x60)));
  _mm_storeu_ps(MF((rax - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x50)));
  _mm_storeu_ps(MF((rax - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x40)));
  _mm_storeu_ps(MF((rax - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x30)));
  _mm_storeu_ps(MF((rax - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x20)));
  _mm_storeu_ps(MF((rax - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x10)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_180446770;
  rcx = M64((rcx));
  M64((rax)) = (u64)(rcx);
L_1804467c9:;
  r8 = (u64)ext::DAT_1809a9240;
  rdx = (u32)((u32)0x20u);
  rcx = (u32)((u32)0x6e000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1809a9240;
  rdx = (u32)((u32)0x20u);
  rcx = (u32)((u32)0x138u);
  M64((rdi + 0xa40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1809a9240;
  M64((rdi + 0xa50)) = (u64)(rsi);
  rdx = (u32)((u32)0x20u);
  M64((rdi + 0xa48)) = (u64)(rax);
  rcx = (u32)((u32)0x38800u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1809a9240;
  rdx = (u32)((u32)0x20u);
  rcx = (u32)((u32)0xe000u);
  M64((rdi + 0xa58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1809a9240;
  rdx = (u32)((u32)0x20u);
  rcx = (u32)((u32)0xe000u);
  M64((rdi + 0xa60)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa80));
  M64((rdi + 0xa68)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1806b30a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804468be;
L_180446891:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180446891;
L_1804468be:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa88));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ff00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa88));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804503a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa88));
  { u64 v_ = LIFT_CALL(ext::FUN_180450270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044693f;
  rcx = M64((rdi + 0xa88));
  { u64 v_ = LIFT_CALL(ext::FUN_180450230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044693f;
L_180446910:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa88));
  { u64 v_ = LIFT_CALL(ext::FUN_180450230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180446910;
L_18044693f:;
  { u64 a_ = M64((u64)ext::DAT_180b4dfe0), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044696b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u64)ext::DAT_1809a9240;
  rdx = (u32)((u32)0x8e800u);
  rcx = (u64)ext::DAT_180b4eda0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180b4dfe0) = (u64)(rax);
L_18044696b:;
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_180455290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c8);
  rcx = (u32)(M16((rsp + 0x48)));
  M16((rax + 0x4c)) = (u16)((u16)rcx);
  rax = M64((u64)ext::DAT_180b205c8);
  rcx = (u32)(M16((rsp + 0x4a)));
  M16((rax + 0x4e)) = (u16)((u16)rcx);
  rax = M64((u64)ext::DAT_180b205c8);
  rcx = (u32)(M16((rsp + 0x54)));
  M16((rax + 0x50)) = (u16)((u16)rcx);
  rcx = M64((rsp + 0x58));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180446620)

// FUNCTION: MAIN 0x180446b10
extern "C" __declspec(safebuffers) void FUN_180446b10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = M64((rcx + 0x20));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180446bd1;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180446bca;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_180446b41:;
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180446bba;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180446bba;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180446baf;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804513e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180446b80;
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180446b80:;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180446b98;
  rcx = (u32)((u32)rcx | (u32)0x20u);
  M32((rbx + 0x374)) = (u32)((u32)rcx);
L_180446b98:;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x2000010u);
L_180446baf:;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180446bba:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180446b41;
L_180446bca:;
  rbx = (u32)((u32)0x71u);
  goto L_180446c06;
L_180446bd1:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180446c01;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_180446be0:;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x2000000u);
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180446be0;
L_180446c01:;
  rbx = (u32)((u32)0x70u);
L_180446c06:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x60));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180446c40;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((rcx + 0x5));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180443c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180446c40:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180446b10)

// FUNCTION: MAIN 0x180446d10
extern "C" __declspec(safebuffers) void FUN_180446d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rcx + 0xaa0)) = (u32)((u32)0x80000000u);
  M32((rcx + 0xa38)) = (u32)((u32)rbx);
  rax = (u64)ext::DAT_180b50350;
  M64((rcx + 0xa70)) = (u64)(rax);
  rsi = (rcx + 0xb94);
  M32((rcx + 0xa9c)) = (u32)((u32)0x80000000u);
  rax = (u64)ext::DAT_180b51f50;
  M64((rcx + 0xa78)) = (u64)(rax);
  rbp = (rcx + 0xbc0);
  M32((rcx + 0xa94)) = (u32)((u32)0x80000000u);
  rax = (u64)ext::DAT_180b4ef20;
  M64((rcx + 0xa80)) = (u64)(rax);
  r14 = (u32)((rbx + 0x3));
  M64((rcx + 0x4a8)) = (u64)(rbx);
  rax = (u64)ext::DAT_180b502a0;
  M64((rcx + 0xa88)) = (u64)(rax);
  rdi = rcx;
  M64((u64)ext::DAT_180b4dfe0) = (u64)(rbx);
  M64((rcx + 0xa40)) = (u64)(rbx);
  M64((rcx + 0xa48)) = (u64)(rbx);
  M64((rcx + 0xa50)) = (u64)(rbx);
  M64((rcx + 0xa58)) = (u64)(rbx);
  M64((rcx + 0xa60)) = (u64)(rbx);
  M64((rcx + 0xa68)) = (u64)(rbx);
  M32((rcx + 0xb50)) = (u32)((u32)0x1u);
  M32((rcx + 0xb64)) = (u32)((u32)0x5u);
  M32((rcx + 0xb54)) = (u32)((u32)0x42340000u);
  M32((rcx + 0xb58)) = (u32)((u32)0x42340000u);
  M32((rcx + 0xb6c)) = (u32)((u32)0x40400000u);
  M64((rcx + 0xb70)) = (u64)((u64)0x41f00000ull);
  M32((rcx + 0xb7c)) = (u32)((u32)0x42340000u);
  M64((rcx + 0xb80)) = (u64)((u64)0x42340000ull);
  M32((rcx + 0xb5c)) = (u32)((u32)0x1eu);
  M32((rcx + 0xb60)) = (u32)((u32)0x1eu);
  M32((rcx + 0xb78)) = (u32)((u32)rbx);
  M32((rcx + 0xb88)) = (u32)((u32)rbx);
L_180446e50:;
  rcx = rbp;
  M64((rsi)) = (u64)(rbx);
  M32((rsi - 0x4)) = (u32)((u32)rbx);
  M32((rsi + 0x8)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rbp + (u64)0x40ull;
  rsi = (rsi + 0x10);
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_180446e50;
  M32((rdi + 0xc80)) = (u32)((u32)rbx);
  rax = (rdi + 0xcb0);
  rcx = (u32)((r14 + 0x10));
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_180446e90:;
  M16((rax - 0x6)) = (u16)((u16)rdx);
  M16((rax - 0x8)) = (u16)((u16)rdx);
  M64((rax)) = (u64)(rbx);
  rax = (rax + 0x10);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_180446e90;
  M32((rdi + 0xda8)) = (u32)((u32)rbx);
  rax = (rdi + 0x38);
  rcx = (u32)((u32)0xfu);
L_180446ec0:;
  M64((rax)) = (u64)(rbx);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbx);
  rax = (rax + 0x40);
  M64((rax - 0x28)) = (u64)(rbx);
  M64((rax - 0x20)) = (u64)(rbx);
  M64((rax - 0x18)) = (u64)(rbx);
  M64((rax - 0x10)) = (u64)(rbx);
  M64((rax - 0x8)) = (u64)(rbx);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_180446ec0;
  M64((rax)) = (u64)(rbx);
  rsi = (u32)((rcx + 0x18));
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rbx);
  M64((rax + 0x28)) = (u64)(rbx);
  M64((rax + 0x30)) = (u64)(rbx);
  M32((rdi + 0x470)) = (u32)((u32)rbx);
  M32((rdi + 0xc98)) = (u32)((u32)rbx);
  M16((rdi + 0xc9c)) = (u16)((u16)rbx);
L_180446f20:;
  rcx = M64((rdi + 0xa78));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180444640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x3c8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180446f20;
  { u64 v_ = LIFT_CALL(ext::FUN_180455460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180448020, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180446d10)

// FUNCTION: MAIN 0x180446fc0
extern "C" __declspec(safebuffers) void FUN_180446fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x470)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x48)) = (u64)(rdi);
  rdi = rcx;
  if (zf) goto L_180446fef;
  { u64 v_ = LIFT_CALL(ext::FUN_1800076e8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x470)) = (u32)((u32)0x0u);
L_180446fef:;
  rax = (u32)(M32((rdi + 0xb48)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x10u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rcx = rdi;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x18u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rdi + 0xb48)) = (u32)((u32)rax);
  r8 = (u32)((rdx + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18044fcd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x28));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447037;
L_180447020:;
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044702e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804450a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044702e:;
  rbx = M64((rbx + 0x8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447020;
L_180447037:;
  rdx = (u32)(M16((u64)ext::DAT_180b6b246));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_180b6b246));
  r8 = (rsp + 0x40);
  rcx = rdi;
  rsi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044d2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x20));
  rbp = rax;
  rdi = M64((rsp + 0x48));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044711e;
  r9 = (u32)(M32((rsp + 0x40)));
  r10 = (u32)(M32((u64)ext::DAT_180b6acc4));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
L_180447090:;
  { u8 a_ = M8((rbx + 0x30d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180447109;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804470e8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804470e3;
  r8 = (u32)(M32((rbx + 0x36c)));
L_1804470b0:;
  { u32 a_ = (u32)r8, b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804470c2;
  rax = (u32)((u32)r10);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804470d8;
  goto L_1804470cc;
L_1804470c2:;
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804470d8;
  { u32 a_ = (u32)r8, b_ = M32((rcx)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804470d8;
L_1804470cc:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804470e3;
L_1804470d8:;
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0x10ull;
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804470b0;
L_1804470e3:;
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180447109;
L_1804470e8:;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x10000u);
  r9 = (u32)(M32((rsp + 0x40)));
  r10 = (u32)(M32((u64)ext::DAT_180b6acc4));
L_180447109:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447090;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_18044711e:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180446fc0)

// FUNCTION: MAIN 0x180447130
extern "C" __declspec(safebuffers) void FUN_180447130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u64 a_ = M64((rcx + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_180447148;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180447148:;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = M64((rcx + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447183;
L_180447156:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447177;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447177;
  { u8 a_ = M8((rbx + 0x376)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804471d6;
L_180447177:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447156;
L_180447183:;
  M64((rsp + 0x38)) = (u64)(rsi);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180447190:;
  rcx = M64((rdi + 0xa80));
  rax = (s64)(s32)(u32)rbx;
  rsi = rax * (u64)0x68ull;
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804471bd;
  rcx = M64((rdi + 0xa80));
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804471e3;
L_1804471bd:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180447190;
  rsi = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804471d6:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804471e3:;
  rsi = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180447130)

// FUNCTION: MAIN 0x180447200
extern "C" __declspec(safebuffers) void FUN_180447200_lbody(LiftRegs *io_, const u64 *q_)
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
  M32((rcx + 0xb48)) = (u32)(M32((rcx + 0xb48)) | (u32)0x80000u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rcx + 0x480)) = (u64)(rax);
  rbx = rcx;
  M64((rcx + 0x478)) = (u64)(rax);
  M64((rcx + 0x488)) = (u64)(rax);
  M32((rcx + 0xb50)) = (u32)((u32)0x1u);
  M32((rcx + 0xb64)) = (u32)((u32)0x5u);
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u64 v_ = LIFT_CALL(ext::FUN_18044b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rbx + 0xaa0)) = (u32)((u32)rax);
  M32((rbx + 0xa9c)) = (u32)((u32)rax);
  M32((rbx + 0xa98)) = (u32)((u32)rax);
  M32((rbx + 0xa94)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044b090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M16((rbx + 0xc9c)) = (u16)((u16)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044728a;
  M32((rbx + 0xa94)) = (u32)((u32)0x200u);
L_18044728a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180447200)

// FUNCTION: MAIN 0x180447290
extern "C" __declspec(safebuffers) void FUN_180447290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u32)0xc00u);
  M64((rsp + 0x30)) = (u64)(rbx);
  { u16 a_ = M16((u64)ext::DAT_180b6b248), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_180447321;
  M64((rsp + 0x38)) = (u64)(rsi);
L_1804472b1:;
  rbx = M64((rdi + 0x20));
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447306;
L_1804472c0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804436e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804472fa;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804472fa;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)0x41u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804472fa;
  { u8 a_ = M8((rbx + 0x374)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804472f7;
  rdx = (u32)((u32)0x41u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804472f7:;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
L_1804472fa:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804472c0;
L_180447306:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804472b1;
  rsi = M64((rsp + 0x38));
L_180447321:;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_1806b30bc;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x480)) = (u64)(rax);
  M32((rdi + 0xb30)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044b890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb30)));
  rcx = (rdi + 0xacc);
  _mm_store_ss(MF((rdi + 0xb34)), xmm0);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rdi + 0xad8)), xmm1);
  _mm_store_ss(MF((rdi + 0xaac)), xmm1);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rdi + 0xb04)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xb30)));
  _mm_store_ss(MF((rdi + 0xadc)), xmm0);
  _mm_store_ss(MF((rdi + 0xab0)), xmm0);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rdi + 0xb08)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xb30)));
  _mm_store_ss(MF((rdi + 0xae0)), xmm0);
  _mm_store_ss(MF((rdi + 0xab4)), xmm0);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rdi + 0xb0c)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xb30)));
  _mm_store_ss(MF((rdi + 0xae4)), xmm0);
  _mm_store_ss(MF((rdi + 0xab8)), xmm0);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rdi + 0xb10)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xb30)));
  _mm_store_ss(MF((rdi + 0xae8)), xmm0);
  _mm_store_ss(MF((rdi + 0xabc)), xmm0);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rdi + 0xb14)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xb30)));
  _mm_store_ss(MF((rdi + 0xaec)), xmm0);
  _mm_store_ss(MF((rdi + 0xac0)), xmm0);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rdi + 0xb18)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xb30)));
  _mm_store_ss(MF((rdi + 0xaf0)), xmm0);
  _mm_store_ss(MF((rdi + 0xac4)), xmm0);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rdi + 0xb1c)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xb30)));
  _mm_store_ss(MF((rdi + 0xaf4)), xmm0);
  _mm_store_ss(MF((rdi + 0xac8)), xmm0);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rdi + 0xb20)) = (u32)((u32)rax);
L_180447484:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb30)));
  _mm_store_ss(MF((rcx + 0x2c)), xmm0);
  _mm_store_ss(MF((rcx)), xmm0);
  rcx = (rcx + 0x4);
  rax = (u32)(M32((rdi + 0xb34)));
  M32((rcx + 0x54)) = (u32)((u32)rax);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_180447484;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_1806b30c0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((u64)ext::DAT_180b4e460) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x478)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044751e;
  rax = (u32)(M32((rax + 0x10)));
  rax = (u32)((u32)rax - (u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180447500;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1806b30c8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180006f28, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x470)) = (u32)((u32)0x10u);
L_180447500:;
  rax = M64((rdi + 0x478));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d0a8)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180447517;
  if (zf) goto L_18044751e;
L_180447517:;
  M64((rdi + 0x478)) = (u64)(rbx);
L_18044751e:;
  { u64 a_ = M64((u64)ext::DAT_180b4dfe0), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044756c;
  rcx = (u64)ext::DAT_180b4eda0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447544;
  { u64 a_ = M64((rax)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044756e;
  { u64 a_ = M64((rax + 0x8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044756e;
L_180447544:;
  rcx = M64((u64)ext::DAT_180b4dfe0);
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4eda0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670858), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180b4dfe0) = (u64)(rbx);
L_18044756c:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
L_18044756e:;
  rcx = M64((rdi + 0xa80));
  rcx = rcx + (u64)0x208ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804475b1;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804475b1;
  rdx = (u32)((u32)0x5u);
  r8 = (u32)((u32)0x102u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804475b1:;
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804475f2;
L_1804475c2:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804475c2;
L_1804475f2:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044761e;
  rdx = (u32)((u32)0x3u);
  r8 = (u32)((u32)0x102u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044761e:;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447660;
L_180447630:;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447630;
L_180447660:;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x30));
  if (zf) goto L_180447696;
  { u64 a_ = M64((u64)ext::DAT_180b4dfe0), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180447696;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u64)ext::DAT_1809a9240;
  rdx = (u32)((u32)0x8e800u);
  rcx = (u64)ext::DAT_180b4eda0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670848), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180b4dfe0) = (u64)(rax);
L_180447696:;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_1806b30d8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  M64((rdi + 0x488)) = (u64)(rax);
  rcx = rdi;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044eed0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180447290)

// FUNCTION: MAIN 0x1804476d0
extern "C" __declspec(safebuffers) void FUN_1804476d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  M32((rcx + 0xb48)) = (u32)(M32((rcx + 0xb48)) & (u32)0xfeffffffu);
  rdx = (u64)ext::DAT_1806b30a8;
  r8 = (u32)(M16((u64)ext::DAT_180b6b246));
  rdi = rcx;
  rcx = (rsp + 0x20);
  M64((rsp + 0x98)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M16((u64)ext::DAT_180b6b246));
  if (zf) goto L_180447737;
  rax = (u32)((u32)0x102u);
L_180447737:;
  rcx = M64((rdi + 0xa80));
  { u32 a_ = M32((rcx + 0x264)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180447752;
  rcx = rcx + (u64)0x208ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447752:;
  rcx = M64((rdi + 0xa80));
  rcx = rcx + (u64)0x138ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044db20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804477fb;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_180447790:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804477cd;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804477e2;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804477ea;
  rcx = (u32)((u32)rcx & (u32)0xf000ffffu);
  xmm1 = xmm6;
  M32((rbx + 0x374)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804477ea;
L_1804477cd:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804477e2;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804477ea;
L_1804477e2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804477ea:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447790;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1804477fb:;
  rbx = M64((rsp + 0x98));
  rax = (u32)((u32)0x10cu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044781b;
  M32((rdi + 0xb38)) = (u32)((u32)0x0u);
L_18044781b:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804476d0)

// FUNCTION: MAIN 0x180447840
extern "C" __declspec(safebuffers) void FUN_180447840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447868;
  { u32 a_ = M32((rdi + 0xc80)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180447868;
  M32((rdi + 0xc80)) = (u32)((u32)rax);
L_180447868:;
  rax = (u32)(M32((rdi + 0xc80)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804478cb;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804478bf;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804478d9;
  r8 = M64((rsi + 0xa8));
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rdi + 0xb90);
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = (rdi + 0xb90);
  rcx = (rdi + 0xb90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  goto L_1804478d9;
L_1804478bf:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  goto L_1804478d2;
L_1804478cb:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180b66380));
L_1804478d2:;
  _mm_storeu_ps(MF((rdi + 0xb90)), xmm0);
L_1804478d9:;
  rcx = (rdi + 0xbc0);
  rdx = (u64)ext::DAT_180b66320;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447903;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rdi + 0xba0)), xmm0);
L_180447903:;
  rcx = (rdi + 0xc00);
  rdx = (u64)ext::DAT_180b66320;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447937;
  r8 = M64((rsi + 0xa8));
  rcx = (rdi + 0xbb0);
  rdx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447937:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rdi + 0xbb0);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xc40);
  rdx = (u64)ext::DAT_180b66320;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180447840)

// FUNCTION: MAIN 0x180447a30
extern "C" __declspec(safebuffers) void FUN_180447a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)((u32)0x400u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xb48)) = (u32)(M32((rdi + 0xb48)) | (u32)0x100000u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447ac9;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_180447a71:;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447a95;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  xmm1 = xmm6;
  M32((rbx + 0x374)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447a95:;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447ab8;
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  xmm1 = xmm6;
  M32((rbx + 0x374)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447ab8:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447a71;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_180447ac9:;
  rbx = M64((rdi + 0x28));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447af6;
L_180447ad2:;
  rax = (u32)(M32((rbx + 0x14)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447aed;
  rdx = (u32)(M32((rbx + 0x1c)));
  r8 = (u32)((u32)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447aed:;
  rbx = M64((rbx + 0x8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447ad2;
L_180447af6:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180447a30)

// FUNCTION: MAIN 0x180447b10
extern "C" __declspec(safebuffers) void FUN_180447b10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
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
  rsp = rsp - (u64)0x60ull;
  M64((rax - 0x78)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  rbx = rcx;
L_180447b40:;
  r8 = (u32)(M32((u64)ext::DAT_180b6acc4));
  rdx = (u32)((u32)r8);
  rdx = (u32)((u32)rdx & (u32)0xfffffffbu);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180447b40;
  M64((rcx + 0x480)) = (u64)((u64)0x0ull);
  M64((rcx + 0x478)) = (u64)((u64)0x0ull);
  M64((rcx + 0x488)) = (u64)((u64)0x0ull);
  rdi = M64((rcx + 0x28));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447b98;
L_180447b87:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804450a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rdi + 0x8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447b87;
L_180447b98:;
  rdi = M64((rbx + 0x20));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447bb5;
L_180447ba1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rdi + 0x360));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447ba1;
L_180447bb5:;
  M64((rbx + 0xb48)) = (u64)((u64)0x0ull);
  M64((rbx + 0x498)) = (u64)((u64)0x0ull);
  M64((rbx + 0x4a0)) = (u64)((u64)0x0ull);
  M64((rbx + 0xb40)) = (u64)((u64)0x0ull);
  rcx = M64((rbx + 0x4a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447c05;
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x4a8)) = (u64)((u64)0x0ull);
L_180447c05:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804550a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0x78u);
  M32((rsp + 0xa0)) = (u32)((u32)0x1u);
  r15 = (u32)((rbp - 0x48));
  r14 = (u32)((rbp - 0x75));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e20));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b30e0));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806b30dc));
L_180447c40:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804487e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180449280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180001538, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb48)) = (u32)(M32((rbx + 0xb48)) & (u32)0xf7ffffffu);
  rdi = M64((rbx + 0x28));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447c81;
L_180447c70:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180444de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rdi + 0x8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447c70;
L_180447c81:;
  rcx = (u32)(M32((rbx + 0xb4c)));
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)(M32((rbx + 0xb48)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447cbe;
  rdi = M64((rbx + 0x28));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447cbe;
L_180447ca3:;
  rax = (u32)(M32((rdi + 0x14)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447cb5;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804450a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447cb5:;
  rdi = M64((rdi + 0x8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180447ca3;
L_180447cbe:;
  { u64 v_ = LIFT_CALL(ext::FUN_180455a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = r15;
L_180447cd0:;
  rcx = M64((rbx + 0xa80));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x68ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180447cd0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = r14;
L_180447cf0:;
  rcx = M64((rbx + 0xa88));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x38ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180447cf0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  xmm1 = xmm6;
  rcx = (rbx + 0x4b0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804547c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  xmm1 = xmm7;
  rcx = (rbx + 0x688);
  { u64 v_ = LIFT_CALL(ext::FUN_1804547c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  xmm1 = xmm8;
  rcx = (rbx + 0x860);
  { u64 v_ = LIFT_CALL(ext::FUN_1804547c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rbp);
  rbp = (u32)((u32)rbp - 1);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447d66;
  { u64 a_ = M64((u64)ext::DAT_180b4e010), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180447c40;
  { u64 a_ = M64((u64)ext::DAT_180b4e018), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180447c40;
L_180447d66:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = (u32)((u32)0x18u);
  rbp = (u32)((u32)rsi);
L_180447d70:;
  rcx = M64((rbx + 0xa78));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x3c8ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180447d70;
  { u64 v_ = LIFT_CALL(ext::FUN_180455040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x4b0);
  { u64 v_ = LIFT_CALL(ext::FUN_180454140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x688);
  { u64 v_ = LIFT_CALL(ext::FUN_180454140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x860);
  { u64 v_ = LIFT_CALL(ext::FUN_180454140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rbx + 0x28)) = (u64)(r12);
  rdi = (u32)((u32)r12);
  rbp = (u32)((r12 + 0x40));
L_180447dd0:;
  rcx = M64((rbx + 0xa70));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180444d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x70ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180447dd0;
  rdi = r12;
L_180447df0:;
  rcx = M64((rbx + 0xa80));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x68ull;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_180447df0;
  M64((rbx + 0x20)) = (u64)(r12);
  rdi = r12;
L_180447e10:;
  rcx = M64((rbx + 0xa78));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x3c8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180447e10;
  rdi = r12;
L_180447e30:;
  rcx = M64((rbx + 0xa88));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ff00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x38ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_180447e30;
  rcx = M64((rbx + 0xa40));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447e62;
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447e62:;
  rcx = M64((rbx + 0xa48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447e7b;
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447e7b:;
  rcx = M64((rbx + 0xa50));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447e94;
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447e94:;
  rcx = M64((rbx + 0xa58));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447ead;
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447ead:;
  rcx = M64((rbx + 0xa60));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447ec6;
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447ec6:;
  rcx = M64((rbx + 0xa68));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447edf;
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180447edf:;
  rcx = M64((u64)ext::DAT_180b4dfe0);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180447f0c;
  rdx = (u64)ext::DAT_1809a9240;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4eda0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670858), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180b4dfe0) = (u64)(r12);
L_180447f0c:;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x60ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180447b10)

// FUNCTION: MAIN 0x180448020
extern "C" __declspec(safebuffers) void FUN_180448020_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180448cf0;
  { u64 v_ = LIFT_CALL(ext::FUN_180002ee8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180448d10;
  { u64 v_ = LIFT_CALL(ext::FUN_180002ed4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180448130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9ee8);
  { u64 v_ = LIFT_CALL(ext::FUN_18000359c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x438);
  M64((rdi + 0x44c)) = (u64)((u64)0x2ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0x43c)) = (u32)((u32)0x50u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rcx)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x440)) = (u32)((u32)0x4u);
  M32((rdi + 0x444)) = (u32)((u32)0x17700u);
  M32((rdi + 0x448)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180007a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbb80u);
  M64((rdi + 0x430)) = (u64)(rax);
  rcx = (u32)((rsi + 0x2));
  M32((rdi + 0x458)) = (u32)((u32)rsi);
  M32((rdi + 0x45c)) = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180003444, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((rsi + 0x2));
  rdx = (u32)((u32)0x69780u);
  M32((rdi + 0x460)) = (u32)((u32)rax);
  M64((rdi + 0x464)) = (u64)(rsi);
  M32((rdi + 0x46c)) = (u32)((u32)0x4u);
  M32((rdi + 0x45c)) = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_180003444, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0x460)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x458);
  { u64 v_ = LIFT_CALL(ext::FUN_1800038b4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  M32((rdi + 0x454)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180448020)

// FUNCTION: MAIN 0x180448130
extern "C" __declspec(safebuffers) void FUN_180448130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x100ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x4f)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3100));
  rcx = (rsp + 0x20);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbp + 0x2b)) = (u32)((u32)0x10u);
  _mm_storeu_ps(MF((rbp + 0x33)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rbp + 0x27)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b30e4));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rbp - 0x55)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rbp - 0x39)), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b30f0));
  M64((rbp - 0x49)) = (u64)(rax);
  M64((rbp - 0x9)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rax = (rbp + 0x27);
  _mm_storeu_ps(MF((rbp + 0x17)), xmm0);
  M32((rbp + 0x47)) = (u32)((u32)0x100u);
  M32((rbp + 0x4b)) = (u32)((u32)0x2750500u);
  M32((rbp + 0x2f)) = (u32)((u32)0x5au);
  M32((rbp + 0x43)) = (u32)((u32)0x5au);
  M32((rsp + 0x24)) = (u32)((u32)0x42700000u);
  M64((rsp + 0x28)) = (u64)((u64)0x1ull);
  M32((rbp - 0x75)) = (u32)((u32)0x400u);
  M32((rbp - 0x71)) = (u32)((u32)0x10u);
  M32((rbp - 0x6d)) = (u32)((u32)0x10u);
  M32((rbp - 0x69)) = (u32)((u32)0x4u);
  M32((rbp - 0x65)) = (u32)((u32)0x10u);
  M32((rbp - 0x61)) = (u32)((u32)0x20u);
  M64((rbp - 0x5d)) = (u64)((u64)0x20ull);
  M64((rbp - 0x51)) = (u64)((u64)0x4ull);
  M32((rbp - 0x29)) = (u32)((u32)0x2143500u);
  M32((rbp - 0x25)) = (u32)((u32)0x2141000u);
  M32((rbp - 0x21)) = (u32)((u32)0x42700000u);
  M32((rbp - 0x1d)) = (u32)((u32)0x8u);
  M32((rbp - 0x19)) = (u32)((u32)0x6u);
  M32((rbp - 0x15)) = (u32)((u32)0xbb80u);
  M32((rbp - 0x11)) = (u32)((u32)0x1u);
  M64((rbp - 0x1)) = (u64)((u64)0x8ull);
  M32((rbp + 0x7)) = (u32)((u32)0x42700000u);
  M32((rbp + 0xb)) = (u32)((u32)0x1u);
  M32((rbp + 0xf)) = (u32)((u32)0x10u);
  M32((rbp + 0x13)) = (u32)((u32)0x2u);
  M32((rbp - 0x79)) = (u32)((u32)0x50u);
  M64((rbp - 0x41)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180008268, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x4f));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x100ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180448130)

// FUNCTION: MAIN 0x180448530
extern "C" __declspec(safebuffers) void FUN_180448530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx, b_ = (u32)0x113u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180448572;
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18044855f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044854c;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_18044854c:;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = (u32)(M32((rax + 0x69c)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_18044855f:;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = (u32)(M32((rax + 0x67c)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_180448572:;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = (u32)(M32((rax + 0x59c)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_180448530)

// FUNCTION: MAIN 0x1804487e0
extern "C" __declspec(safebuffers) void FUN_1804487e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = rcx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448837;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448837;
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448837;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448837;
  { u32 a_ = (u32)r8; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448837;
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448837;
  M32((rdx + 0xadc)) = (u32)((u32)0x3f800000u);
  goto L_18044883e;
L_180448837:;
  M32((rdx + 0xadc)) = (u32)((u32)r9);
L_18044883e:;
  M32((rdx + 0xb08)) = (u32)((u32)0x3dcccccdu);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044886c;
  rax = (u32)(M32((u64)ext::DAT_180b1eb54));
  rax = (u32)((u32)rax + (u32)0xfffffffdu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18044886c;
  M32((rdx + 0xae0)) = (u32)((u32)r9);
  goto L_180448876;
L_18044886c:;
  M32((rdx + 0xae0)) = (u32)((u32)0x3f800000u);
L_180448876:;
  M32((rdx + 0xb0c)) = (u32)((u32)0x3dcccccdu);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rdx + 0xb10)) = (u32)((u32)0x3dcccccdu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804488a0;
  M32((rdx + 0xae4)) = (u32)((u32)r9);
  goto L_1804488aa;
L_1804488a0:;
  M32((rdx + 0xae4)) = (u32)((u32)0x3f800000u);
L_1804488aa:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804488c8;
  { u8 a_ = M8((rax + 0x23)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804488c8;
  rcx = (u32)((u32)0x1u);
  { u8 a_ = M8((rax + 0x24)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804488cf;
L_1804488c8:;
  { u8 a_ = M8((rax + 0x24)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)r9);
L_1804488cf:;
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804488f2;
  { u32 a_ = M32((rdx + 0xc98)), b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180448913;
  M32((rdx + 0xaec)) = (u32)((u32)r9);
  M32((rdx + 0xb18)) = (u32)((u32)0x3d23d70au);
  goto L_180448913;
L_1804488f2:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448913;
  M32((rdx + 0xaec)) = (u32)((u32)0x3f800000u);
  M32((rdx + 0xb18)) = (u32)((u32)0x3dcccccdu);
L_180448913:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rdx + 0xb1c)) = (u32)((u32)0x3d4ccccdu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180448936;
  M32((rdx + 0xaf0)) = (u32)((u32)0x3f000000u);
  goto L_180448940;
L_180448936:;
  M32((rdx + 0xaf0)) = (u32)((u32)0x3f800000u);
L_180448940:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2b2), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rdx + 0xb20)) = (u32)((u32)0x3dcccccdu);
  if (zf) goto L_18044895c;
  M32((rdx + 0xaf4)) = (u32)((u32)r9);
  goto L_180448966;
L_18044895c:;
  M32((rdx + 0xaf4)) = (u32)((u32)0x3f800000u);
L_180448966:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448992;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448992;
  M32((rdx + 0xafc)) = (u32)((u32)0x3f800000u);
  goto L_180448999;
L_180448992:;
  M32((rdx + 0xafc)) = (u32)((u32)r9);
L_180448999:;
  M32((rdx + 0xb28)) = (u32)((u32)0x3dcccccdu);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rdx + 0xb2c)) = (u32)((u32)0x3dcccccdu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804489c3;
  M32((rdx + 0xb00)) = (u32)((u32)r9);
  goto L_1804489cd;
L_1804489c3:;
  M32((rdx + 0xb00)) = (u32)((u32)0x3f800000u);
L_1804489cd:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448a58;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448a58;
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448a58;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448a58;
  { u32 a_ = (u32)r8; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448a58;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448a58;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448a58;
  r8 = (u32)(M32((rdx + 0xb48)));
  rax = (u32)((u32)r8);
  rcx = (u32)(M32((rdx + 0xb4c)));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448a4c;
  M32((rdx + 0xaf8)) = (u32)((u32)0x3f800000u);
  M32((rdx + 0xb24)) = (u32)((u32)0x3ccccccdu);
L_180448a4c:;
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0xcu) & 31; r8 = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rdx + 0xb48)) = (u32)((u32)r8);
L_180448a58:;
  xmm0 = _mm_load_ss(MF((rdx + 0xaac)));
  xmm1 = _mm_load_ss(MF((rdx + 0xad8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448a6f;
  if (zf) goto L_180448a9e;
L_180448a6f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448a81;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0xb04))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448a8c;
L_180448a81:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0xb04))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448a8c:;
  _mm_store_ss(MF((rdx + 0xaac)), xmm0);
  if ((cf | zf)) goto L_180448a9e;
  _mm_store_ss(MF((rdx + 0xaac)), xmm1);
L_180448a9e:;
  xmm0 = _mm_load_ss(MF((rdx + 0xab0)));
  xmm1 = _mm_load_ss(MF((rdx + 0xadc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448ab5;
  if (zf) goto L_180448ae4;
L_180448ab5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448ac7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0xb08))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448ad2;
L_180448ac7:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0xb08))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448ad2:;
  _mm_store_ss(MF((rdx + 0xab0)), xmm0);
  if ((cf | zf)) goto L_180448ae4;
  _mm_store_ss(MF((rdx + 0xab0)), xmm1);
L_180448ae4:;
  xmm0 = _mm_load_ss(MF((rdx + 0xab4)));
  xmm1 = _mm_load_ss(MF((rdx + 0xae0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448afb;
  if (zf) goto L_180448b2a;
L_180448afb:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448b0d;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0xb0c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448b18;
L_180448b0d:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0xb0c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448b18:;
  _mm_store_ss(MF((rdx + 0xab4)), xmm0);
  if ((cf | zf)) goto L_180448b2a;
  _mm_store_ss(MF((rdx + 0xab4)), xmm1);
L_180448b2a:;
  xmm0 = _mm_load_ss(MF((rdx + 0xab8)));
  xmm1 = _mm_load_ss(MF((rdx + 0xae4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448b41;
  if (zf) goto L_180448b70;
L_180448b41:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448b53;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0xb10))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448b5e;
L_180448b53:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0xb10))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448b5e:;
  _mm_store_ss(MF((rdx + 0xab8)), xmm0);
  if ((cf | zf)) goto L_180448b70;
  _mm_store_ss(MF((rdx + 0xab8)), xmm1);
L_180448b70:;
  xmm0 = _mm_load_ss(MF((rdx + 0xabc)));
  xmm1 = _mm_load_ss(MF((rdx + 0xae8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448b87;
  if (zf) goto L_180448bb6;
L_180448b87:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448b99;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0xb14))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448ba4;
L_180448b99:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0xb14))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448ba4:;
  _mm_store_ss(MF((rdx + 0xabc)), xmm0);
  if ((cf | zf)) goto L_180448bb6;
  _mm_store_ss(MF((rdx + 0xabc)), xmm1);
L_180448bb6:;
  xmm0 = _mm_load_ss(MF((rdx + 0xac0)));
  xmm1 = _mm_load_ss(MF((rdx + 0xaec)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448bcd;
  if (zf) goto L_180448bfc;
L_180448bcd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448bdf;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0xb18))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448bea;
L_180448bdf:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0xb18))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448bea:;
  _mm_store_ss(MF((rdx + 0xac0)), xmm0);
  if ((cf | zf)) goto L_180448bfc;
  _mm_store_ss(MF((rdx + 0xac0)), xmm1);
L_180448bfc:;
  xmm0 = _mm_load_ss(MF((rdx + 0xac4)));
  xmm1 = _mm_load_ss(MF((rdx + 0xaf0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448c13;
  if (zf) goto L_180448c42;
L_180448c13:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448c25;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0xb1c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448c30;
L_180448c25:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0xb1c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448c30:;
  _mm_store_ss(MF((rdx + 0xac4)), xmm0);
  if ((cf | zf)) goto L_180448c42;
  _mm_store_ss(MF((rdx + 0xac4)), xmm1);
L_180448c42:;
  xmm0 = _mm_load_ss(MF((rdx + 0xac8)));
  xmm1 = _mm_load_ss(MF((rdx + 0xaf4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448c59;
  if (zf) goto L_180448c88;
L_180448c59:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448c6b;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0xb20))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448c76;
L_180448c6b:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0xb20))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448c76:;
  _mm_store_ss(MF((rdx + 0xac8)), xmm0);
  if ((cf | zf)) goto L_180448c88;
  _mm_store_ss(MF((rdx + 0xac8)), xmm1);
L_180448c88:;
  rdx = rdx + (u64)0xaccull;
  rax = (u32)((u32)0x3u);
L_180448c94:;
  xmm0 = _mm_load_ss(MF((rdx)));
  xmm1 = _mm_load_ss(MF((rdx + 0x2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180448ca4;
  if (zf) goto L_180448cc5;
L_180448ca4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180448cb3;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0x58))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180448cbb;
L_180448cb3:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx + 0x58))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180448cbb:;
  _mm_store_ss(MF((rdx)), xmm0);
  if ((cf | zf)) goto L_180448cc5;
  _mm_store_ss(MF((rdx)), xmm1);
L_180448cc5:;
  rdx = rdx + (u64)0x4ull;
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180448c94;
  LIFT_RET
}
LIFT_STUB(FUN_1804487e0)

// FUNCTION: MAIN 0x180448dd0
extern "C" __declspec(safebuffers) void FUN_180448dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = M64((rcx + 0x20));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = xmm1;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180448e07;
L_180448df0:;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448df0;
L_180448e07:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180448dd0)

// FUNCTION: MAIN 0x180448e20
extern "C" __declspec(safebuffers) void FUN_180448e20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, rdx = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = M64((rcx + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180448eab;
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x38)) = (u64)(rdi);
L_180448e40:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804517f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180448e84;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180448e95;
  rsi = (rbx + 0x2a8);
L_180448e61:;
  xmm1 = _mm_load_ss(MF((rsi)));
  r8 = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804524d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsi = (rsi + 0x4);
  rdi = (u32)((u32)rdi + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180451740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180448e61;
  goto L_180448e95;
L_180448e84:;
  xmm1 = _mm_load_ss(MF((rbx + 0x14c)));
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804524d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180448e95:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448e40;
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x30));
L_180448eab:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180448e20)

// FUNCTION: MAIN 0x180448ee0
extern "C" __declspec(safebuffers) void FUN_180448ee0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = rcx;
L_180448f00:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x8u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180448f00;
  rbx = M64((rcx + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180448f6f;
L_180448f30:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180448f45;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180448f53;
L_180448f45:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448f30;
  goto L_180448f6f;
L_180448f53:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180448f6f;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180448f6f:;
  rbx = M64((rsi + 0x20));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = (u32)((u32)rbp);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449066;
L_180448f80:;
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180448fe7;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180448fa8;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180448fa8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180448fe7;
L_180448fa8:;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x20000u);
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((rsi + 0xb54)));
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180448530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180448fdc;
  rax = (u32)(M32((rbx + 0x36c)));
  { u32 a_ = M32((rsi + 0xb50)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180448fe7;
L_180448fdc:;
  { u8 a_ = M8((rbx + 0x310)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = !zf ? rbx : rdi;
L_180448fe7:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180448f80;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449066;
  xmm0 = _mm_load_ss(MF((rsi)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180449054;
  M32((rdi + 0x374)) = (u32)(M32((rdi + 0x374)) & (u32)0xfbffffbfu);
  r8 = (u32)((rbx + 0x1));
  { u8 a_ = M8((rdi + 0x314)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x12cu);
  rcx = rdi;
  rbp = (u32)(zf ? (u32)rax : (u32)rbp);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  r9 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180443980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804513e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804490e7;
  rdx = (u32)((rbx + 0x8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804490e7;
L_180449054:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180449066;
  rdx = (u32)((u32)0x80u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449066:;
  rcx = M64((rsi + 0xa78));
  rax = (s64)(s32)(u32)rbp;
  rbx = rax * (u64)0x3c8ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804436e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044908f;
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180449066;
  goto L_18044911d;
L_18044908f:;
  rcx = M64((rsi + 0xa78));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xa78));
  { u64 a_ = rdi, b_ = rbx; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdi = r_; }
  if (zf) goto L_18044911d;
  r8 = (u32)(M32((rsi + 0xb50)));
  rax = (u32)((u32)0x12cu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180443c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180452020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804490e7:;
  xmm1 = _mm_load_ss(MF((rsi + 0xb54)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x374)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x11u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rax | (u32)0x10u);
  M32((rdi + 0x374)) = (u32)((u32)rax);
  { u8 a_ = M8((rdi + 0x314)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044911d;
  M32((rsi + 0xb48)) = (u32)(M32((rsi + 0xb48)) | (u32)0x20000u);
L_18044911d:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180448ee0)

// FUNCTION: MAIN 0x180449140
extern "C" __declspec(safebuffers) void FUN_180449140_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
L_180449150:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x8u) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449150;
  rbx = M64((rcx + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044926b;
L_180449180:;
  { u8 a_ = M8((rbx + 0x310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804491f3;
  rax = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rax & (u32)0xfffdffefu);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1au) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x374)) = (u32)((u32)rax);
  rcx = (u32)(M32((rdi + 0xb4c)));
  rax = (u32)(M32((rdi + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_1804491e4;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804513e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804491d5;
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804491d5:;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180449246;
L_1804491e4:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb58)));
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180449246;
L_1804491f3:;
  rdx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449246;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x11u) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rbx + 0x374)) = (u32)((u32)rdx);
  rcx = (u32)(M32((rdi + 0xb4c)));
  rax = (u32)(M32((rdi + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449246;
  { u32 a_ = (u32)rdx, b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449246;
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449246;
  xmm1 = _mm_load_ss(MF((rdi + 0xb58)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449246:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449180;
  M32((rdi + 0xb48)) = (u32)(M32((rdi + 0xb48)) & (u32)0xfffdffffu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044926b:;
  M32((rcx + 0xb48)) = (u32)(M32((rcx + 0xb48)) & (u32)0xfffdffffu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180449140)

// FUNCTION: MAIN 0x180449280
extern "C" __declspec(safebuffers) void FUN_180449280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rsp + 0x10)) = (u32)((u32)rdx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rsi);
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = (u32)((rdi + 0x18));
L_1804492b0:;
  rcx = M64((rbx + 0xa78));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x3c8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1804492b0;
  M32((rbx + 0xb48)) = (u32)(M32((rbx + 0xb48)) & (u32)0xbfffbfffu);
  rdi = M64((rbx + 0x20));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804492f4;
L_1804492e0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804437a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rdi + 0x360));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804492e0;
L_1804492f4:;
  rcx = (u32)(M32((rbx + 0xb4c)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)(M32((rbx + 0xb48)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449341;
  rax = M64((rbx + 0x20));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449337;
L_180449316:;
  { u32 a_ = M32((rax + 0x370)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044932b;
  { u32 a_ = M32((rax + 0x374)), b_ = (u32)0x300001u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449341;
L_18044932b:;
  rax = M64((rax + 0x360));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449316;
L_180449337:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449341:;
  rdx = M64((rbx + 0x480));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044938c;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u64)ext::DAT_1806b30bc;
L_180449360:;
  rax = (u32)(M8((rdx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r8 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044938c;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449360;
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067ec84)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18044938c;
  if (!zf) goto L_18044938c;
  rax = (u32)(M8((rdx + 0xa)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1804493f9;
L_18044938c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804493f9;
  rdx = (u32)(M32((rbx + 0xb4c)));
  r8 = (u32)(M32((rbx + 0xb48)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx | (u8)r8);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804493e2;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804493f9;
  { u32 a_ = M32((rsp + 0x48)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804493d6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804493d6:;
  M32((rbx + 0xb48)) = (u32)(M32((rbx + 0xb48)) | (u32)0x4000000u);
  goto L_1804493f9;
L_1804493e2:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804493f9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb48)) = (u32)(M32((rbx + 0xb48)) & (u32)0xfbffffffu);
L_1804493f9:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)(M32((rbx + 0xb4c)));
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rbx + 0xb48)));
  if (zf) goto L_18044943f;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449467;
  M32((rbx + 0xae8)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0xb14)) = (u32)((u32)0x3c88ce70u);
  M32((rbx + 0xb48)) = (u32)(M32((rbx + 0xb48)) | (u32)0x800000u);
  goto L_180449467;
L_18044943f:;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449467;
  M32((rbx + 0xae8)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xb14)) = (u32)((u32)0x3c09a027u);
  M32((rbx + 0xb48)) = (u32)(M32((rbx + 0xb48)) & (u32)0xff7fffffu);
L_180449467:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449490;
  { u32 a_ = M32((rbx + 0xa3c)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449533;
  M32((rbx + 0xa38)) = (u32)((u32)0x3u);
  goto L_180449533;
L_180449490:;
  r8 = (u32)(M32((rbx + 0xa3c)));
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804494ba;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449533;
  M32((rbx + 0xa38)) = (u32)((u32)0x4u);
  goto L_180449533;
L_1804494ba:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449523;
  rdx = (u32)(M32((rbx + 0xb4c)));
  r9 = (u32)(M32((rbx + 0xb48)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ | b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_180449523;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449523;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449523;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449533;
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = (u32)r9; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx | (u8)r9);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449533;
  M32((rbx + 0xa38)) = (u32)((u32)0x1u);
  goto L_180449533;
L_180449523:;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449533;
  M32((rbx + 0xa38)) = (u32)((u32)0x2u);
L_180449533:;
  rcx = (u32)(M32((rbx + 0xa38)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180449572;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180449568;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180449557;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449581;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180449140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180449581;
L_180449557:;
  { u32 a_ = M32((rsp + 0x48)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449581;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180448ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180449581;
L_180449568:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180449581;
L_180449572:;
  { u32 a_ = M32((rsp + 0x48)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449581;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449581:;
  rax = (u32)(M32((rbx + 0xa38)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044959b;
  M32((rbx + 0xa3c)) = (u32)((u32)rax);
  M32((rbx + 0xa38)) = (u32)((u32)0x0u);
L_18044959b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180447fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804495b1;
  M32((rbx + 0xb48)) = (u32)(M32((rbx + 0xb48)) & (u32)0xfffbffffu);
L_1804495b1:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180449280)

// FUNCTION: MAIN 0x1804496b0
extern "C" __declspec(safebuffers) void FUN_1804496b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((rcx + 0x20));
L_1804496b8:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804496ea;
  rax = (u32)(M32((rcx + 0x368)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804496d3;
  { u32 a_ = M32((rcx + 0x36c)), b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804496dc;
L_1804496d3:;
  rcx = M64((rcx + 0x360));
  goto L_1804496b8;
L_1804496dc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804496ea;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804496ea:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804496b0)

// FUNCTION: MAIN 0x180449870
extern "C" __declspec(safebuffers) void FUN_180449870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rsi = rcx;
  rdi = (u32)((u32)rdx);
  rcx = M64((rcx + 0xa88));
  rcx = rcx + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449980;
  rax = (u32)(M32((u64)ext::DAT_1807e57f0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rbp);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804498f7;
  rbx = M64((rsi + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804498f7;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_1804498c4:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x81u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804498e6;
  rax = (u32)(M8((rbx + 0x30c)));
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804498e6;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804498e6:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804498c4;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_1804498f7:;
  rcx = M64((rsi + 0xa88));
  rcx = rcx + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rbp = rax;
  { u32 a_ = M32((rax)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180449976;
L_180449910:;
  rcx = M64((rsi + 0xa88));
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044996f;
  { u8 a_ = M8((rax + 0xb)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044996f;
  rcx = (u32)(M8((rax + 0x11)));
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449949;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180449d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044996f;
L_180449949:;
  rdx = (u32)(M8((rax + 0x12)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449958;
  rax = (u32)((rdi + 0x1));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18044995d;
L_180449958:;
  rax = (u32)((u8)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18044995d:;
  if (!zf) goto L_18044996f;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180449c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044996f:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = M32((rbp)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180449910;
L_180449976:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
L_180449980:;
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180449870)

// FUNCTION: MAIN 0x180449a30
extern "C" __declspec(safebuffers) void FUN_180449a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = M64((rcx + 0x20));
  rdi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449a8b;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_180449a53:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x81u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449a7a;
  { u8 a_ = M8((rbx + 0x374)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_180449a72;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180449a7a;
L_180449a72:;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449a7a:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449a53;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_180449a8b:;
  rcx = M64((rdi + 0xa88));
  rcx = rcx + (u64)0x38ull;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ff00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180449a30)

// FUNCTION: MAIN 0x180449ab0
extern "C" __declspec(safebuffers) void FUN_180449ab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdi = (u32)((u32)rdx);
  rcx = M64((rcx + 0xa88));
  rcx = rcx + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ff00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa88));
  r8 = (u32)((u32)rdi);
  rcx = rcx + (u64)0x38ull;
  rdx = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804503a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180449ab0)

// FUNCTION: MAIN 0x180449b00
extern "C" __declspec(safebuffers) void FUN_180449b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = M64((rcx + 0x20));
  rdi = (u32)((u32)r8);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  xmm8 = xmm3;
  rsi = (u32)((u32)rdx);
  rbp = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449c46;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm7 = _mm_load_ss(MF((rsp + 0x98)));
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((rsp + 0x90)));
L_180449b55:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449b77;
  rax = (u32)(M32((rbx + 0x368)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449c26;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449c26;
L_180449b77:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180449b99;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = rbx;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804524d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449b99:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm2 = xmm9;
  xmm1 = xmm8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180449c26;
  { u8 a_ = M8((rbx + 0x310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449bd3;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x4000000u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449bd3:;
  { u32 a_ = M32((rbx + 0x370)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449c26;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449c26;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rdx = (u32)((u32)0x8u);
  M32((rbx + 0x374)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x20));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449c26;
L_180449c10:;
  M32((rax + 0x374)) = (u32)(M32((rax + 0x374)) & (u32)0xffcfffffu);
  rax = M64((rax + 0x360));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449c10;
L_180449c26:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449b55;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_180449c46:;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180449b00)

// FUNCTION: MAIN 0x180449c70
extern "C" __declspec(safebuffers) void FUN_180449c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rbx = (u32)((u32)r8);
  rcx = M64((rcx + 0x20));
  rdi = (u32)((u32)rdx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449cb8;
L_180449c90:;
  rax = (u32)(M32((rcx + 0x368)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449ca5;
  { u32 a_ = M32((rcx + 0x36c)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449cb3;
L_180449ca5:;
  rcx = M64((rcx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449c90;
  goto L_180449cb8;
L_180449cb3:;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449cb8:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449cd5;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180449cd5:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((rcx + 0x4));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180443710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x58));
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180449c70)

// FUNCTION: MAIN 0x180449d70
extern "C" __declspec(safebuffers) void FUN_180449d70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  rsi = (u32)((u32)rdx);
  r14 = (u32)((u32)r9);
  rdx = rcx;
  rdi = (u32)((u32)r8);
  rcx = M64((rcx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449dc1;
L_180449da0:;
  rax = (u32)(M32((rcx + 0x368)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449db5;
  { u32 a_ = M32((rcx + 0x36c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449ddb;
L_180449db5:;
  rcx = M64((rcx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449da0;
L_180449dc1:;
  rcx = rdx;
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044d200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449dfc;
  goto L_180449e9b;
L_180449ddb:;
  { u8 a_ = M8((rcx + 0x374)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449de9;
  { u64 v_ = LIFT_CALL(ext::FUN_180443ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449de9:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_180449dfc:;
  M64((rsp + 0x58)) = (u64)(rbp);
  r8 = (u32)((u32)rdi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdx = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((rbp + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180443c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449e96;
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449e94;
  { u8 a_ = M8((rbx + 0x310)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449e94;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) & (u32)0xfbffffbfu);
  rax = (u32)((u32)0x12cu);
  { u8 a_ = M8((rbx + 0x314)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)((u32)0x1u);
  rcx = rbx;
  rbp = (u32)(zf ? (u32)rax : (u32)rbp);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  r9 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180443980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804513e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449e94;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449e94:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180449e96:;
  rbp = M64((rsp + 0x58));
L_180449e9b:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180449d70)

// FUNCTION: MAIN 0x180449ef0
extern "C" __declspec(safebuffers) void FUN_180449ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = M64((rcx + 0x20));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm8);
  xmm8 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm9);
  xmm9 = xmm2;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449fdc;
L_180449f20:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180449f34;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180449f45;
L_180449f34:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180449f20;
  goto L_180449fdc;
L_180449f45:;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  if (cf) goto L_180449f7c;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449f7c;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xb48)) = (u32)(M32((rdi + 0xb48)) | (u32)0x100000u);
L_180449f7c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180449f93;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x80u);
L_180449f93:;
  xmm7 = _mm_load_ss(MF((rsp + 0x90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  if (cf) goto L_180449fc3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = rbx;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804524d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180449fc3:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm2 = xmm9;
  xmm1 = xmm8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180449fdc:;
  rbx = M64((rsp + 0x70));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180449ef0)

// FUNCTION: MAIN 0x18044a160
extern "C" __declspec(safebuffers) void FUN_18044a160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = M64((rcx + 0x20));
  rsi = (u32)((u32)r8);
  rbx = (u32)((u32)rdx);
  rbp = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a1f3;
L_18044a190:;
  { u32 a_ = M32((rdi + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a1a4;
  { u32 a_ = M32((rdi + 0x36c)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a1b2;
L_18044a1a4:;
  rdi = M64((rdi + 0x360));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a190;
  goto L_18044a1f3;
L_18044a1b2:;
  { u8 a_ = M8((rdi + 0x374)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rdi;
  if (zf) goto L_18044a1c5;
  { u64 v_ = LIFT_CALL(ext::FUN_180443ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044a237;
L_18044a1c5:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18044a1de;
  { u8 a_ = (u8)rsi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a1de;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044a237;
L_18044a1de:;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a1f3:;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a212;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044a3c3;
L_18044a212:;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)0x5u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)rbx);
  rcx = rax;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180443c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a237:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x60)) = (u64)(r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a250;
  M32((rdi + 0x374)) = (u32)(M32((rdi + 0x374)) | (u32)0x40u);
L_18044a250:;
  M32((rbp + 0xb48)) = (u32)(M32((rbp + 0xb48)) | (u32)0x20000000u);
  rax = (u32)(M32((rbp + 0xb48)));
  { u8 a_ = (u8)rsi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a26c;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x15u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  goto L_18044a270;
L_18044a26c:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x15u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
L_18044a270:;
  M32((rbp + 0xb48)) = (u32)((u32)rax);
  r14 = (u32)((u32)0x100000u);
  { u8 a_ = (u8)rsi, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a29f;
  M32((rdi + 0x374)) = (u32)(M32((rdi + 0x374)) | (u32)0x100u);
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)0x200000u);
L_18044a29f:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18044a2cb;
  M32((rdi + 0x374)) = (u32)(M32((rdi + 0x374)) | (u32)0x400u);
  rcx = (u32)(M32((rbp + 0xb4c)));
  rax = (u32)(M32((rbp + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a2cb;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x1bu) & 31; r14 = (u32)(a_ | ((u32)1 << n_)); }
L_18044a2cb:;
  { u8 a_ = M8((rdi + 0x30e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a3be;
  rbx = M64((rbp + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a3be;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_18044a300:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a3a9;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a3a9;
  { u8 a_ = M8((rbx + 0x374)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a3a9;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)r14);
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a3a9;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18044a35b;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804513e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a35b;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a35b:;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a38e;
  rcx = (u32)(M32((rbp + 0xb4c)));
  rax = (u32)(M32((rbp + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a38e;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a38e:;
  { u8 a_ = M8((rbx + 0x310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a39e;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x10u);
L_18044a39e:;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a3a9:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a300;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_18044a3be:;
  r14 = M64((rsp + 0x60));
L_18044a3c3:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044a160)

// FUNCTION: MAIN 0x18044a450
extern "C" __declspec(safebuffers) void FUN_18044a450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  r9 = (u32)(M32((rcx + 0xb48)));
  r14 = (u32)((u8)rdx);
  rax = (u32)(M32((rcx + 0xb4c)));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rsi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbp = (u32)((u32)0x8100000u);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 | (u8)rax);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a49f;
  { u32 a_ = (u32)r9; u8 n_ = (u8)((u8)0x14u) & 31; r9 = (u32)(a_ & ~((u32)1 << n_)); }
  rbp = (u32)((u32)0x8300000u);
  M32((rcx + 0xb48)) = (u32)((u32)r9);
L_18044a49f:;
  rbx = M64((rcx + 0x20));
  rcx = rbx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a4cf;
L_18044a4b0:;
  rax = (u32)(M32((rcx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a4cb;
  rcx = M64((rcx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a4b0;
  goto L_18044a4cf;
L_18044a4cb:;
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1bu) & 31; rbp = (u32)(a_ & ~((u32)1 << n_)); }
L_18044a4cf:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a5f7;
  M64((rsp + 0x50)) = (u64)(r15);
  r15 = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
L_18044a4f3:;
  { u32 a_ = M32((rbx + 0x370)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a54a;
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18044a50f;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a50f:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a546;
  { u8 a_ = M8((rbx + 0x374)), b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a528;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a528:;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r15, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a546;
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)r15, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a5d8;
  goto L_18044a54a;
L_18044a546:;
  rdi = (u32)((u8)r15);
L_18044a54a:;
  rcx = (u32)(M32((rsi + 0xb4c)));
  rax = (u32)(M32((rsi + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)r15, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a5d8;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r15, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a57e;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a57e:;
  { u8 a_ = M8((rbx + 0x310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a58e;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) & (u32)0xffffffefu);
L_18044a58e:;
  { u32 a_ = M32((rbx + 0x374)), b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a5d8;
  rax = (u32)((u32)rbp);
  rax = (u32)(~(u32)rax);
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) & (u32)rax);
  { u32 a_ = M32((rbx + 0x374)), b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a5d8;
  { u32 a_ = M32((rsi + 0xb68)), b_ = (u32)0x43u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a5d8;
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a5d8;
  { u32 a_ = M32((rbx + 0x370)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm1 = xmm6;
  rdi = (u32)((u8)rdi);
  rcx = rbx;
  rdi = (u32)(zf ? (u32)r15 : (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a5d8:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a4f3;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  r15 = M64((rsp + 0x50));
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a601;
L_18044a5f7:;
  M32((rsi + 0xb48)) = (u32)(M32((rsi + 0xb48)) & (u32)0xdfffffffu);
L_18044a601:;
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044a450)

// FUNCTION: MAIN 0x18044a620
extern "C" __declspec(safebuffers) void FUN_18044a620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = M64((rcx + 0x20));
  rdi = (u32)((u32)r9);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rsi = (u32)((u32)r8);
  xmm7 = xmm1;
  rbp = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a71c;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
L_18044a660:;
  rax = (u32)(M32((rbx + 0x368)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a707;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a707;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a691;
  xmm1 = xmm6;
  goto L_18044a694;
L_18044a691:;
  xmm1 = xmm7;
L_18044a694:;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a6b9;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x4000000u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a6b9:;
  { u32 a_ = M32((rbx + 0x370)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a707;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a707;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rdx = (u32)((u32)0x8u);
  M32((rbx + 0x374)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x20));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a707;
L_18044a6f1:;
  M32((rax + 0x374)) = (u32)(M32((rax + 0x374)) & (u32)0xffcfffffu);
  rax = M64((rax + 0x360));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a6f1;
L_18044a707:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a660;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
L_18044a71c:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044a620)

// FUNCTION: MAIN 0x18044a7a0
extern "C" __declspec(safebuffers) void FUN_18044a7a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  { u32 a_ = M32((rcx + 0xb64)), b_ = (u32)0x43u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_18044a7c7;
  M32((rcx + 0xb48)) = (u32)(M32((rcx + 0xb48)) | (u32)0x2000000u);
  goto L_18044a802;
L_18044a7c7:;
  rbx = M64((rcx + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a802;
L_18044a7d0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x42u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a7f8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x44u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a7f8;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a7d0;
  goto L_18044a802;
L_18044a7f8:;
  M32((rdi + 0xb48)) = (u32)(M32((rdi + 0xb48)) | (u32)0x2000000u);
L_18044a802:;
  rbx = M64((rdi + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a8d3;
L_18044a810:;
  rcx = (u32)(M32((rdi + 0xb4c)));
  rax = (u32)(M32((rdi + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a83f;
  { u32 a_ = M32((rbx + 0x370)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a83f;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a83f:;
  { u8 a_ = M8((rbx + 0x310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044a854;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a8bb;
L_18044a854:;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x40000u);
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a891;
  rcx = (u32)(M32((rdi + 0xb4c)));
  rax = (u32)(M32((rdi + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044a891;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a891:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb6c)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a8c3;
  rax = (u32)(M32((rdi + 0xb64)));
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a8c3;
L_18044a8bb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044a8c3:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a810;
L_18044a8d3:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18044a8d5:;
  rcx = M64((rdi + 0xa78));
  rax = (s64)(s32)(u32)rbx;
  rsi = rax * (u64)0x3c8ull;
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804436e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a909;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18044a8d5;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044a909:;
  rcx = M64((rdi + 0xa78));
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa78));
  { u64 a_ = rbx, b_ = rsi; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  if (zf) goto L_18044a96f;
  r8 = (u32)(M32((rdi + 0xb64)));
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180443c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb6c)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xb64)));
  M32((rdi + 0xb68)) = (u32)((u32)rax);
L_18044a96f:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044a7a0)

// FUNCTION: MAIN 0x18044a980
extern "C" __declspec(safebuffers) void FUN_18044a980_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = M64((rcx + 0x20));
  rdi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044aab9;
L_18044a9a0:;
  rax = (u32)(M32((rdi + 0xb68)));
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a9d9;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044a9d9;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x4000000u);
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((rdi + 0xb70)));
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044aaa9;
L_18044a9d9:;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044aaa9;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rbx + 0x374)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044aa0b;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044aa0b:;
  rcx = (u32)(M32((rdi + 0xb4c)));
  rax = (u32)(M32((rdi + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044aa69;
  { u32 a_ = M32((rbx + 0x370)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044aaa9;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x374)), b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044aaa9;
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044aaa9;
  xmm1 = _mm_load_ss(MF((rdi + 0xb70)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044aaa9;
L_18044aa69:;
  { u32 a_ = M32((rbx + 0x374)), b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044aaa9;
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044aaa9;
  rax = (u32)(M8((rbx + 0x313)));
  rcx = rbx;
  rdx = (u32)((u32)0x1eu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044aa94;
  rdx = (u32)((u8)rax);
L_18044aa94:;
  { u64 v_ = LIFT_CALL(ext::FUN_180452020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb70)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044aaa9:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044a9a0;
L_18044aab9:;
  M32((rdi + 0xb48)) = (u32)(M32((rdi + 0xb48)) & (u32)0xfdffffffu);
  rbx = M64((rsp + 0x30));
  M32((rdi + 0xb68)) = (u32)((u32)0xfffffffeu);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044a980)

// FUNCTION: MAIN 0x18044ab20
extern "C" __declspec(safebuffers) void FUN_18044ab20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = M64((rcx + 0x20));
  rdi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ab6b;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_18044ab43:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x82u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044ab5a;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044ab5a:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044ab43;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_18044ab6b:;
  rcx = M64((rdi + 0xa88));
  rcx = rcx + (u64)0x70ull;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ff00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18044ab20)

// FUNCTION: MAIN 0x18044adc0
extern "C" __declspec(safebuffers) void FUN_18044adc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = M64((rcx + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = xmm1;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ae22;
L_18044ade0:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x82u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044ae16;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x4000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044ae0c;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044ae14;
L_18044ae0c:;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044ae14:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18044ae16:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044ade0;
L_18044ae22:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044adc0)

// FUNCTION: MAIN 0x18044b090
extern "C" __declspec(safebuffers) void FUN_18044b090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x20ull;
  r10 = M64((rcx + 0x498));
  rbp = rcx;
  r9 = (u32)(M16((u64)ext::DAT_180b6b240));
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b1b8;
  rdx = (u32)(M32((r10)));
  r8 = (u32)((u32)r9);
  { u64 a_ = r8; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  rdx = rdx + r10;
  r11 = (u32)(M16((rdx + r8 * 4 + 0x2)));
  { u16 a_ = (u16)r11, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b1b8;
  rcx = (u32)(M16((rdx + r8 * 4)));
  rax = (u32)(M32((r10 + 0x8)));
  rax = rax + r10;
  r8 = (u32)((u16)r11);
  rdx = (rax + rcx * 8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b1b8;
L_18044b0f0:;
  rax = (u32)(M16((rdx)));
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044b109;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0x8ull;
  { u32 a_ = (u32)rcx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18044b0f0;
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18044b109:;
  rcx = M64((rbp + 0x4a0));
  rax = (u32)(M16((rdx + 0x4)));
  r8 = (u32)(M16((rdx + 0x6)));
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  M64((rsp + 0x40)) = (u64)(rdi);
  rax = rax + rcx;
  rdi = (u32)(M32((rcx)));
  { u64 a_ = rdi, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdi = r_; }
  if (zf) goto L_18044b1b3;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18044b1b3;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (u32)((u32)r8);
L_18044b143:;
  rbx = M64((rbp + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b19f;
L_18044b150:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044b166;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044b174;
L_18044b166:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044b150;
  goto L_18044b19f;
L_18044b174:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044b18a;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044b19f;
L_18044b18a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804439e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x200u);
L_18044b19f:;
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_18044b143;
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_18044b1b3:;
  rdi = M64((rsp + 0x40));
L_18044b1b8:;
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044b090)

// FUNCTION: MAIN 0x18044b1c0
extern "C" __declspec(safebuffers) void FUN_18044b1c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x48)) = (u64)(rbx);
  rsi = rcx;
  M64((rsp + 0x50)) = (u64)(rbp);
  M64((rsp + 0x28)) = (u64)(rdi);
  M32((rcx + 0xc88)) = (u32)((u32)0xffffffffu);
  M64((rcx + 0xc8c)) = (u64)((u64)0xfffffffffffffffeull);
  { u64 v_ = LIFT_CALL(ext::FUN_18044aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x498));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  r9 = (u32)(M16((u64)ext::DAT_180b6b240));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b257;
  rcx = (u32)(M32((r8)));
  rdx = (u32)((u32)r9);
  { u64 a_ = rdx; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = rcx + r8;
  r10 = (u32)(M16((rcx + rdx * 4 + 0x2)));
  { u16 a_ = (u16)r10, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b257;
  rdx = (u32)(M16((rcx + rdx * 4)));
  rcx = (u32)(M32((r8 + 0x8)));
  rcx = rcx + r8;
  r8 = (rcx + rdx * 8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((u16)r10);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b257;
L_18044b240:;
  rax = (u32)(M16((r8)));
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044b328;
  rcx = (u32)((u32)rcx + 1);
  r8 = r8 + (u64)0x8ull;
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18044b240;
L_18044b257:;
  rbp = (u32)(M32((rsp + 0x40)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18044b25d:;
  rcx = M64((rsi + 0xa88));
  { u64 v_ = LIFT_CALL(ext::FUN_18044fe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(M32((rax + 0x4)));
  if (zf) goto L_18044b275;
  rcx = rcx + rax;
L_18044b275:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b2b2;
  { u32 a_ = (u32)rbp, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18044b2b2;
  rdx = (u32)((u32)rbp);
  r8 = (u32)((u32)0x1u);
L_18044b290:;
  rax = (s64)(s32)M32((rbx));
  rbx = (rbx + 0x10);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdi = (u32)((u8)rdi);
  { u8 a_ = M8((rax + rcx + 0x1c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)(!zf ? (u32)r8 : (u32)rdi);
  { u64 a_ = rdx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18044b290;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044b2bc;
L_18044b2b2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180446a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044b2bc:;
  r9 = M64((rsi + 0x498));
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b3f7;
  rcx = (u32)(M32((r9)));
  rdx = (u32)((u32)r8);
  { u64 a_ = rdx; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = rcx + r9;
  r10 = (u32)(M16((rcx + rdx * 4 + 0x2)));
  { u16 a_ = (u16)r10, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b3f7;
  rax = (u32)(M32((r9 + 0x8)));
  rcx = (u32)(M16((rcx + rdx * 4)));
  rax = rax + r9;
  r9 = (u32)((u16)r10);
  rdx = (rax + rcx * 8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b3f7;
L_18044b310:;
  rax = (u32)(M16((rdx)));
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044b34a;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0x8ull;
  { u32 a_ = (u32)rcx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18044b310;
  goto L_18044b3f7;
L_18044b328:;
  rcx = M64((rsi + 0x4a0));
  rax = (u32)(M16((r8 + 0x4)));
  rbp = (u32)(M16((r8 + 0x6)));
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rbx = (u32)(M32((rcx)));
  rax = rax + rcx;
  rbx = rbx + rax;
  goto L_18044b25d;
L_18044b34a:;
  rcx = M64((rsi + 0x4a0));
  rax = (u32)(M16((rdx + 0x4)));
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + rcx;
  M64((rsp + 0x20)) = (u64)(r14);
  rdi = (u32)(M32((rcx)));
  r14 = (u32)(M16((rdx + 0x6)));
  { u64 a_ = rdi, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdi = r_; }
  if (zf) goto L_18044b3f2;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b3f2;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18044b3f2;
L_18044b381:;
  rbx = M64((rsi + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b3b2;
L_18044b390:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044b3a6;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044b3dd;
L_18044b3a6:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044b390;
L_18044b3b2:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b3f2;
  r9 = (u32)((u32)0x2u);
  r8 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180443af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804437a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044b3dd:;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x200u);
  rbp = (u32)((u32)rbp + 1);
  rdi = rdi + (u64)0x10ull;
  { u32 a_ = (u32)rbp, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18044b381;
L_18044b3f2:;
  r14 = M64((rsp + 0x20));
L_18044b3f7:;
  rdi = M64((rsp + 0x28));
  rbp = M64((rsp + 0x50));
  rbx = M64((rsp + 0x48));
  M64((rsi + 0xa38)) = (u64)((u64)0x0ull);
L_18044b411:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffbu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044b411;
  M32((rsi + 0xb48)) = (u32)(M32((rsi + 0xb48)) & (u32)0xfff7ffffu);
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044b1c0)

// FUNCTION: MAIN 0x18044b440
extern "C" __declspec(safebuffers) void FUN_18044b440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = M64((rcx + 0x20));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b4d4;
L_18044b460:;
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044b4a9;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044b48f;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044b48f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b48f;
  rdi = rbx;
  goto L_18044b4a9;
L_18044b48f:;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x1000000u);
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((rsi + 0xb7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044b4a9:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044b460;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b4d4;
  M32((rdi + 0x374)) = (u32)(M32((rdi + 0x374)) & (u32)0xfbffffffu);
  rdx = (u32)((rbx + 0x8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  goto L_18044b552;
L_18044b4d4:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18044b4d6:;
  rcx = M64((rsi + 0xa78));
  rax = (s64)(s32)(u32)rbx;
  rdi = rax * (u64)0x3c8ull;
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804436e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044b50a;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18044b4d6;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044b50a:;
  rcx = M64((rsi + 0xa78));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsi + 0xa78));
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  if (zf) goto L_18044b55f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((rdx + 0x1));
  r8 = (u32)((rdx + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_180443c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
L_18044b552:;
  xmm1 = _mm_load_ss(MF((rsi + 0xb7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044b55f:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044b440)

// FUNCTION: MAIN 0x18044b570
extern "C" __declspec(safebuffers) void FUN_18044b570_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = M64((rcx + 0x20));
  rdi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b618;
L_18044b590:;
  { u32 a_ = M32((rbx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044b5ce;
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044b5ce;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x4000000u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb80)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044b608;
L_18044b5ce:;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044b608;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rbx + 0x374)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044b608;
  { u32 a_ = M32((rbx + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044b608;
  xmm1 = _mm_load_ss(MF((rdi + 0xb80)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044b608:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044b590;
L_18044b618:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044b570)

// FUNCTION: MAIN 0x18044ba00
extern "C" __declspec(safebuffers) void FUN_18044ba00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = M64((rcx + 0x20));
L_18044ba04:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ba6c;
  { u32 a_ = M32((rcx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044ba1d;
  { u32 a_ = M32((rcx + 0x36c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044ba26;
L_18044ba1d:;
  rcx = M64((rcx + 0x360));
  goto L_18044ba04;
L_18044ba26:;
  rdx = (u32)(M32((rcx + 0x374)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ba4c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xbu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rcx + 0x374)) = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18044ba4c:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ba6c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xcu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rcx + 0x374)) = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18044ba6c:;
  LIFT_RET
}
LIFT_STUB(FUN_18044ba00)

// FUNCTION: MAIN 0x18044bb50
extern "C" __declspec(safebuffers) void FUN_18044bb50_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180448530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044bba4;
  { u32 a_ = (u32)rdi, b_ = (u32)0x205u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18044bb8f;
  { u32 a_ = (u32)rdi, b_ = (u32)0x79u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18044bb8f;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044bbd4;
  M32((rbx + 0xb50)) = (u32)((u32)0x20au);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bb8f:;
  M32((rbx + 0xb50)) = (u32)((u32)0x209u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bba4:;
  rdi = (u32)((u32)rdi + (u32)0xfffffdf7u);
  { u32 a_ = (u32)rdi, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044bd22;
  rdx = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)rdi;
  rax = (u32)(M8((rdx + rax + 0x44bd68 + ((u64)ext::DAT_18044bd68 - (u64)&__ImageBase - 0x44bd68))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x44bd30 + ((u64)ext::DAT_18044bd30 - (u64)&__ImageBase - 0x44bd30))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x44bbd4: goto L_18044bbd4; case 0x44bbe9: goto L_18044bbe9; case 0x44bbfe: goto L_18044bbfe; case 0x44bc13: goto L_18044bc13; case 0x44bc28: goto L_18044bc28; case 0x44bc3d: goto L_18044bc3d; case 0x44bc52: goto L_18044bc52; case 0x44bc67: goto L_18044bc67; case 0x44bc7c: goto L_18044bc7c; case 0x44bc91: goto L_18044bc91; case 0x44bca6: goto L_18044bca6; case 0x44bcbb: goto L_18044bcbb; case 0x44bcd0: goto L_18044bcd0; case 0x44bd22: goto L_18044bd22; default: LIFT_TRAP(); return; }
L_18044bbd4:;
  M32((rbx + 0xb50)) = (u32)((u32)0x1fdu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bbe9:;
  M32((rbx + 0xb50)) = (u32)((u32)0xa1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bbfe:;
  M32((rbx + 0xb50)) = (u32)((u32)0x1feu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bc13:;
  M32((rbx + 0xb50)) = (u32)((u32)0x200u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bc28:;
  M32((rbx + 0xb50)) = (u32)((u32)0xcdu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bc3d:;
  M32((rbx + 0xb50)) = (u32)((u32)0x1ffu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bc52:;
  M32((rbx + 0xb50)) = (u32)((u32)0x192u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bc67:;
  M32((rbx + 0xb50)) = (u32)((u32)0x199u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bc7c:;
  M32((rbx + 0xb50)) = (u32)((u32)0x3u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bc91:;
  M32((rbx + 0xb50)) = (u32)((u32)0x196u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bca6:;
  M32((rbx + 0xb50)) = (u32)((u32)0x1f5u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bcbb:;
  M32((rbx + 0xb50)) = (u32)((u32)0x1f6u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bcd0:;
  rax = (u32)((u32)0x107u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044bd22;
  rcx = M64((rbx + 0x20));
  M32((rbx + 0xb50)) = (u32)((u32)0x1fdu);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044bd22;
L_18044bcf1:;
  { u32 a_ = M32((rcx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044bd06;
  { u32 a_ = M32((rcx + 0x36c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044bd1d;
L_18044bd06:;
  rcx = M64((rcx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044bcf1;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044bd1d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044bd22:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044bb50)

// FUNCTION: MAIN 0x18044bdf0
extern "C" __declspec(safebuffers) void FUN_18044bdf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  r14 = rdx;
  M32((rcx + 0xb50)) = (u32)((u32)0x1u);
  rdi = rcx;
  M64((rsp + 0x40)) = (u64)(rbx);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = ((u64)&__ImageBase);
  r15 = (u32)((u32)0x107u);
L_18044be30:;
  rax = M64((r14));
  { u8 a_ = M8((rsi + rax + 0x20)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044bfab;
  { u8 a_ = M8((rsi + rax + 0x21)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044bfab;
  rbx = (u32)(M32((rsi + rax + 0x18)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180448530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044be98;
  { u32 a_ = (u32)rbx, b_ = (u32)0x205u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18044be89;
  { u32 a_ = (u32)rbx, b_ = (u32)0x79u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18044be89;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044be7a;
  M32((rdi + 0xb50)) = (u32)((u32)0x1fdu);
  goto L_18044bfab;
L_18044be7a:;
  M32((rdi + 0xb50)) = (u32)((u32)0x20au);
  goto L_18044bfab;
L_18044be89:;
  M32((rdi + 0xb50)) = (u32)((u32)0x209u);
  goto L_18044bfab;
L_18044be98:;
  rbx = (u32)((u32)rbx + (u32)0xfffffdf7u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044bfab;
  rax = (s64)(s32)(u32)rbx;
  rax = (u32)(M8((rax + rbp + 0x44c00c + ((u64)ext::DAT_18044c00c - (u64)&__ImageBase - 0x44c00c))));
  rcx = (u32)(M32((rbp + rax * 4 + 0x44bfd4 + ((u64)ext::DAT_18044bfd4 - (u64)&__ImageBase - 0x44bfd4))));
  rcx = rcx + rbp;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x44bec1: goto L_18044bec1; case 0x44bed0: goto L_18044bed0; case 0x44bedf: goto L_18044bedf; case 0x44beee: goto L_18044beee; case 0x44befd: goto L_18044befd; case 0x44bf0c: goto L_18044bf0c; case 0x44bf1b: goto L_18044bf1b; case 0x44bf2a: goto L_18044bf2a; case 0x44bf36: goto L_18044bf36; case 0x44bf42: goto L_18044bf42; case 0x44bf4e: goto L_18044bf4e; case 0x44bf5a: goto L_18044bf5a; case 0x44bf66: goto L_18044bf66; case 0x44bfab: goto L_18044bfab; default: LIFT_TRAP(); return; }
L_18044bec1:;
  M32((rdi + 0xb50)) = (u32)((u32)0x1fdu);
  goto L_18044bfab;
L_18044bed0:;
  M32((rdi + 0xb50)) = (u32)((u32)0xa1u);
  goto L_18044bfab;
L_18044bedf:;
  M32((rdi + 0xb50)) = (u32)((u32)0x1feu);
  goto L_18044bfab;
L_18044beee:;
  M32((rdi + 0xb50)) = (u32)((u32)0x200u);
  goto L_18044bfab;
L_18044befd:;
  M32((rdi + 0xb50)) = (u32)((u32)0xcdu);
  goto L_18044bfab;
L_18044bf0c:;
  M32((rdi + 0xb50)) = (u32)((u32)0x1ffu);
  goto L_18044bfab;
L_18044bf1b:;
  M32((rdi + 0xb50)) = (u32)((u32)0x192u);
  goto L_18044bfab;
L_18044bf2a:;
  M32((rdi + 0xb50)) = (u32)((u32)0x199u);
  goto L_18044bfab;
L_18044bf36:;
  M32((rdi + 0xb50)) = (u32)((u32)0x3u);
  goto L_18044bfab;
L_18044bf42:;
  M32((rdi + 0xb50)) = (u32)((u32)0x196u);
  goto L_18044bfab;
L_18044bf4e:;
  M32((rdi + 0xb50)) = (u32)((u32)0x1f5u);
  goto L_18044bfab;
L_18044bf5a:;
  M32((rdi + 0xb50)) = (u32)((u32)0x1f6u);
  goto L_18044bfab;
L_18044bf66:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044bfab;
  rcx = M64((rdi + 0x20));
  M32((rdi + 0xb50)) = (u32)((u32)0x1fdu);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044bfab;
L_18044bf83:;
  { u32 a_ = M32((rcx + 0x368)), b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044bf98;
  { u32 a_ = M32((rcx + 0x36c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044bfa6;
L_18044bf98:;
  rcx = M64((rcx + 0x360));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044bf83;
  goto L_18044bfab;
L_18044bfa6:;
  { u64 v_ = LIFT_CALL(ext::FUN_180443cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044bfab:;
  rsi = rsi + (u64)0x18ull;
  { u64 a_ = rsi, b_ = (u64)0x60ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044be30;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044bdf0)

// FUNCTION: MAIN 0x18044c210
extern "C" __declspec(safebuffers) void FUN_18044c210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, r8 = 0, rcx = 0, rdx = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  xmm3 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d560, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18044c210)

// FUNCTION: MAIN 0x18044c470
extern "C" __declspec(safebuffers) void FUN_18044c470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rcx = M64((rcx + 0x480));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c77d;
  M64((rsp + 0x88)) = (u64)(rbp);
  r8 = (u64)ext::DAT_1806b30bc;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdx = (u32)((u32)rbp);
L_18044c4a0:;
  rax = (u32)(M8((rcx + rdx)));
  rdx = rdx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r8 + rdx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044c783;
  { u64 a_ = rdx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044c4a0;
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067ec84)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18044c783;
  if (!zf) goto L_18044c783;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c775;
  rdx = M64((rax + 0xa8));
  rcx = (rsp + 0x20);
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x480));
  r12 = (u32)(M16((rax + 0x8)));
  rsi = (rax + 0x10);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c76b;
  M64((rsp + 0x80)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(r14);
  r14 = (u32)((u32)rbp);
  M64((rsp + 0x40)) = (u64)(r15);
  r15 = (u32)((u32)r12);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  M32((rsp + 0x70)) = (u32)((u32)rbp);
  M32((rsp + 0x78)) = (u32)((u32)rbp);
L_18044c540:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rsp + 0x20);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsi + 0x74)));
  rdx = (u32)((u8)rax);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c584;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044c65f;
L_18044c56f:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
L_18044c571:;
  if (!zf) goto L_18044c597;
  rax = (u32)(M8((rsi + 0x70)));
  rax = (u32)((u32)rax & (u32)0x2u);
  rax = (u32)((u32)rax + (u32)rax);
  rax = (u32)((u32)rax | (u32)0x1u);
  M32((rsi + 0x70)) = (u32)((u32)rax);
  goto L_18044c5f0;
L_18044c584:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c56f;
  { u8 a_ = M8((rsi + 0x70)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_18044c571;
L_18044c597:;
  rax = (u32)(M8((rsi + 0x70)));
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rcx = (u32)((u8)rax);
  rcx = (u32)((u32)rcx & (u32)0x2u);
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M32((rsi + 0x70)) = (u32)((u32)rcx);
  { u8 a_ = (u8)r8, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c5bc;
  M32((rdi + 0xb48)) = (u32)(M32((rdi + 0xb48)) | (u32)0x8000u);
L_18044c5bc:;
  rdx = (u32)(M32((rsi + 0x7c)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044c5d9;
  rcx = (u32)(M8((rsi + 0x41)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c5d9;
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rbp = (u32)((u32)rbp | (u32)rax);
  M32((rsp + 0x70)) = (u32)((u32)rbp);
L_18044c5d9:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044c5f0;
  rcx = (u32)(M8((rsi + 0x3c)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c5f0;
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r14 = (u32)((u32)r14 | (u32)rax);
L_18044c5f0:;
  { u8 a_ = M8((rsi + 0x74)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c65f;
  { u8 a_ = M8((rsi + 0x70)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c65f;
  rbx = M64((rdi + 0x20));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c65f;
L_18044c610:;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c653;
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c631;
  M32((rdi + 0xb48)) = (u32)(M32((rdi + 0xb48)) | (u32)0x100000u);
L_18044c631:;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) | (u32)0x4000000u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044c653:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044c610;
L_18044c65f:;
  rsi = rsi - (u64)0xffffffffffffff80ull;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_18044c540;
  rbx = M64((rdi + 0x480));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rbx = rbx + (u64)0x10ull;
  r15 = M64((rsp + 0x40));
  M32((rsp + 0x78)) = (u32)((u32)r14);
  r14 = M64((rsp + 0x48));
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c763;
  rsi = r12;
  rbp = ((u64)&__ImageBase);
L_18044c6a0:;
  { u8 a_ = M8((rbx + 0x74)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c6b3;
  { u8 a_ = M8((u64)ext::DAT_180b6b2ac), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044c755;
L_18044c6b3:;
  rax = (s64)(s32)M32((rbx + 0x7c));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044c755;
  rcx = (u32)(M32((rbp + rax * 4 + 0x44c798 + ((u64)ext::DAT_18044c798 - (u64)&__ImageBase - 0x44c798))));
  rcx = rcx + rbp;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x44c6cc: goto L_18044c6cc; case 0x44c6d9: goto L_18044c6d9; case 0x44c6e6: goto L_18044c6e6; case 0x44c6f3: goto L_18044c6f3; case 0x44c700: goto L_18044c700; case 0x44c70d: goto L_18044c70d; case 0x44c726: goto L_18044c726; case 0x44c738: goto L_18044c738; case 0x44c745: goto L_18044c745; default: LIFT_TRAP(); return; }
L_18044c6cc:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044c755;
L_18044c6d9:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044c755;
L_18044c6e6:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044cc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044c755;
L_18044c6f3:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044c755;
L_18044c700:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044c755;
L_18044c70d:;
  { u8 a_ = M8((rbx + 0x70)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c755;
  r8 = (u32)(M16((rbx + 0x30)));
  rcx = rdi;
  rdx = (u32)(M8((rbx + 0x34)));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044c755;
L_18044c726:;
  r8 = (rsp + 0x70);
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044cd40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044c755;
L_18044c738:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044cca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044c755;
L_18044c745:;
  r8 = (rsp + 0x78);
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044c755:;
  rbx = rbx - (u64)0xffffffffffffff80ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_18044c6a0;
L_18044c763:;
  rbx = M64((rsp + 0x80));
L_18044c76b:;
  rsi = M64((rsp + 0x58));
  r12 = M64((rsp + 0x50));
L_18044c775:;
  rbp = M64((rsp + 0x88));
L_18044c77d:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044c783:;
  M64((rdi + 0x480)) = (u64)(rbp);
  rbp = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044c470)

// FUNCTION: MAIN 0x18044c8f0
extern "C" __declspec(safebuffers) void FUN_18044c8f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdi = M64((rcx + 0x20));
  rsi = r8;
  rbx = rdx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c944;
  rcx = (u32)(M32((rdx + 0x30)));
L_18044c920:;
  rax = (u32)(M32((rdi + 0x368)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044c938;
  rax = (u32)(M32((rdx + 0x34)));
  { u32 a_ = M32((rdi + 0x36c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044c94d;
L_18044c938:;
  rdi = M64((rdi + 0x360));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044c920;
L_18044c944:;
  M8((rbx + 0x5c)) = (u8)((u8)0x0u);
  goto L_18044cc25;
L_18044c94d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c944;
  { u8 a_ = M8((rbx + 0x5c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  if (!zf) goto L_18044c99a;
  rcx = (u32)(M8((rbx + 0x3c)));
  rax = (u32)(M32((rsi)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rcx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18044c996;
  { u8 a_ = M8((rbx + 0x70)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044c996;
  r9 = (u32)((s32)(s8)M8((rbx + 0x3f)));
  r8 = (u32)((u32)0x1u);
  xmm1 = xmm10;
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804521f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044c996:;
  M8((rbx + 0x5c)) = (u8)((u8)0x1u);
L_18044c99a:;
  { u8 a_ = M8((rbx + 0x70)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044cc1f;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180677610));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M8((rbx + 0x3e)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044caf2;
  rax = (u32)(M8((rbx + 0x29)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18044ca60;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044ca28;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044cb34;
  xmm3 = _mm_load_ss(MF((rbx + 0x4)));
  rsi = (u32)((rax - 0x3));
  xmm2 = _mm_load_ss(MF((rbx + 0x20)));
  rcx = (rsp + 0x30);
  xmm1 = _mm_load_ss(MF((rbx)));
  goto L_18044cb27;
L_18044ca28:;
  xmm3 = _mm_load_ss(MF((rbx + 0x4)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rbx + 0x20)));
  rsi = (u32)((u32)0x2u);
  xmm1 = _mm_load_ss(MF((rbx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x4)));
  xmm2 = _mm_load_ss(MF((rbx + 0x24)));
  xmm1 = _mm_load_ss(MF((rbx)));
  goto L_18044cb22;
L_18044ca60:;
  xmm2 = _mm_load_ss(MF((rbx + 0x20)));
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rsi = (u32)((u32)0x2u);
  xmm6 = _mm_load_ss(MF((rbx + 0x4)));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm7 = _mm_load_ss(MF((rbx)));
  xmm7 = _mm_add_ss(xmm7, xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0xc))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0x8))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0x14))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0x10))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0x1c))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0x18))));
  xmm3 = xmm6;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x24)));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  goto L_18044cb34;
L_18044caf2:;
  xmm3 = _mm_load_ss(MF((rbx + 0x48)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rbx + 0x44)));
  xmm1 = _mm_load_ss(MF((rbx + 0x40)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x54)));
  xmm2 = _mm_load_ss(MF((rbx + 0x50)));
  xmm1 = _mm_load_ss(MF((rbx + 0x4c)));
L_18044cb22:;
  rcx = (rsp + 0x40);
L_18044cb27:;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044cb34:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0x3d)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044cb57;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044cb69;
  rdx = M64((rax + 0xa8));
  goto L_18044cb5e;
L_18044cb57:;
  rdx = (u64)ext::DAT_180b66380;
L_18044cb5e:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044cb69:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18044cb8c;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044cbc3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180463100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044cbbf;
L_18044cb8c:;
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044cbbf:;
  xmm9 = xmm0;
L_18044cbc3:;
  xmm9 = _mm_div_ss(xmm9, _mm_load_ss(MF((rbx + 0x58))));
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x38))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18044cbee;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
L_18044cbee:;
  rax = (u32)(M32((rbx + 0x70)));
  xmm8 = _mm_min_ss(xmm8, xmm0);
  r9 = (u32)((s32)(s8)M8((rbx + 0x3f)));
  r8 = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = rdi;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804521f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
L_18044cc1f:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
L_18044cc25:;
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044c8f0)

// FUNCTION: MAIN 0x18044cd40
extern "C" __declspec(safebuffers) void FUN_18044cd40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xd0ull;
  rdi = M64((rcx + 0x20));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rsi = rdx;
  rbp = rcx;
  rbx = rdi;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044cd94;
  rcx = (u32)(M32((rdx + 0x30)));
L_18044cd70:;
  rax = (u32)(M32((rbx + 0x368)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044cd88;
  rax = (u32)(M32((rdx + 0x34)));
  { u32 a_ = M32((rbx + 0x36c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044cd97;
L_18044cd88:;
  rbx = M64((rbx + 0x360));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044cd70;
L_18044cd94:;
  rbx = r15;
L_18044cd97:;
  rax = (u32)(M32((rdx + 0x70)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d16c;
  M64((rsp + 0xf0)) = (u64)(r14);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044ce3c;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044d143;
  rcx = (u32)(M32((rbp + 0xb4c)));
  rax = (u32)(M32((rbp + 0xb48)));
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d143;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d143;
  r8 = (u32)(M32((rsi + 0x34)));
  r9 = (u32)((u32)0x1u);
  rdx = (u32)(M32((rsi + 0x30)));
  rcx = rax;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x7ffffdffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180443c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  xmm1 = xmm10;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804524d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044ce7d;
L_18044ce3c:;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ce7d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ce73;
  rcx = (u32)(M32((rbx + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044ce7d;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x374)) = (u32)((u32)rcx);
  goto L_18044ce7d;
L_18044ce73:;
  M32((rbx + 0x374)) = (u32)(M32((rbx + 0x374)) & (u32)0xffffdfffu);
L_18044ce7d:;
  { u8 a_ = M8((rsi + 0x70)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm9);
  if (zf) goto L_18044cee5;
  { u8 a_ = M8((rsi + 0x40)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044ced5;
  rdi = M64((rbp + 0x20));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ced5;
L_18044cea4:;
  { u64 a_ = rdi, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044cec9;
  M32((rdi + 0x374)) = (u32)(M32((rdi + 0x374)) | (u32)0x800000u);
  { u32 a_ = M32((rdi + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044cec9;
  xmm1 = _mm_load_ss(MF((rsi + 0x38)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044cec9:;
  rdi = M64((rdi + 0x360));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044cea4;
L_18044ced5:;
  xmm1 = _mm_load_ss(MF((rsi + 0x38)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
L_18044cee5:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180677610));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M8((rsi + 0x43)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d021;
  rax = (u32)(M8((rsi + 0x29)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18044cf8f;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044cf57;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d063;
  xmm3 = _mm_load_ss(MF((rsi + 0x4)));
  rdi = (u32)((rax - 0x3));
  xmm2 = _mm_load_ss(MF((rsi + 0x20)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rsi)));
  goto L_18044d056;
L_18044cf57:;
  xmm3 = _mm_load_ss(MF((rsi + 0x4)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rsi + 0x20)));
  rdi = (u32)((u32)0x2u);
  xmm1 = _mm_load_ss(MF((rsi)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x4)));
  xmm2 = _mm_load_ss(MF((rsi + 0x24)));
  xmm1 = _mm_load_ss(MF((rsi)));
  goto L_18044d051;
L_18044cf8f:;
  xmm2 = _mm_load_ss(MF((rsi + 0x20)));
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  rdi = (u32)((u32)0x2u);
  xmm6 = _mm_load_ss(MF((rsi + 0x4)));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm7 = _mm_load_ss(MF((rsi)));
  xmm7 = _mm_add_ss(xmm7, xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rsi + 0xc))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsi + 0x8))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rsi + 0x14))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsi + 0x10))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rsi + 0x1c))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsi + 0x18))));
  xmm3 = xmm6;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x24)));
  rcx = (rsp + 0x50);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  goto L_18044d063;
L_18044d021:;
  xmm3 = _mm_load_ss(MF((rsi + 0x4c)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rsi + 0x48)));
  xmm1 = _mm_load_ss(MF((rsi + 0x44)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x58)));
  xmm2 = _mm_load_ss(MF((rsi + 0x54)));
  xmm1 = _mm_load_ss(MF((rsi + 0x50)));
L_18044d051:;
  rcx = (rsp + 0x50);
L_18044d056:;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044d063:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsi + 0x42)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d085;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d097;
  rdx = M64((rax + 0xa8));
  goto L_18044d08c;
L_18044d085:;
  rdx = (u64)ext::DAT_180b66380;
L_18044d08c:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044d097:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18044d0ba;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d0f1;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180463100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044d0ed;
L_18044d0ba:;
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044d0ed:;
  xmm9 = xmm0;
L_18044d0f1:;
  xmm9 = _mm_div_ss(xmm9, _mm_load_ss(MF((rsi + 0x5c))));
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x3c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18044d11c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
L_18044d11c:;
  xmm8 = _mm_min_ss(xmm8, xmm0);
  M8((rsp + 0x20)) = (u8)((u8)r14);
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  rcx = rbx;
  xmm1 = xmm8;
  r8 = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1804521f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18044d143:;
  r14 = M64((rsp + 0xf0));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x80)));
L_18044d154:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044d16c:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d154;
  rcx = (u32)(M8((rdx + 0x41)));
  rax = (u32)(M32((r8)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rcx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18044d154;
  { u8 a_ = M8((rdx + 0x40)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044d1cf;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d1cf;
L_18044d187:;
  { u64 a_ = rdi, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044d1c3;
  rcx = (u32)(M32((rdi + 0x374)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d1c3;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rdi + 0x374)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)0xfff0000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d1c3;
  { u32 a_ = M32((rdi + 0x394)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044d1c3;
  xmm1 = _mm_load_ss(MF((rsi + 0x38)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804435f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044d1c3:;
  rdi = M64((rdi + 0x360));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d187;
L_18044d1cf:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d154;
  rax = (u32)(M32((rbx + 0x374)));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d1ee;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044d1ee:;
  xmm1 = _mm_load_ss(MF((rsi + 0x38)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180443610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044d154;
}
LIFT_STUB(FUN_18044cd40)

// FUNCTION: MAIN 0x18044d370
extern "C" __declspec(safebuffers) void FUN_18044d370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rbx = M64((rcx + 0x480));
  r14 = (u32)((u8)r9);
  r15 = rdx;
  rbp = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d3a5;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18044d3a5:;
  M64((rsp + 0x48)) = (u64)(rdi);
  rdx = (u64)ext::DAT_1806b30bc;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)((u32)rdi);
L_18044d3b5:;
  rax = (u32)(M8((rbx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d446;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d3b5;
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067ec84)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18044d446;
  if (!zf) goto L_18044d446;
  rax = (u32)(M16((rbx + 0x8)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d446;
  rbx = rbx + (u64)0x10ull;
  M64((rsp + 0x40)) = (u64)(rsi);
  { u16 a_ = (u16)rdi, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18044d427;
  rsi = (u32)((u16)r8);
L_18044d3f7:;
  rax = (u32)((s32)(s8)M8((rbx + 0x28)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d412;
  r8 = (u32)((u8)r14);
  rdx = r15;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d442;
L_18044d412:;
  rax = M64((rbp + 0x480));
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx - (u64)0xffffffffffffff80ull;
  rcx = (u32)(M16((rax + 0x8)));
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18044d3f7;
L_18044d427:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18044d429:;
  rsi = M64((rsp + 0x40));
L_18044d42e:;
  rdi = M64((rsp + 0x48));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18044d442:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18044d429;
L_18044d446:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18044d42e;
}
LIFT_STUB(FUN_18044d370)

// FUNCTION: MAIN 0x18044d740
extern "C" __declspec(safebuffers) void FUN_18044d740_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d75b;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18044d75b:;
  rcx = M64((rbx + 0xa80));
  rax = (u64)(s64)(s32)rax;
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = rax * (u64)0x68ull;
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d7a4;
L_18044d780:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa80));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d780;
L_18044d7a4:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044d740)

// FUNCTION: MAIN 0x18044d7c0
extern "C" __declspec(safebuffers) void FUN_18044d7c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((rdx - 0x500));
  rsi = (u32)((u32)rdx);
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xfeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044d83c;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d802;
  rcx = rdi;
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044d6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d80d;
  rax = (u32)((u32)rax | (u32)rbx);
  rbx = M64((rsp + 0x30));
L_18044d802:;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044d80d:;
  rcx = rbx * (u64)0x68ull;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)rbx);
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_1804504c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rcx : (u32)rbx);
  rax = (u32)((u32)rbx);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044d83c:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044d7c0)

// FUNCTION: MAIN 0x18044d8a0
extern "C" __declspec(safebuffers) void FUN_18044d8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (s64)(s32)(u32)rdx;
  rdi = rcx;
  r9 = rax * (u64)0x68ull;
  r9 = r9 + M64((rcx + 0xa80));
  rdx = (u32)(M32((r9 + 0x5c)));
  rax = (u32)((rdx - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044da2d;
  M64((rsp + 0x50)) = (u64)(rsi);
  r10 = (u64)ext::DAT_1807a9f20;
  M64((rsp + 0x20)) = (u64)(r15);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r15 = (u64)ext::DAT_1807a9ef0;
  r8 = r15;
L_18044d8f0:;
  rcx = M64((r8));
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044d912;
L_18044d900:;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044d920;
  rax = (u32)(M32((rcx + 0x4)));
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d900;
L_18044d912:;
  rsi = (u32)((u32)rsi + 1);
  r8 = r8 + (u64)0x8ull;
  { u64 a_ = r8, b_ = r10; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044d8f0;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
L_18044d920:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18044da13;
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = (u64)ext::DAT_1806b31e8;
  M64((rsp + 0x48)) = (u64)(rbp);
  M64((rsp + 0x28)) = (u64)(r14);
  r14 = (u64)ext::DAT_1806b31f8;
  rbp = (s64)(s32)(u32)rsi;
L_18044d950:;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d9b1;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044d9b1;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rax = M64((rdi + 0xa80));
  rdx = (u32)(M32((rcx + rax + 0x5c)));
  rcx = M64((r15 + rbp * 8));
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044d9b1;
L_18044d9a0:;
  rcx = (rcx + 0x4);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044da04;
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044d9a0;
L_18044d9b1:;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044d950;
  rbx = (u64)ext::DAT_1806b31e0;
  rbp = (u64)ext::DAT_1806b31e8;
L_18044d9d0:;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044d9fb;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rax = M64((rdi + 0xa80));
  { u32 a_ = M32((rcx + rax + 0x5c)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044da23;
L_18044d9fb:;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = rbp; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044d9d0;
L_18044da04:;
  r14 = M64((rsp + 0x28));
  rbp = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
L_18044da13:;
  rsi = M64((rsp + 0x50));
  r15 = M64((rsp + 0x20));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044da23:;
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044da04;
L_18044da2d:;
  rcx = r9;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18044d8a0)

// FUNCTION: MAIN 0x18044dba0
extern "C" __declspec(safebuffers) void FUN_18044dba0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044dc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044dbbb;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18044dbbb:;
  rcx = M64((rbx + 0xa80));
  rax = (u64)(s64)(s32)rax;
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = rax * (u64)0x68ull;
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044dc04;
L_18044dbe0:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa80));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044dbe0;
L_18044dc04:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044dba0)

// FUNCTION: MAIN 0x18044dc20
extern "C" __declspec(safebuffers) void FUN_18044dc20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  r15 = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdi = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044dc4a;
L_18044dc3d:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044dc4a:;
  rax = (u32)((rdx - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xfeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044dc3d;
  M64((rsp + 0x50)) = (u64)(rbx);
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18044d850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r12 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18044dd62;
  M64((rsp + 0x20)) = (u64)(r13);
  rbx = (u64)ext::DAT_1806b31e0;
  r13 = (u64)ext::DAT_1806b31e8;
L_18044dca0:;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044dce3;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044dce3;
  rdx = (s64)(s32)M32((rbx));
  rax = M64((rdi + 0xa80));
  rcx = rdx * (u64)0x68ull;
  { u32 a_ = M32((rcx + rax + 0x5c)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044dd24;
L_18044dce3:;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = r13; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044dca0;
  rsi = (u32)((u32)rbp);
  rbx = (u64)ext::DAT_1806b31e0;
L_18044dd00:;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044dd31;
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = r13; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044dd00;
  goto L_18044dd5d;
L_18044dd24:;
  rcx = rdx * (u64)0x68ull;
  r14 = (u32)((u32)rdx);
  M32((rcx + rax + 0x60)) = (u32)(M32((rcx + rax + 0x60)) + 1);
  goto L_18044dd5d;
L_18044dd31:;
  rax = (s64)(s32)(u32)rsi;
  rcx = (u64)ext::DAT_1806b31e0;
  rdx = (s64)(s32)M32((rcx + rax * 4));
  rbx = (rcx + rax * 4);
  rcx = rdx * (u64)0x68ull;
  r8 = (u32)((u32)r12);
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_1804504c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044dd5d;
  r14 = (u32)(M32((rbx)));
L_18044dd5d:;
  r13 = M64((rsp + 0x20));
L_18044dd62:;
  r12 = M64((rsp + 0x28));
  rbx = (u64)ext::DAT_1806b31e8;
  rsi = rbx;
L_18044dd71:;
  rax = (s64)(s32)M32((rsi));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rdi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044dda5;
  rax = (s64)(s32)M32((rsi));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rdi + 0xa80));
  { u32 a_ = M32((rcx + 0x5c)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044dda5;
  { u64 v_ = LIFT_CALL(ext::FUN_180450260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044dddc;
L_18044dda5:;
  rbp = (u32)((u32)rbp + 1);
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rbp, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18044dd71;
L_18044ddb0:;
  rdx = M64((rdi + 0xa80));
  r8 = (u64)ext::DAT_1806b31f8;
L_18044ddc0:;
  rdi = (s64)(s32)M32((rbx));
  rcx = rdi * (u64)0x68ull;
  { u32 a_ = M32((rcx + rdx + 0x5c)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044ddfa;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044ddc0;
  rax = (u32)((u32)r14);
  goto L_18044de1d;
L_18044dddc:;
  rax = (s64)(s32)(u32)rbp;
  rdx = (s64)(s32)M32((rbx + rax * 4));
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044ddb0;
  rcx = rdx * (u64)0x68ull;
  rax = (u32)((u32)rdx);
  rcx = rcx + M64((rdi + 0xa80));
  M32((rcx + 0x60)) = (u32)(M32((rcx + 0x60)) + 1);
  goto L_18044de1d;
L_18044ddfa:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044de04;
  rax = (u32)((u32)r14);
  goto L_18044de1d;
L_18044de04:;
  rcx = rdi * (u64)0x68ull;
  r8 = (u32)((u32)r15);
  rcx = rcx + rdx;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804504c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)(zf ? (u32)r14 : (u32)rdi);
  rax = (u32)((u32)rdi);
L_18044de1d:;
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044dc20)

// FUNCTION: MAIN 0x18044e140
extern "C" __declspec(safebuffers) void FUN_18044e140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = M64((rcx + 0xb40));
  r9 = (u32)((u32)rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044e1d1;
  rcx = (u32)((u32)rdx);
  r10 = (u64)ext::DAT_1806b32d8;
L_18044e160:;
  rax = (u32)(M8((r8 + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r10 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044e1d1;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044e160;
  rax = (u32)((r9 - 0xb00));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044e1a3;
  rax = (u32)(M16((r8 + 0xc)));
  r9 = (u32)((u32)r9 + (u32)0xfffff500u);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18044e1d1;
  rax = (u32)(M32((r8 + 0x18)));
  rax = rax + r8;
  rdx = (s64)(s32)(u32)r9;
  rax = (u32)(M16((rax + rdx * 2)));
  LIFT_RET
L_18044e1a3:;
  rax = (u32)((r9 - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044e1d1;
  rax = (u32)(M16((r8 + 0xe)));
  r9 = (u32)((u32)r9 + (u32)0xfffffe00u);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18044e1d1;
  rax = (u32)(M32((r8 + 0x1c)));
  rax = rax + r8;
  rdx = (s64)(s32)(u32)r9;
  rax = (u32)(M16((rax + rdx * 2)));
  LIFT_RET
L_18044e1d1:;
  rax = (u32)((u16)rdx);
  LIFT_RET
}
LIFT_STUB(FUN_18044e140)

// FUNCTION: MAIN 0x18044e1e0
extern "C" __declspec(safebuffers) void FUN_18044e1e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0xa80));
  rdi = (u32)((u32)rdx);
  rbx = rcx;
  { u32 a_ = M32((rax + 0x1fc)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044e2b1;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa80));
  rcx = rcx + (u64)0x1a0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044e24b;
L_18044e223:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa80));
  rcx = rcx + (u64)0x1a0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044e223;
L_18044e24b:;
  rcx = M64((rbx + 0xa80));
  r8 = (u32)((u32)rdi);
  rcx = rcx + (u64)0x1a0ull;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804504c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044e2b1;
L_18044e270:;
  rcx = M64((rbx + 0xa80));
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044e2b1;
  rcx = rcx + (u64)0x1a0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044e2b1;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044e270;
L_18044e2b1:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044e1e0)

// FUNCTION: MAIN 0x18044e470
extern "C" __declspec(safebuffers) void FUN_18044e470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rsi);
  rsi = (u32)((u16)r9);
  rbp = (u32)((u16)r8);
  rdi = (s64)(s32)(u32)rdx;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804482b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044e50a;
  rcx = rdi * (u64)0x68ull;
  rcx = rcx + M64((rbx + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044e50a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044e50a;
  rcx = (u32)(M32((rsp + 0x98)));
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsp + 0x90)));
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsp + 0x88)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = (u32)(M16((rsp + 0x80)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  r9 = (u32)((u16)rsi);
  r8 = (u32)((u16)rbp);
  rdx = (u32)((u16)rdi);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180444ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044e50c;
L_18044e50a:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18044e50c:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044e470)

// FUNCTION: MAIN 0x18044e800
extern "C" __declspec(safebuffers) void FUN_18044e800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  r14 = r9;
  rbp = (u32)((u32)r8);
  rsi = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804482b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044e830;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18044e8d9;
L_18044e830:;
  r8 = M64((rdi + 0xb40));
  M64((rsp + 0x60)) = (u64)(rbx);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044e882;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u64)ext::DAT_1806b32d8;
L_18044e850:;
  rax = (u32)(M8((r8 + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044e882;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044e850;
  rax = (u32)(M16((r8 + 0x8)));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18044e882;
  rcx = (u32)(M32((r8 + 0x10)));
  rax = (u32)((u32)rsi * (u32)0x1au);
  rax = (u32)((u32)rax + (u32)rbp);
  rdx = (s64)(s32)(u32)rax;
  rcx = rcx + r8;
  rbx = (u32)(M16((rcx + rdx * 2)));
  goto L_18044e885;
L_18044e882:;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
L_18044e885:;
  rax = (u32)(M32((rsp + 0x88)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044e8a0;
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
L_18044e8a0:;
  { u16 a_ = (u16)rbx, b_ = (u16)rbx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18044e8d2;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  r9 = r14;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u16)rbx);
  rax = (u32)(M32((rsp + 0x80)));
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044e8d4;
L_18044e8d2:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18044e8d4:;
  rbx = M64((rsp + 0x60));
L_18044e8d9:;
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044e800)

// FUNCTION: MAIN 0x18044e8f0
extern "C" __declspec(safebuffers) void FUN_18044e8f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx + 0x478));
  rbp = (u32)((u32)rdx);
  rsi = rcx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044e918;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044e918:;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d0a8)))); zf = c_ >= 2; pf = c_ == 3; }
  M64((rsp + 0x38)) = (u64)(rdi);
  if (pf) goto L_18044e9d6;
  if (!zf) goto L_18044e9d6;
  { u8 a_ = M8((rax + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044e9df;
  M64((rsp + 0x40)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044e955;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18044e9bd;
L_18044e955:;
  rdx = M64((rsi + 0x478));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x30)) = (u64)(rbx);
  r8 = (u32)(M8((rdx + 0x8)));
  rbx = (rdx + 0x20);
  rax = (u32)((r8 - 0x1));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0x3cull;
  rbx = rbx + rax;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044e9b6;
L_18044e980:;
  { u32 a_ = M32((rbx + 0x38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044e9a1;
  rdx = M64((r14 + 0xa8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044e9a1;
  { u32 a_ = M32((rbx + 0x30)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044e9d2;
L_18044e9a1:;
  rax = M64((rsi + 0x478));
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx - (u64)0x3cull;
  rcx = (u32)(M8((rax + 0x8)));
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18044e980;
L_18044e9b6:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18044e9b8:;
  rbx = M64((rsp + 0x30));
L_18044e9bd:;
  r14 = M64((rsp + 0x40));
  rdi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044e9d2:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18044e9b8;
L_18044e9d6:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rcx + 0x478)) = (u64)(rdi);
L_18044e9df:;
  rdi = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044e8f0)

// FUNCTION: MAIN 0x18044ea60
extern "C" __declspec(safebuffers) void FUN_18044ea60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x98ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x78)) = (u64)(rax);
  r13 = r9;
  r14 = r8;
  r15 = (u32)((u16)rdx);
  rbp = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804482b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044ea9b;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18044ec80;
L_18044ea9b:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  r8 = (u64)ext::DAT_1807a9ef0;
  M64((rsp + 0x90)) = (u64)(rsi);
  r9 = (u64)ext::DAT_1807a9f20;
  M64((rsp + 0x80)) = (u64)(r12);
  r12 = (u32)(M32((rsp + 0xe0)));
  { u32 a_ = (u32)r12; u8 n_ = (u8)((u8)0x10u) & 31; r12 = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  M64((rsp + 0xd8)) = (u64)(rbx);
  M64((rsp + 0x88)) = (u64)(rdi);
  r12 = (u32)(zf ? M32((rsp + 0xe0)) : (u32)r12);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_18044eaf0:;
  rcx = M64((r8));
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044eb15;
  rdx = (u32)(M32((r14 + 0xe6c)));
L_18044eb03:;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044eb67;
  rax = (u32)(M32((rcx + 0x4)));
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044eb03;
L_18044eb15:;
  rsi = (u32)((u32)rsi + 1);
  r8 = r8 + (u64)0x8ull;
  { u64 a_ = r8, b_ = r9; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044eaf0;
L_18044eb20:;
  r9 = M64((rbp + 0xa80));
  rdi = (u64)ext::DAT_1806b31e8;
  r11 = (u32)(M32((r14 + 0xe6c)));
  rbx = (u64)ext::DAT_1806b31f8;
  rdx = rdi;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_18044eb42:;
  r10 = (s64)(s32)M32((rdx));
  rcx = r10 * (u64)0x68ull;
  { u32 a_ = M32((rcx + r9 + 0x5c)), b_ = (u32)r11; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044ec1a;
  r8 = (u32)((u32)r8 + 1);
  rdx = rdx + (u64)0x4ull;
  { u64 a_ = rdx, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044eb42;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18044ec60;
L_18044eb67:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18044eb20;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = (u64)ext::DAT_1806b31e0;
L_18044eb80:;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rbp + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ebc0;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rax = M64((rbp + 0xa80));
  { u32 a_ = M32((rcx + rax + 0x5c)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044ebc0;
  rcx = (u32)(M16((rbx)));
  r8 = (rsp + 0x48);
  rdx = (u32)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180454f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ebd7;
L_18044ebc0:;
  rdi = (u32)((u32)rdi + 1);
  rax = (u64)ext::DAT_1806b31e8;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044eb80;
  goto L_18044eb20;
L_18044ebd7:;
  rax = (u32)(M32((rsp + 0xe8)));
  r8 = (u32)((u16)r15);
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u64)ext::DAT_1806b31e0;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044ec12;
  rdx = (s64)(s32)(u32)rdi;
  r9 = r14;
  rcx = rbp;
  rdx = (u32)(M32((rax + rdx * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044ec60;
L_18044ec12:;
  rcx = (s64)(s32)(u32)rdi;
  rdx = (u32)(M32((rax + rcx * 4)));
  goto L_18044ec55;
L_18044ec1a:;
  rax = (u32)(M32((rsp + 0xe8)));
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044ec4e;
  rcx = (s64)(s32)(u32)r8;
  r9 = r14;
  r8 = (u32)((u16)r15);
  rdx = (u32)(M32((rdi + rcx * 4)));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044ec60;
L_18044ec4e:;
  r8 = (u32)((u16)r15);
  rdx = (u32)((u32)r10);
L_18044ec55:;
  r9 = r13;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044ec60:;
  rdi = M64((rsp + 0x88));
  rbx = M64((rsp + 0xd8));
  rsi = M64((rsp + 0x90));
  r12 = M64((rsp + 0x80));
L_18044ec80:;
  rcx = M64((rsp + 0x78));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x98ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044ea60)

// FUNCTION: MAIN 0x18044ecd0
extern "C" __declspec(safebuffers) void FUN_18044ecd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  r8 = (u32)(M32((rcx + 0xb4c)));
  rsi = rcx;
  rax = (u32)(M32((rcx + 0xb48)));
  { u32 a_ = (u32)r8; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 | (u8)rax);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ecfe;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044ecfe:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((rcx + 0x478));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044ed1c;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044ed1c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d0a8)))); zf = c_ >= 2; pf = c_ == 3; }
  M64((rsp + 0x60)) = (u64)(rdi);
  if (pf) goto L_18044ede6;
  if (!zf) goto L_18044ede6;
  { u8 a_ = M8((rbx + 0x9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x58)) = (u64)(rbp);
  rbp = (rbp & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044edc4;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rdx + 0x8)));
  xmm2 = _mm_load_ss(MF((rdx + 0x4)));
  xmm1 = _mm_load_ss(MF((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x478));
  rbx = rbx + (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (u32)(M8((rax + 0x8)));
  rax = (u32)((rdx - 0x1));
  rcx = (s64)(s32)(u32)rax;
  rax = rcx * (u64)0x3cull;
  rbx = rbx + rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044edc4;
L_18044ed95:;
  { u32 a_ = M32((rbx + 0x38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044edaf;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044eddd;
L_18044edaf:;
  rax = M64((rsi + 0x478));
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx - (u64)0x3cull;
  rcx = (u32)(M8((rax + 0x8)));
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18044ed95;
L_18044edc4:;
  rax = (u32)((u8)rbp);
L_18044edc8:;
  rbp = M64((rsp + 0x58));
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044eddd:;
  { u32 a_ = M32((rbx + 0x30)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  goto L_18044edc8;
L_18044ede6:;
  rbx = M64((rsp + 0x50));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rcx + 0x478)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044ecd0)

// FUNCTION: MAIN 0x18044efd0
extern "C" __declspec(safebuffers) void FUN_18044efd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  r10 = (u32)(M32((rdx + 0xe6c)));
  r14 = (u32)((u16)r9);
  rax = (u32)((u32)r10);
  rbp = (u32)((u16)r8);
  rax = (u32)((u32)rax & (u32)0xff00u);
  r15 = rdx;
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044f069;
  { u32 a_ = (u32)rax, b_ = (u32)0x500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044f19f;
  r8 = M64((rcx + 0xa80));
  rdx = (u64)ext::DAT_1806b31f8;
  r9 = (u64)ext::DAT_1806b320c;
L_18044f022:;
  r11 = (s64)(s32)M32((rdx));
  rcx = r11 * (u64)0x68ull;
  { u32 a_ = M32((rcx + r8 + 0x5c)), b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044f048;
  rdx = rdx + (u64)0x4ull;
  { u64 a_ = rdx, b_ = r9; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044f022;
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18044f048:;
  r9 = (u32)((u16)r14);
  r8 = (u32)((u16)rbp);
  rdx = (u32)((u32)r11);
  rcx = rsi;
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18044f069:;
  M64((rsp + 0x48)) = (u64)(rdi);
  rdx = (u64)ext::DAT_1807a9ef0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x40)) = (u64)(rbx);
  r8 = (u64)ext::DAT_1807a9f20;
L_18044f083:;
  rcx = M64((rdx));
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044f0a3;
L_18044f090:;
  { u32 a_ = (u32)r10, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044f0b0;
  rax = (u32)(M32((rcx + 0x4)));
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044f090;
L_18044f0a3:;
  rdi = (u32)((u32)rdi + 1);
  rdx = rdx + (u64)0x8ull;
  { u64 a_ = rdx, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044f083;
  goto L_18044f11b;
L_18044f0b0:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18044f11b;
  M64((rsp + 0x50)) = (u64)(r12);
  rbx = (u64)ext::DAT_1806b31e0;
  r12 = (u64)ext::DAT_1806b31e8;
L_18044f0d0:;
  rax = (s64)(s32)M32((rbx));
  rcx = rax * (u64)0x68ull;
  rcx = rcx + M64((rsi + 0xa80));
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044f0fb;
  rdx = (s64)(s32)M32((rbx));
  rax = M64((rsi + 0xa80));
  rcx = rdx * (u64)0x68ull;
  { u32 a_ = M32((rcx + rax + 0x5c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044f106;
L_18044f0fb:;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rbx, b_ = r12; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044f0d0;
  goto L_18044f116;
L_18044f106:;
  r9 = (u32)((u16)r14);
  r8 = (u32)((u16)rbp);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044f116:;
  r12 = M64((rsp + 0x50));
L_18044f11b:;
  r8 = M64((rsi + 0xa80));
  rdx = (u64)ext::DAT_1806b31e8;
  r9 = (u32)(M32((r15 + 0xe6c)));
  r10 = (u64)ext::DAT_1806b31f8;
L_18044f140:;
  rdi = (s64)(s32)M32((rdx));
  rcx = rdi * (u64)0x68ull;
  { u32 a_ = M32((rcx + r8 + 0x5c)), b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044f159;
  rdx = rdx + (u64)0x4ull;
  { u64 a_ = rdx, b_ = r10; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18044f140;
  goto L_18044f195;
L_18044f159:;
  rbx = M64((rsi + 0x28));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044f195;
L_18044f162:;
  rax = (u32)((s32)(s16)M16((rbx + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044f18c;
  { u16 a_ = M16((rbx + 0x12)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044f18c;
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044f184;
  rcx = (u32)(M32((rbx + 0x1c)));
  rdx = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180454a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044f18c;
L_18044f184:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804450a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044f18c:;
  rbx = M64((rbx + 0x8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044f162;
L_18044f195:;
  rbx = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
L_18044f19f:;
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044efd0)

// FUNCTION: MAIN 0x18044f6e0
extern "C" __declspec(safebuffers) void FUN_18044f6e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0xa80));
  { u32 a_ = (u32)rdx, b_ = (u32)0x63fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)0x630u);
  rbx = rcx;
  rdi = (u32)((u32)rsi);
  rdi = (u32)(!zf ? (u32)rdx : (u32)rdi);
  rdx = (u32)((rdi - 0x600));
  { u32 a_ = M32((rax + 0x334)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044f7e1;
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa80));
  rcx = rcx + (u64)0x2d8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044f768;
L_18044f740:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa80));
  rcx = rcx + (u64)0x2d8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044f740;
L_18044f768:;
  rcx = M64((rbx + 0xa80));
  { u32 a_ = (u32)rdi, b_ = (u32)0x63fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x7u);
  rdi = (u32)(zf ? (u32)rsi : (u32)rdi);
  rcx = rcx + (u64)0x2d8ull;
  r8 = (u32)((rdi - 0x600));
  { u64 v_ = LIFT_CALL(ext::FUN_1804504c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044f7e1;
L_18044f7a0:;
  rax = M64((rbx + 0xa80));
  { u32 a_ = M32((rax + 0x334)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044f7e1;
  rcx = (rax + 0x2d8);
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044f7e1;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044f7a0;
L_18044f7e1:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044f6e0)

// FUNCTION: MAIN 0x18044f880
extern "C" __declspec(safebuffers) void FUN_18044f880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  M64((rax - 0x38)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rsi = rcx;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044fa19;
  rdx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  rdx = M64((rax + rdx * 8));
  rax = (u32)(M32((rcx + rdx)));
  { u32 a_ = M32((u64)ext::DAT_180b57a10), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18044f903;
  rcx = (u64)ext::DAT_180b57a10;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b57a10), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044f903;
  rcx = (u64)ext::DAT_18066f070;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b57a10;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044f903:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r14 = (u32)((u32)rbx);
  rdi = (u32)((u32)0x1u);
  rbp = (u64)ext::DAT_1807a9f28;
  r12 = (u32)((u32)r12 | (u32)0xffffffffu);
L_18044f920:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044f936;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044fa06;
L_18044f936:;
  rax = (u32)((u32)0x95217cb1u);
  rcx = (u32)(M32((u64)ext::DAT_180b20830));
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x1b7740u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)(M32((rbp - 0x8)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044f9fc;
  rax = (u32)((u32)rax + (u32)0x2710u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18044f9fc;
  rcx = (u32)(M32((rsi + 0xb38)));
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044fa06;
  rax = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)rcx);
  M32((rsi + 0xb38)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044f991;
  { u32 a_ = M32((rbp)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044fa06;
L_18044f991:;
  r15 = (u32)(M16((rbp - 0x4)));
  M32((rsp + 0x88)) = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804482b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044f9ab;
  goto L_18044fa06;
L_18044f9ab:;
  rcx = M64((rsi + 0xa80));
  rcx = rcx + (u64)0x138ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044f9c4;
  goto L_18044fa06;
L_18044f9c4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044f9d3;
  goto L_18044fa06;
L_18044f9d3:;
  r9 = (u32)((u32)r12);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r8 = (u32)((u16)r15);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180444ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044fa06;
L_18044f9fc:;
  rax = (u32)((u32)rdi);
  rax = (u32)(~(u32)rax);
  M32((rsi + 0xb38)) = (u32)(M32((rsi + 0xb38)) & (u32)rax);
L_18044fa06:;
  r14 = (u32)((u32)r14 + 1);
  { u32 a_ = (u32)rdi; u8 c_ = 1; u32 r_ = _rotl(a_, c_); rdi = (u32)(r_); }
  rbp = rbp + (u64)0xcull;
  { u32 a_ = (u32)r14, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18044f920;
L_18044fa19:;
  r11 = (rsp + 0x50);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x40));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044f880)

// FUNCTION: MAIN 0x18044fa40
extern "C" __declspec(safebuffers) void FUN_18044fa40_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0xa80));
  rdi = (u32)((rdx - 0x600));
  rbx = rcx;
  { u32 a_ = M32((rax + 0x2cc)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044fb21;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa80));
  rcx = rcx + (u64)0x270ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044fab8;
L_18044fa90:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa80));
  rcx = rcx + (u64)0x270ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044fa90;
L_18044fab8:;
  rcx = M64((rbx + 0xa80));
  r8 = (u32)((u32)rdi);
  rcx = rcx + (u64)0x270ull;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804504c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044fb21;
L_18044fae0:;
  rcx = M64((rbx + 0xa80));
  { u32 a_ = M32((rcx + 0x2cc)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044fb21;
  rcx = rcx + (u64)0x270ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180450240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18044fb21;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18044fae0;
L_18044fb21:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044fa40)

// FUNCTION: MAIN 0x18044fcd0
extern "C" __declspec(safebuffers) void FUN_18044fcd0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((rcx + 0x28));
  rax = (u32)((u32)rdx);
L_18044fcda:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044fcfc;
  { u32 a_ = M32((rcx + 0x1c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044fcea;
  { u8 a_ = M8((rcx + 0x14)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044fcf0;
L_18044fcea:;
  rcx = M64((rcx + 0x8));
  goto L_18044fcda;
L_18044fcf0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804450a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18044fcfc:;
  rdx = (u32)((u16)r8);
  rcx = (u32)((u32)rax);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180454a20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18044fcd0)

// FUNCTION: MAIN 0x18044ff00
extern "C" __declspec(safebuffers) void FUN_18044ff00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)(M32((rcx + 0x2c)));
  rbx = rcx;
  M64((rsp + 0x40)) = (u64)(r14);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ff38;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044ff38;
  rdx = (u32)(M32((rbx + 0x2c)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18044ff38:;
  rdx = (u32)(M32((rbx + 0x28)));
  r14 = (u64)ext::DAT_180b4dff0;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)((rdx - 0x80));
  rcx = (s64)(s32)(u32)rax;
  { u64 a_ = M64((r14 + rcx * 8 + 0x38)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18044ffdf;
  rax = (u32)((rdx - 0x80));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18044ffdf;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u32)((rbp + 0x18));
  M64((rsp + 0x38)) = (u64)(rdi);
  rdi = (u32)((u32)rbp);
L_18044ff70:;
  rcx = M64((u64)ext::DAT_180b4ea68);
  rdx = (u32)(M32((rbx + 0x28)));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180443d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x3c8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_18044ff70;
  rax = (u32)(M32((rbx + 0x28)));
  rsi = M64((rsp + 0x30));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  rdi = M64((r14 + rcx * 8 + 0x38));
L_18044ffa2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18000928c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18044ffa2;
  { u64 v_ = LIFT_CALL(ext::FUN_180002dd4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x28)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  rcx = M64((r14 + rcx * 8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1800092c4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180002f2c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x28)));
  rdi = M64((rsp + 0x38));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  M64((r14 + rcx * 8 + 0x38)) = (u64)(rbp);
L_18044ffdf:;
  rcx = M64((rbx + 0x10));
  r14 = M64((rsp + 0x40));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18044fffb;
  rdx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10)) = (u64)(rbp);
L_18044fffb:;
  rcx = M64((rbx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450012;
  rdx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x20)) = (u64)(rbp);
L_180450012:;
  M16((rbx)) = (u16)((u16)rbp);
  M32((rbx + 0x4)) = (u32)((u32)rbp);
  M64((rbx + 0x8)) = (u64)(rbp);
  M64((rbx + 0x10)) = (u64)(rbp);
  M64((rbx + 0x18)) = (u64)(rbp);
  M64((rbx + 0x20)) = (u64)(rbp);
  M32((rbx + 0x2c)) = (u32)((u32)rbp);
  M32((rbx + 0x30)) = (u32)((u32)0xffffffffu);
  M32((rbx + 0x28)) = (u32)((u32)0xffffffffu);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18044ff00)
