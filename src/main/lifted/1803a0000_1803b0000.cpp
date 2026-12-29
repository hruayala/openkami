#include "auto/lift.h"
#include "game/F6Lift.h"
#include "game/SlopeTilt.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803a3468[]; extern u8 DAT_1803a4444[]; extern u8 DAT_1803a5b18[]; extern u8 DAT_1803a67a4[]; extern u8 DAT_1803acdac[]; extern u8 DAT_1803adfa8[]; extern u8 DAT_1803adfe8[]; extern u8 DAT_1803aee60[]; extern u8 DAT_1803af79c[]; extern u8 DAT_1803af840[]; extern u8 DAT_1803af8a0[]; extern u8 DAT_1803b06c0[]; extern u8 DAT_1806706b0[]; extern u8 DAT_1806706f0[]; extern u8 DAT_1806709f0[]; extern u8 DAT_180670a10[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670dd8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180670e10[]; extern u8 DAT_180670e18[]; extern u8 DAT_180670e20[]; extern u8 DAT_180670e28[]; extern u8 DAT_180671120[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e88[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672938[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d5c[]; extern u8 DAT_180675d68[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678028[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_180678890[]; extern u8 DAT_180678894[]; extern u8 DAT_180679960[]; extern u8 DAT_180679968[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c9c[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cb4[]; extern u8 DAT_180679cbc[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067b6a4[]; extern u8 DAT_18067b884[]; extern u8 DAT_18067c080[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067d0a8[]; extern u8 DAT_18067d368[]; extern u8 DAT_18067d370[]; extern u8 DAT_18067d380[]; extern u8 DAT_18067ec88[]; extern u8 DAT_180681700[]; extern u8 DAT_1806827d8[]; extern u8 DAT_1806827e0[]; extern u8 DAT_180684a68[]; extern u8 DAT_180685920[]; extern u8 DAT_1806aef28[]; extern u8 DAT_1806aef50[]; extern u8 DAT_1806aef78[]; extern u8 DAT_1806aef7c[]; extern u8 DAT_1806aef98[]; extern u8 DAT_1806aefb0[]; extern u8 DAT_1806aefc0[]; extern u8 DAT_1806af014[]; extern u8 DAT_1806af020[]; extern u8 DAT_1806af024[]; extern u8 DAT_1806af028[]; extern u8 DAT_1806af02c[]; extern u8 DAT_1806af030[]; extern u8 DAT_1806af034[]; extern u8 DAT_1806af03c[]; extern u8 DAT_1806af040[]; extern u8 DAT_1806af044[]; extern u8 DAT_1806af048[]; extern u8 DAT_1806af058[]; extern u8 DAT_1806af05c[]; extern u8 DAT_1806af060[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1807a7bc0[]; extern u8 DAT_1807a7c10[]; extern u8 DAT_1807a7c30[]; extern u8 DAT_1807a8240[]; extern u8 DAT_1807a82d0[]; extern u8 DAT_1807a8348[]; extern u8 DAT_1807a834c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e6100[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a8dc0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c7ce9[]; extern u8 DAT_1809c7e70[]; extern u8 DAT_1809c82c0[]; extern u8 DAT_1809c8724[]; extern u8 DAT_1809c8740[]; extern u8 DAT_1809c8744[]; extern u8 DAT_1809c8748[]; extern u8 DAT_1809c874c[]; extern u8 DAT_1809c8760[]; extern u8 DAT_1809c8764[]; extern u8 DAT_1809c8768[]; extern u8 DAT_1809c8770[]; extern u8 DAT_1809c8774[]; extern u8 DAT_1809c8778[]; extern u8 DAT_1809c8780[]; extern u8 DAT_1809c8820[]; extern u8 DAT_1809c88c0[]; extern u8 DAT_1809c8964[]; extern u8 DAT_1809c8968[]; extern u8 DAT_1809c8be0[]; extern u8 DAT_1809ced58[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b4df90[]; extern u8 DAT_180b4df92[]; extern u8 DAT_180b4df94[]; extern u8 DAT_180b4df96[]; extern u8 DAT_180b4dfb8[]; extern u8 DAT_180b4dfba[]; extern u8 DAT_180b4dfbc[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66384[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a960[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad30[]; extern u8 DAT_180b6ad48[]; extern u8 DAT_180b6ad9f[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b13c[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a3[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6c4b4[]; void FUN_180134f50(); void FUN_180135400(); void FUN_18013f2e0(); void FUN_180145fc0(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_180167000(); void FUN_1801670b0(); void FUN_180167110(); void FUN_1801680d0(); void FUN_1801693b0(); void FUN_180169a40(); void FUN_180169fb0(); void FUN_180170600(); void FUN_180170650(); void FUN_180170830(); void FUN_180182470(); void FUN_180182ce0(); void FUN_18018c390(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180199e50(); void FUN_18019c730(); void FUN_1801b1770(); void FUN_1801b1a20(); void FUN_1801ba350(); void FUN_1801baf70(); void FUN_1801bc8e0(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1801bd200(); void FUN_1801bd250(); void FUN_1801c15e0(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d6f0(); void FUN_18020def0(); void FUN_18020e320(); void FUN_18020f0d0(); void FUN_18020f0e0(); void FUN_180212140(); void FUN_18023ad90(); void FUN_1802ccbf0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802da570(); void FUN_1802da790(); void FUN_1802da870(); void FUN_1802dae60(); void FUN_1802db640(); void FUN_1802dbac0(); void FUN_1802dbe40(); void FUN_1802dc7b0(); void FUN_1802dde20(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1802de2a0(); void FUN_1802dec30(); void FUN_1802df250(); void FUN_1803a2b60(); void FUN_1803a2c70(); void FUN_1803a3490(); void FUN_1803a3550(); void FUN_1803a3a60(); void FUN_1803a3ca0(); void FUN_1803a4480(); void FUN_1803a49d0(); void FUN_1803a5020(); void FUN_1803a50a0(); void FUN_1803a51f0(); void FUN_1803a5b50(); void FUN_1803a6060(); void FUN_1803a6120(); void FUN_1803a6830(); void FUN_1803a6b70(); void FUN_1803a70d0(); void FUN_1803a7280(); void FUN_1803a7490(); void FUN_1803a78e0(); void FUN_1803a7950(); void FUN_1803a80f0(); void FUN_1803a89d0(); void FUN_1803a8cd0(); void FUN_1803a8e20(); void FUN_1803ace90(); void FUN_1803aecc0(); void FUN_1803aed90(); void FUN_1803aee80(); void FUN_1803aeec0(); void FUN_1803af020(); void FUN_1803afa90(); void FUN_1803b06f0(); void FUN_1803b0af0(); void FUN_1803b0e30(); void FUN_1803b1040(); void FUN_1803b1250(); void FUN_1803b1560(); void FUN_1803b18d0(); void FUN_1803b2370(); void FUN_1803b2620(); void FUN_1803b2b10(); void FUN_1803b2cf0(); void FUN_1803b3c50(); void FUN_1803b3ff0(); void FUN_1803b5710(); void FUN_1803b5b50(); void FUN_1803b5d40(); void FUN_1803b6090(); void FUN_1803b6310(); void FUN_1803b6630(); void FUN_1803b68c0(); void FUN_1803b6bf0(); void FUN_1803b6e80(); void FUN_1803b71b0(); void FUN_1803b7320(); void FUN_1803b8540(); void FUN_1803b9970(); void FUN_1803b9a70(); void FUN_1803bb8d0(); void FUN_1803bbab0(); void FUN_1803bc300(); void FUN_1803bc710(); void FUN_1803bd820(); void FUN_1803bd890(); void FUN_1803bdb40(); void FUN_1803bdcb0(); void FUN_1803be480(); void FUN_1803be890(); void FUN_1803be8f0(); void FUN_1803be9f0(); void FUN_1803beb40(); void FUN_1803bedc0(); void FUN_1803beee0(); void FUN_1803c0260(); void FUN_1803c0340(); void FUN_1803c04e0(); void FUN_1803c05c0(); void FUN_1803c0d00(); void FUN_1803c0da0(); void FUN_1803c0fa0(); void FUN_1803c1010(); void FUN_1803c1160(); void FUN_1803c11f0(); void FUN_1803c1310(); void FUN_1803c13f0(); void FUN_1803c18b0(); void FUN_1803c1a80(); void FUN_1803c20e0(); void FUN_1803c2430(); void FUN_1803c2a90(); void FUN_1803c2e80(); void FUN_1803c3470(); void FUN_1803c35a0(); void FUN_1803c3660(); void FUN_1803c37e0(); void FUN_1803c38c0(); void FUN_1803c3ad0(); void FUN_1803c3c70(); void FUN_1803c41f0(); void FUN_1803c43c0(); void FUN_1803c4a30(); void FUN_1803c4d90(); void FUN_1803c51e0(); void FUN_1803c5350(); void FUN_1803c56e0(); void FUN_1803c57a0(); void FUN_1803c5ea0(); void FUN_1803c6080(); void FUN_1803c6750(); void FUN_1803c6810(); void FUN_1803c68c0(); void FUN_1803c6e40(); void FUN_1803c70c0(); void FUN_1803c73b0(); void FUN_1803c7480(); void FUN_1803c7590(); void FUN_1803c7750(); void FUN_1803c77b0(); void FUN_1803c7880(); void FUN_1803c83c0(); void FUN_1803c84b0(); void FUN_1803c9530(); void FUN_1803c96a0(); void FUN_1803c98a0(); void FUN_1803c9940(); void FUN_1803c9e30(); void FUN_1803ca160(); void FUN_1803ca320(); void FUN_1803cad60(); void FUN_1803cae10(); void FUN_1803cae60(); void FUN_1803cb050(); void FUN_1803cb300(); void FUN_1803cbc10(); void FUN_1803cbc50(); void FUN_1803cc270(); void FUN_1803cc4a0(); void FUN_1803cc5e0(); void FUN_1803cc950(); void FUN_1803ccc50(); void FUN_1803cd1a0(); void FUN_1803cd460(); void FUN_1803cd900(); void FUN_1803cd9b0(); void FUN_1803cdaa0(); void FUN_1803cdc30(); void FUN_1803ce370(); void FUN_1803ce4c0(); void FUN_1803ce990(); void FUN_1803cea70(); void FUN_1803ceab0(); void FUN_1803cebb0(); void FUN_1803ced60(); void FUN_1803cee10(); void FUN_1803cf070(); void FUN_1803cf200(); void FUN_1803cf730(); void FUN_1803cfc60(); void FUN_1803cfd70(); void FUN_1803d0100(); void FUN_1803d92b0(); void FUN_1803d9310(); void FUN_1803d9350(); void FUN_1803d9370(); void FUN_1803de5b0(); void FUN_1803e2a90(); void FUN_1803e5f50(); void FUN_1803e7e70(); void FUN_1803eb7a0(); void FUN_1803ed6f0(); void FUN_1803f0520(); void FUN_1803f4100(); void FUN_1803f4220(); void FUN_180403b00(); void FUN_180403d00(); void FUN_180404670(); void FUN_1804049a0(); void FUN_180413b60(); void FUN_18043a600(); void FUN_18043a9d0(); void FUN_18043aa30(); void FUN_18043aa70(); void FUN_18043aab0(); void FUN_18043aac0(); void FUN_18043aad0(); void FUN_18043abe0(); void FUN_18043afe0(); void FUN_18043b3c0(); void FUN_18043b4d0(); void FUN_18043b4e0(); void FUN_18043b500(); void FUN_18043b510(); void FUN_18043b540(); void FUN_18043b5d0(); void FUN_180446a80(); void FUN_180446b10(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18045b640(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_1804629d0(); void FUN_1804638b0(); void FUN_180464fe0(); void FUN_1804657b0(); void FUN_18047f8e0(); void FUN_180481630(); void FUN_180495e30(); void FUN_180495e40(); void FUN_1804961d0(); void FUN_180496220(); void FUN_180496230(); void FUN_180496250(); void FUN_180496360(); void FUN_180496500(); void FUN_180496e90(); void FUN_1804a6cb0(); void FUN_1804a74d0(); void FUN_1804a7b30(); void FUN_1804aed70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804ba4f0(); void FUN_18057eb70(); void FUN_18057fa00(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x1803a0ae0
extern "C" __declspec(safebuffers) void FUN_1803a0ae0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  rbx = rcx;
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41200000u);
  { u8 a_ = M8((rcx + 0xe38)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a0b71;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1080);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rcx = (rbx + 0x1070);
  xmm2 = xmm1;
  M64((rbx + 0x10c0)) = (u64)((u64)0x3000ull);
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a0bae;
L_1803a0b71:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1080);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x80000100u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
L_1803a0bae:;
  rax = (u32)(M8((rbx + 0xe38)));
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  M8((rbx + 0xe34)) = (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a0ae0)

// FUNCTION: MAIN 0x1803a1700
extern "C" __declspec(safebuffers) void FUN_1803a1700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M32((rcx + 0xe30)) = (u32)(M32((rcx + 0xe30)) | (u32)0x40u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x340u);
  rdi = rcx;
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xdu);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  rax = (u32)((rsi + 0x11));
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  rdx = rdi;
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  rcx = rcx + (u64)0x1088ull;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M8((rsp + 0x20)) = (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x6));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x10a0);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10e0)) = (u64)(M64((rdi + 0x10e0)) | (u64)0x8ull);
  rcx = (rdi + 0x1078);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  r9 = (u32)((u32)0x80808080u);
  xmm2 = xmm1;
  M32((rdi + 0xc0)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0xc4)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0xc8)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0xe50)) = (u32)((u32)0xc59c4000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x42700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a1700)

// FUNCTION: MAIN 0x1803a2430
extern "C" __declspec(safebuffers) void FUN_1803a2430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  M32((rcx + 0xe30)) = (u32)(M32((rcx + 0xe30)) | (u32)0x40u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x340u);
  rbx = rcx;
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x10a0);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rbx + 0x1078);
  xmm2 = xmm1;
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  r9 = (u32)((u32)0x80808080u);
  M32((rbx + 0x1108)) = (u32)((u32)0x42700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a2430)

// FUNCTION: MAIN 0x1803a2990
extern "C" __declspec(safebuffers) void FUN_1803a2990_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = M64((rcx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a2a1f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M32((rdi + 0x2098)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  r8 = (u32)((u32)0x20000500u);
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  r9 = (u32)((rcx + 0x4));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x20a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x20a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803a2a1f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a2990)

// FUNCTION: MAIN 0x1803a2a30
extern "C" __declspec(safebuffers) void FUN_1803a2a30_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a2a56;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rcx + 0x2078)) = (u64)(rax);
  M64((rcx + 0x2090)) = (u64)(rax);
L_1803a2a56:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2b51;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x30)) = (u64)(rdi);
  rcx = rcx + (u64)0x20a0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2aa8;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a2aa8;
  rdx = (u32)((u32)0x1u);
  rcx = (rbx + 0x20a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a2aa8:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = M64((rsp + 0x30));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2b15;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rcx = (u32)(M8((rax + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)(M8((rax + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rax + 0xd2c))));
  rax = (u32)(M8((rax + 0xd79)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm3);
L_1803a2b15:;
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803a2b3c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2b44;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803a2b3c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a2b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a2b44:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803a2b51:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a2a30)

// FUNCTION: MAIN 0x1803a2c70
extern "C" __declspec(safebuffers) void FUN_1803a2c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  r14 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x20);
  rdx = (rbp - 0x40);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2d2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2d2f;
  zf = F6LEvery(0xfu);   // F6: (AC20 & 0xf) == 0 on the 30 Hz instants (sound every 16 frames)
  if (!zf) goto L_1803a2d2f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2d2f;
  rcx = (u32)((u16)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a2d01;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803a2cfa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803a2d0a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2d2f;
  rdx = (u32)((rcx + 0x3b));
  goto L_1803a2d0f;
L_1803a2cfa:;
  rdx = (u32)((u32)0x3bu);
  goto L_1803a2d0f;
L_1803a2d01:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2d2f;
L_1803a2d0a:;
  rdx = (u32)((u32)0x3au);
L_1803a2d0f:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x82u);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a2d2f:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2d43;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  goto L_1803a2d4a;
L_1803a2d43:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
L_1803a2d4a:;
  rcx = (u32)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803a3453;
  M64((rsp + 0xb0)) = (u64)(rdi);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rcx = (u32)(M32((rdx + rcx * 4 + 0x3a3468 + ((u64)ext::DAT_1803a3468 - (u64)&__ImageBase - 0x3a3468))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3a2d80: goto L_1803a2d80; case 0x3a2dd5: goto L_1803a2dd5; case 0x3a2e31: goto L_1803a2e31; case 0x3a2ebc: goto L_1803a2ebc; case 0x3a2f0b: goto L_1803a2f0b; case 0x3a2fcb: goto L_1803a2fcb; case 0x3a3115: goto L_1803a3115; case 0x3a3166: goto L_1803a3166; case 0x3a3263: goto L_1803a3263; case 0x3a32e5: goto L_1803a32e5; default: LIFT_TRAP(); return; }
L_1803a2d80:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x48));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a2dd5:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rdx = (u32)((u32)0x7u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a3446;
  rax = (u32)((rsi - 0x1));
  rcx = (u32)((u32)0xfffdu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2e1b;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1803a2e1b:;
  { u16 a_ = (u16)rsi, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a3446;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_1803a3446;
L_1803a2e31:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x48));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2ebc;
  rcx = (u32)((u16)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803a2e97;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2ebc;
  rdx = (u32)((rcx + 0x3b));
  goto L_1803a2e9c;
L_1803a2e97:;
  rdx = (u32)((u32)0x3au);
L_1803a2e9c:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x82u);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a2ebc:;
  rax = (u32)((rsi - 0x1));
  rcx = (u32)((u32)0xfffdu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a2ed0;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_1803a2ed0:;
  { u16 a_ = (u16)rsi, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2edd;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
L_1803a2edd:;
  rdx = (u32)((u32)0x7u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a3446;
L_1803a2f0b:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x48));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  M32((rbx + 0xe10)) = (u32)((u32)rdi);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a2f80;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x82u);
  rdx = (u32)((r9 + 0x3a));
  rcx = (u32)((rdx - 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a2f80:;
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cb4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a2fcb;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xb5u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a2fcb:;
  { u16 a_ = (u16)rsi, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a316c;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xe10))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x3c)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xe10))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x38)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xe10))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
  if (cf) goto L_1803a3069;
  M32((rbx + 0xe10)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe36)) = (u8)((u8)0x6u);
L_1803a3069:;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r8 = (rbp - 0x20);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rbp - 0x30);
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x2c)));
  rax = M64((rbx + 0xa8));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xe50)), xmm1);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a30ff;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a30ff;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
L_1803a30ff:;
  rax = (u32)(M32((rbp + 0x20)));
  rcx = rbx;
  M32((rbx + 0x2098)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a3446;
L_1803a3115:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x48));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  M32((rbx + 0xe10)) = (u32)((u32)0x3f800000u);
L_1803a3166:;
  { u16 a_ = (u16)rsi, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a3178;
L_1803a316c:;
  M8((rbx + 0xe36)) = (u8)((u8)0x8u);
  goto L_1803a3446;
L_1803a3178:;
  rax = M64((rbx + 0xa8));
  rcx = (rbp - 0x30);
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x3c)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x38)));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r8 = (rbp - 0x20);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rbp - 0x30);
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x2c)));
  rax = M64((rbx + 0xa8));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xe50)), xmm1);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a3240;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a3240;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
L_1803a3240:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp + 0x20)));
  { u32 a_ = M32((rbx + 0x2098)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a3446;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_1803a3446;
L_1803a3263:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x48));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x9u);
  M32((rbx + 0xe10)) = (u32)((u32)rdi);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a32e5;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x82u);
  rdx = (u32)((r9 + 0x3c));
  rcx = (u32)((rdx - 0x35));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a3446;
L_1803a32e5:;
  { u16 a_ = (u16)rsi, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a32f2;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
L_1803a32f2:;
  rdx = (u32)((u32)0x7u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  rcx = (rbp - 0x30);
  xmm0 = _mm_load_ss(MF((rbp - 0x30)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xe10))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x2c)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xe10))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x28)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xe10))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r8 = (rbp - 0x20);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rbp - 0x30);
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x2c)));
  rax = M64((rbx + 0xa8));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xe50)), xmm1);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a340c;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a340c;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
L_1803a340c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
  if (cf) goto L_1803a3446;
  M32((rbx + 0xe10)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe36)) = (u8)((u8)rdi);
L_1803a3446:;
  rdi = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1803a3453:;
  rbx = M64((rsp + 0xb8));
  rsp = rsp + (u64)0x80ull;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a2c70)

// FUNCTION: MAIN 0x1803a3490
extern "C" __declspec(safebuffers) void FUN_1803a3490_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803a353d;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x205u);
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  rdx = (u32)((u32)0xfff9u);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a34cc;
  rax = (u32)((u32)0x209u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a353d;
L_1803a34cc:;
  rcx = (rbx + 0x20a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x18u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803a353d;
  rdx = (rbx + 0x1070);
  M8((rbx + 0x2134)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1808909c0;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  { u64 v_ = LIFT_CALL(ext::FUN_180169a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M16((rbx + 0x2070)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x2090)) = (u64)(rax);
  M64((rbx + 0x2078)) = (u64)((u64)0x0ull);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a353d;
  rax = M64((rax + 0x20));
  M64((rbx + 0x2078)) = (u64)(rax);
L_1803a353d:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a3490)

// FUNCTION: MAIN 0x1803a3a60
extern "C" __declspec(safebuffers) void FUN_1803a3a60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  xmm1 = xmm6;
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0xa0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rsp + 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x88)) = (u32)((u32)rsi);
  M32((rsp + 0x8c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x90)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rcx = M64((rbx + 0xa8));
  M32((rsp + 0xb0)) = (u32)((u32)rsi);
  M8((rsp + 0xb4)) = (u8)((u8)rsi);
  M16((rsp + 0xb6)) = (u16)((u16)rsi);
  M64((rsp + 0xb8)) = (u64)(rsi);
  rax = (u32)(M8((rdi + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0xd2c))));
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  _mm_store_ss(MF((rsp + 0x7c)), xmm3);
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a3bb3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a3bf2;
  goto L_1803a3c16;
L_1803a3bb3:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x50));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a3bf2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a3c0c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x4bu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a3c16;
L_1803a3c0c:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1803a3c16:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a3c6c;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a3c6c;
  zf = F6LEvery(0xfu);   // F6: (AC20 & 0xf) == 0 on the 30 Hz instants (sound every 16 frames)
  if (!zf) goto L_1803a3c6c;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a3c6c;
  rdx = (u32)((u32)0x3bu);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0x82u);
  r8 = rbx;
  rcx = (u32)((rdx - 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a3c6c:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a3a60)

// FUNCTION: MAIN 0x1803a3ca0
extern "C" __declspec(safebuffers) void FUN_1803a3ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  zf = F6LEvery(0x1u);   // F6: (AC20 & 0x1) == 0 on the 30 Hz instants (sound every 2 frames)
  rbx = rax;
  if (!zf) goto L_1803a3cf7;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a3cf7;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x82u);
  rdx = (u32)((r9 + 0x3c));
  rcx = (u32)((rdx - 0x35));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a3cf7:;
  rax = M64((rdi + 0x2078));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a3d18;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a3d18;
  M64((rdi + 0x2078)) = (u64)(rbp);
L_1803a3d18:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803a442c;
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x3a4444 + ((u64)ext::DAT_1803a4444 - (u64)&__ImageBase - 0x3a4444))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3a3d43: goto L_1803a3d43; case 0x3a3dad: goto L_1803a3dad; case 0x3a411a: goto L_1803a411a; case 0x3a413c: goto L_1803a413c; case 0x3a436e: goto L_1803a436e; case 0x3a437f: goto L_1803a437f; default: LIFT_TRAP(); return; }
L_1803a3d43:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x800u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xe3c)) = (u32)((u32)rbp);
  rdx = (u32)((r9 + 0x3c));
  M32((rsp + 0x20)) = (u32)((u32)0x82u);
  rcx = (u32)((rdx - 0x35));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rax = (rsp + 0xa0);
  r8 = (u32)((u32)0xb5u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a3dad:;
  rdx = (s64)(s16)M16((rdi + 0xe3c));
  rcx = M64((rdi + 0xa8));
  rdx = rdx + (u64)0x107ull;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + F6LN30());   // F6: pl02 spline step at 30 Hz
  rax = (u32)(M16((rdi + 0xe3c)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0x2070)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803a3fa4;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  { u64 a_ = M64((rdi + 0x2078)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a3fa4;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0xbeu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x82u);
  rdx = (u32)((r9 + 0x7a));
  rcx = (u32)((rdx - 0x73));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x2078));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803a3f80;
  rcx = M64((rdi + 0x2078));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803a3f80;
  rcx = M64((rdi + 0x2090));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M64((rsp + 0xa8)) = (u64)(rsi);
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x2090));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  r8 = M64((r8 + 0x28));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  rsi = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rax = (u32)((u32)rax + (u32)0x64u);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x2078));
  rsi = M64((rsp + 0xa8));
  { u8 a_ = M8((rax + 0x1147)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a3fa4;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x2078));
  M8((rax + 0x1147)) = (u8)(M8((rax + 0x1147)) + 1);
  rcx = M64((rdi + 0x2078));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  goto L_1803a3f97;
L_1803a3f80:;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
L_1803a3f97:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a3fa4:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) + F6LN30());   // F6: pl02 elapsed timer at 30 Hz
  rax = (u32)(M16((rdi + 0x2070)));
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803a40d2;
  { u64 a_ = M64((rdi + 0x2078)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a40d2;
  rcx = M64((rdi + 0x2090));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x2090));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  r8 = M64((r8 + 0x28));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rdi + 0x2070)));
  rdx = (rdi + 0x2080);
  xmm5 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = _mm_load_ss(MF((rsp + 0x48)));
  rax = (u32)((r8 - 0x1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (rcx + 0x107);
  rcx = rcx + rcx;
  rax = rax + rax;
  xmm5 = _mm_sub_ss(xmm5, _mm_load_ss(MF((rdi + rax * 8))));
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  _mm_store_ss(MF((rdx)), xmm5);
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((rdi + rcx * 8 + 0x1074))));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rdi + 0x2084)), xmm4);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rdi + rcx * 8 + 0x1078))));
  rcx = M64((rdi + 0xa8));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = xmm2;
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  _mm_store_ss(MF((rdx)), xmm1);
  _mm_store_ss(MF((rdi + 0x2088)), xmm3);
  _mm_store_ss(MF((rdi + 0x2084)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a40d2:;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0x2070)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803a4424;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rdi + 0x50);
  r9 = (s64)(s16)(u16)rax;
  r8 = rcx;
  r9 = r9 + (u64)0x107ull;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  rdx = rcx;
  r9 = r9 + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a4424;
L_1803a411a:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffff7ffu);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M32((rdi + 0xe10)) = (u32)((u32)0x3dcccccdu);
  M16((rdi + 0xe3e)) = (u16)((u16)rbp);
L_1803a413c:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) + F6LN30());   // F6: pl02 return timer at 30 Hz
  rdx = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  r8 = (rax + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((rax + 0x80)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rcx)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe10))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((rax + 0x88)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe10))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x8))));
  _mm_store_ss(MF((rcx + 0x8)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm6 = _mm_load_ss(MF((rax + 0x84)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx + 0x4))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm7 = _mm_load_ss(MF((rax + 0x84)));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rcx + 0x4))));
  rcx = rbx;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm6 = _mm_load_ss(MF((rax + 0x80)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm8 = _mm_load_ss(MF((rax + 0x80)));
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rcx))));
  rcx = rbx;
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  xmm8 = _mm_add_ss(xmm8, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm6 = _mm_load_ss(MF((rax + 0x88)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x88)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm1 = _mm_add_ss(xmm1, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180679ef0)), F6LS()));   // F6: pl02 return ramp
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  if (!cf) goto L_1803a4344;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a4424;
L_1803a4344:;
  rax = (u32)(M8((rdi + 0x2134)));
  M8((rdi + 0xe35)) = (u8)((u8)rax);
  M32((rdi + 0xe10)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0xe34)) = (u8)((u8)0x1u);
  M16((rdi + 0xe36)) = (u16)((u16)rbp);
  goto L_1803a4424;
L_1803a436e:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffff7ffu);
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803a437f:;
  { u64 a_ = M64((rdi + 0x2078)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a4424;
  r8 = M64((rdi + 0x2090));
  rdx = (rdi + 0x2080);
  rcx = M64((rdi + 0xa8));
  rax = M64((r8 + 0x28));
  xmm0 = _mm_load_ss(MF((rax + 0x30)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((r8 + 0x28));
  xmm1 = _mm_load_ss(MF((rax + 0x34)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  _mm_store_ss(MF((rdi + 0x2084)), xmm1);
  rax = M64((r8 + 0x28));
  xmm0 = _mm_load_ss(MF((rax + 0x38)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x8))));
  _mm_store_ss(MF((rdi + 0x2088)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x2090));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  r8 = M64((rax + 0x28));
  r8 = r8 + (u64)0x30ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803a4424:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1803a442c:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a3ca0)

// FUNCTION: MAIN 0x1803a4d00
extern "C" __declspec(safebuffers) void FUN_1803a4d00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdx = (u64)ext::DAT_180672110;
  rcx = M64((rcx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x40bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a4de4;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1070);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x20000400u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbx + 0x2110);
  r8 = (u32)((u32)0x14u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rbx + 0x21b0);
  r8 = (u32)((u32)0x15u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803a4de4:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a4d00)

// FUNCTION: MAIN 0x1803a4df0
extern "C" __declspec(safebuffers) void FUN_1803a4df0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = rax;
  { u32 a_ = (u32)rdx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a4e1f;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rdi + 0x20e8)) = (u64)(rax);
  M64((rdi + 0x2100)) = (u64)(rax);
L_1803a4e1f:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a500b;
  xmm1 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  M64((rsp + 0x60)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd24)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm3);
  rax = (u32)(M32((rcx + 0xd2c)));
  M32((rdi + 0xd2c)) = (u32)((u32)rax);
  rax = (u32)(M8((rcx + 0xd78)));
  M8((rdi + 0xd78)) = (u8)((u8)rax);
  rax = (u32)(M32((rcx + 0xd8c)));
  rcx = rdi;
  M32((rdi + 0xd8c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a4ed1;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1803a4ed3;
L_1803a4ed1:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
L_1803a4ed3:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (!F6LTick30()) goto L_1803a4f14;   // F6: pl03 8-frame periodic trail at 30 Hz
  rax = (u32)(M8((rdi + 0x2250)));
  rcx = (u32)((u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x2250)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1803a4f14;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x40bu);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a4f14:;
  rcx = (rdi + 0x1070);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803a4f41;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a4f49;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a4f49;
L_1803a4f41:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a5020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a4f49:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rdi + 0x21b0);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x2110);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (u64)ext::DAT_180b66380;
  r9 = M64((rdi + 0xa8));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rax = (rsp + 0x68);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x70);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0x60)), xmm1);
  rbx = M64((rsp + 0x60));
L_1803a500b:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a4df0)

// FUNCTION: MAIN 0x1803a51f0
extern "C" __declspec(safebuffers) void FUN_1803a51f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x20e8));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rbx = rax;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a5235;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a5235;
  M64((rdi + 0x20e8)) = (u64)(rbp);
  M64((rdi + 0x2100)) = (u64)(rbp);
L_1803a5235:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803a5b01;
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm9);
  rcx = (u32)(M32((rdx + rax * 4 + 0x3a5b18 + ((u64)ext::DAT_1803a5b18 - (u64)&__ImageBase - 0x3a5b18))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3a5267: goto L_1803a5267; case 0x3a5303: goto L_1803a5303; case 0x3a56ce: goto L_1803a56ce; case 0x3a5724: goto L_1803a5724; case 0x3a59a7: goto L_1803a59a7; case 0x3a5a3b: goto L_1803a5a3b; default: LIFT_TRAP(); return; }
L_1803a5267:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x800u);
  rax = (u32)((u32)0x207u);
  M32((rdi + 0xe3c)) = (u32)((u32)rbp);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a52d3;
  rcx = (u32)((u32)0x26003au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a52d3:;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rax = (rsp + 0xb0);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xb5u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5303:;
  rdx = (s64)(s16)M16((rdi + 0xe3c));
  rcx = M64((rdi + 0xa8));
  rdx = rdx + (u64)0x10eull;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + F6LN30());
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0x20e0)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803a5525;
  rcx = M64((rdi + 0x20e8));
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a5525;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803a548d;
  rcx = M64((rdi + 0x20e8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803a548d;
  rcx = M64((rdi + 0x2100));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  M64((rsp + 0xb8)) = (u64)(rsi);
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x2100));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  r8 = M64((r8 + 0x28));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  rsi = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((rsi - 0x8));
  M64((rsp + 0x38)) = (u64)(rbp);
  rax = (u32)((u32)rax + (u32)0x64u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x20e8));
  rsi = M64((rsp + 0xb8));
  { u8 a_ = M8((rax + 0x1147)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a5525;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x20e8));
  M8((rax + 0x1147)) = (u8)(M8((rax + 0x1147)) + 1);
  rcx = M64((rdi + 0x20e8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  goto L_1803a5518;
L_1803a548d:;
  rcx = M64((rdi + 0x20e8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x840u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a54d8;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x20e8));
  rcx = (rsp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x20e8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18057eb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a5525;
L_1803a54d8:;
  rcx = M64((rdi + 0x20e8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x84cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a5501;
  rcx = M64((rdi + 0x20e8));
  { u64 v_ = LIFT_CALL(ext::FUN_18057fa00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1803a5525;
L_1803a5501:;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
L_1803a5518:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5525:;
  { u8 a_ = M8((rdi + 0xe3e)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!F6LTick30()) goto L_1803a5553;
  if (!zf) goto L_1803a5553;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x40bu);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5553:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) + F6LN30());
  rax = (u32)(M16((rdi + 0x20e0)));
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803a5682;
  { u64 a_ = M64((rdi + 0x20e8)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a5682;
  rcx = M64((rdi + 0x2100));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x2100));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  r8 = M64((r8 + 0x28));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rdi + 0x20e0)));
  rdx = (rdi + 0x20f0);
  xmm5 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = _mm_load_ss(MF((rsp + 0x48)));
  rax = (u32)((r8 - 0x1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (rcx + 0x10e);
  rcx = rcx + rcx;
  rax = rax + rax;
  xmm5 = _mm_sub_ss(xmm5, _mm_load_ss(MF((rdi + rax * 8))));
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  _mm_store_ss(MF((rdx)), xmm5);
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((rdi + rcx * 8 + 0x10e4))));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rdi + 0x20f4)), xmm4);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rdi + rcx * 8 + 0x10e8))));
  rcx = M64((rdi + 0xa8));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = xmm2;
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  _mm_store_ss(MF((rdx)), xmm1);
  _mm_store_ss(MF((rdi + 0x20f8)), xmm3);
  _mm_store_ss(MF((rdi + 0x20f4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5682:;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0x20e0)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803a56c1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rdi + 0x50);
  r9 = (s64)(s16)(u16)rax;
  r8 = rcx;
  r9 = r9 + (u64)0x10eull;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  rdx = rcx;
  r9 = r9 + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a56c1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a5afb;
L_1803a56ce:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffff7ffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0xe10)) = (u32)((u32)0x3dcccccdu);
  M16((rdi + 0xe3e)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5724:;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe3e)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!F6LTick30()) goto L_1803a5770;
  if (!zf) goto L_1803a5770;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x40bu);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5770:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) + F6LN30());
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  r8 = (rax + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((rax + 0x80)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((rdi + 0xe10)))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rcx)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((rdi + 0xe10)))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((rax + 0x88)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((rdi + 0xe10)))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x8))));
  _mm_store_ss(MF((rcx + 0x8)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm6 = _mm_load_ss(MF((rax + 0x84)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx + 0x4))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm7 = _mm_load_ss(MF((rax + 0x84)));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rcx + 0x4))));
  rcx = rbx;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm6 = _mm_load_ss(MF((rax + 0x80)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm8 = _mm_load_ss(MF((rax + 0x80)));
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rcx))));
  rcx = rbx;
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  xmm8 = _mm_add_ss(xmm8, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm6 = _mm_load_ss(MF((rax + 0x88)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_load_ss(MF((rax + 0x88)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  if (!cf) goto L_1803a5972;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a5afb;
L_1803a5972:;
  rax = (u32)((u32)0x207u);
  M32((rdi + 0xe10)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a5afb;
  rcx = (u32)((u32)0x26003bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a5afb;
L_1803a59a7:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x40bu);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffff7ffu);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0xbeu);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5a3b:;
  { u64 a_ = M64((rdi + 0x20e8)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a5ae0;
  r8 = M64((rdi + 0x2100));
  rdx = (rdi + 0x20f0);
  rcx = M64((rdi + 0xa8));
  rax = M64((r8 + 0x28));
  xmm0 = _mm_load_ss(MF((rax + 0x30)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((r8 + 0x28));
  xmm1 = _mm_load_ss(MF((rax + 0x34)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  _mm_store_ss(MF((rdi + 0x20f4)), xmm1);
  rax = M64((r8 + 0x28));
  xmm0 = _mm_load_ss(MF((rax + 0x38)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x8))));
  _mm_store_ss(MF((rdi + 0x20f8)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x2100));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  r8 = M64((rax + 0x28));
  r8 = r8 + (u64)0x30ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803a5ae0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a5af3;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803a5af3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5afb:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1803a5b01:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a51f0)

// FUNCTION: MAIN 0x1803a5d10
extern "C" __declspec(safebuffers) void FUN_1803a5d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdx = (u64)ext::DAT_180672110;
  rcx = M64((rcx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x434u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a5e3b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1070);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x20000400u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((rdi + 0xa));
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  r9 = (u32)((rdi + 0x5));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x4340);
  r8 = (u32)((rdi + 0x14));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x43e0);
  r8 = (u32)((rdi + 0x15));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x4480);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((rdi + 0x16));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a7b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  r8 = (u32)((u32)0xffffu);
L_1803a5e10:;
  rax = (u32)((u16)rdx);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  M8((rbx + rcx + 0x4148)) = (u8)((u8)rdi);
  M64((rbx + rcx * 8 + 0x40e8)) = (u64)(rdi);
  { u16 a_ = (u16)rdx, b_ = (u16)r8; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rdx = (rdx & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1803a5e10;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803a5e3b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a5d10)

// FUNCTION: MAIN 0x1803a5e50
extern "C" __declspec(safebuffers) void FUN_1803a5e50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a5e92;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rcx + 0x40e8)) = (u64)(rax);
  M64((rcx + 0x4130)) = (u64)(rax);
  M64((rcx + 0x40f0)) = (u64)(rax);
  M64((rcx + 0x4138)) = (u64)(rax);
  M64((rcx + 0x40f8)) = (u64)(rax);
  M64((rcx + 0x4140)) = (u64)(rax);
L_1803a5e92:;
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x38)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rax;
  if (zf) goto L_1803a5ee0;
  rdi = (u32)((u32)0x3u);
  rsi = (u32)((u32)0xffffu);
L_1803a5ec0:;
  rdx = (u32)((rdi - 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a6120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rdi, b_ = (u16)rsi; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rdi = (rdi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1803a5ec0;
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803a5ee0:;
  rax = (u32)(M32((rax + 0xd20)));
  M32((rbx + 0xd20)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xd24)));
  M32((rbx + 0xd24)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xd28)));
  M32((rbx + 0xd28)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xd2c)));
  M32((rbx + 0xd2c)) = (u32)((u32)rax);
  rax = (u32)(M8((rcx + 0xd78)));
  M8((rbx + 0xd78)) = (u8)((u8)rax);
  rax = (u32)(M32((rcx + 0xd8c)));
  rcx = rbx;
  M32((rbx + 0xd8c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a5f35;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1803a5f37;
L_1803a5f35:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
L_1803a5f37:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803a5f58;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a5f7f;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a5f7f;
L_1803a5f58:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a5f77;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803a5f7f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a5f7f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a6b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a5f7f;
L_1803a5f77:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a6830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a5f7f:;
  rdi = (u32)((u32)0x3u);
  rsi = (u32)((u32)0xffffu);
L_1803a5f90:;
  rdx = (u32)((rdi - 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a6120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rdi, b_ = (u16)rsi; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rdi = (rdi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1803a5f90;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x4340);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x43e0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x4480);
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a74d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803a5e50)

// FUNCTION: MAIN 0x1803a6120
extern "C" __declspec(safebuffers) void FUN_1803a6120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xf0ull;
  rbx = (u32)((u8)rdx);
  rdi = rcx;
  rdx = (u32)((u32)0xau);
  M16((rax + 0x10)) = (u16)((u16)0x1917u);
  M8((rax + 0x12)) = (u8)((u8)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M8((rsp + rbx + 0x128)));
  rcx = rdi;
  rdx = (u32)((u32)r14);
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rsi = rax;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a6180;
  { u8 a_ = M8((rbx + rdi + 0x4148)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a6794;
L_1803a6180:;
  { u8 a_ = M8((rbx + rdi + 0x4148)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a6197;
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a6794;
L_1803a6197:;
  rax = M64((rdi + rbx * 8 + 0x40e8));
  M64((rsp + 0x120)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a61cb;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a61cb;
  M64((rdi + rbx * 8 + 0x40e8)) = (u64)(r15);
  M64((rdi + rbx * 8 + 0x4130)) = (u64)(r15);
L_1803a61cb:;
  rax = (u32)(M8((rbx + rdi + 0x4148)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803a678c;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x3a67a4 + ((u64)ext::DAT_1803a67a4 - (u64)&__ImageBase - 0x3a67a4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3a61ef: goto L_1803a61ef; case 0x3a620f: goto L_1803a620f; case 0x3a6222: goto L_1803a6222; case 0x3a6274: goto L_1803a6274; case 0x3a645f: goto L_1803a645f; case 0x3a6544: goto L_1803a6544; case 0x3a6625: goto L_1803a6625; case 0x3a663e: goto L_1803a663e; default: LIFT_TRAP(); return; }
L_1803a61ef:;
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) & (u32)0xffffffefu);
  rdx = (u32)((u32)0x80u);
  rcx = rdi;
  M8((rbx + rdi + 0x4148)) = (u8)((u8)0x1u);
  r8 = (u32)((rdx - 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a620f:;
  rdx = (rbp + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a678c;
L_1803a6222:;
  M8((rbx + rdi + 0x4148)) = (u8)((u8)0x3u);
  rcx = (rsp + 0x50);
  M16((rdi + rbx * 2 + 0x414c)) = (u16)((u16)r15);
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M8((rsp + 0x9c)) = (u8)((u8)r14);
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)0x434u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a6274:;
  rcx = M64((rsi + 0xa8));
  r14 = (rdi + 0x414c);
  rdx = (s64)(s16)M16((r14 + rbx * 2));
  r14 = (r14 + rbx * 2);
  rdx = rdx + (u64)0x10eull;
  rbp = rbx;
  { u64 a_ = rbp; u8 c_ = 8; u64 r_ = (u64)(a_ << c_); rbp = r_; }
  rdx = rdx + rbp;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((r14)) = (u16)(M16((r14)) + F6LN30());   // F6: pl04 spline index at 30 Hz
  r15 = (rdi + 0x40e0);
  rcx = (u32)((s32)(s16)M16((r15 + rbx * 2)));
  r15 = (r15 + rbx * 2);
  rax = (u32)((s32)(s16)M16((r14)));
  rcx = (u32)((u32)rcx - (u32)0x3u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803a62d0;
  M8((rbx + rdi + 0x4148)) = (u8)((u8)0x4u);
L_1803a62d0:;
  rax = (u32)(M16((r15)));
  { u16 a_ = M16((r14)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803a641a;
  { u64 a_ = M64((rdi + rbx * 8 + 0x40e8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a641a;
  r9 = (rdi + rbx * 8);
  rdx = M64((r9 + 0x4130));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a641a;
  rdx = M64((rdx + 0x28));
  r8 = (rbx + 0x410);
  rax = (u32)(s32)(s16)rax;
  rcx = (rbp + 0x10e);
  rax = (u32)((u32)rax - 1);
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rax = (u64)(s64)(s32)rax;
  rbx = rbx + rbx;
  xmm2 = _mm_load_ss(MF((rdx + 0x30)));
  rcx = rcx + rax;
  rcx = rcx + rcx;
  r8 = r8 + rdi;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rdi + rcx * 8))));
  _mm_store_ss(MF((r8)), xmm2);
  rax = M64((r9 + 0x4130));
  rdx = M64((rax + 0x28));
  rax = (u32)((s32)(s16)M16((r15)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm4 = _mm_load_ss(MF((rdx + 0x34)));
  rcx = rcx + rbp;
  rcx = rcx + rcx;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((rdi + rcx * 8 + 0x10e4))));
  _mm_store_ss(MF((rdi + rbx * 8 + 0x4104)), xmm4);
  rax = M64((r9 + 0x4130));
  rdx = M64((rax + 0x28));
  rax = (u32)((s32)(s16)M16((r15)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm3 = _mm_load_ss(MF((rdx + 0x38)));
  rcx = rcx + rbp;
  rcx = rcx + rcx;
  rdx = r8;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rdi + rcx * 8 + 0x10e8))));
  _mm_store_ss(MF((rdi + rbx * 8 + 0x4108)), xmm3);
  rax = (u32)((s32)(s16)M16((r14)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((r8)), xmm1);
  rax = (u32)((s32)(s16)M16((r14)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  _mm_store_ss(MF((rdi + rbx * 8 + 0x4104)), xmm2);
  rax = (u32)((s32)(s16)M16((r14)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_store_ss(MF((rdi + rbx * 8 + 0x4108)), xmm1);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a641a:;
  rax = (u32)(M16((r14)));
  { u16 a_ = (u16)rax, b_ = M16((r15)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803a678c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x50);
  rax = (s64)(s16)(u16)rax;
  r9 = (rbp + 0x10e);
  r9 = r9 + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  r8 = rcx;
  r9 = r9 + rdi;
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a678c;
L_1803a645f:;
  rax = (u32)((u32)0x5au);
  M8((rbx + rdi + 0x4148)) = (u8)((u8)0x5u);
  M16((rdi + rbx * 2 + 0x414c)) = (u16)((u16)rax);
  rax = M64((rdi + rbx * 8 + 0x4130));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a6485;
  M32((rax + 0x14)) = (u32)(M32((rax + 0x14)) | (u32)0x40u);
L_1803a6485:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x434u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + rbx * 8 + 0x40e8));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a64fc;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x192u);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a64fc:;
  rcx = M64((rdi + rbx * 8 + 0x40e8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a6544;
  { u64 a_ = M64((rdi + rbx * 8 + 0x4130)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a6544;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x88du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a6544;
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rsp + 0x40);
  rcx = (u32)((u32)0x2ffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a6544:;
  rax = M64((rdi + rbx * 8 + 0x4130));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a6593;
  rax = M64((rax + 0x28));
  rcx = M64((rsi + 0xa8));
  rax = (u32)(M32((rax + 0x30)));
  M32((rcx)) = (u32)((u32)rax);
  rax = M64((rdi + rbx * 8 + 0x4130));
  rdx = M64((rsi + 0xa8));
  rcx = M64((rax + 0x28));
  rax = (u32)(M32((rcx + 0x34)));
  M32((rdx + 0x4)) = (u32)((u32)rax);
  rax = M64((rdi + rbx * 8 + 0x4130));
  rdx = M64((rsi + 0xa8));
  rcx = M64((rax + 0x28));
  rax = (u32)(M32((rcx + 0x38)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
L_1803a6593:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a65bc;
  if (!F6LTick30()) goto L_1803a65bc;
  rcx = (u32)(M16((rdi + rbx * 2 + 0x414c)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + rbx * 2 + 0x414c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a65bc;
  M8((rbx + rdi + 0x4148)) = (u8)((u8)0x6u);
L_1803a65bc:;
  rax = M64((rdi + rbx * 8 + 0x4130));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a65d7;
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a65d7;
  M8((rbx + rdi + 0x4148)) = (u8)((u8)0x6u);
L_1803a65d7:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rax = (u32)((u32)0xfu);
  rdx = M64((rsi + 0xa8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(r15);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x1f4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a678c;
  M8((rbx + rdi + 0x4148)) = (u8)((u8)0x6u);
  goto L_1803a678c;
L_1803a6625:;
  M8((rbx + rdi + 0x4148)) = (u8)((u8)0x6u);
  rax = M64((rdi + rbx * 8 + 0x4130));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a663e;
  M32((rax + 0x14)) = (u32)(M32((rax + 0x14)) & (u32)0xffffffbfu);
L_1803a663e:;
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0x80)));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm7);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0x84)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0x88)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  r14 = M64((rsi + 0xa8));
  xmm6 = _mm_load_ss(MF((rbp + 0x80)));
  xmm2 = _mm_load_ss(MF((rbp + 0x84)));
  xmm1 = _mm_load_ss(MF((rbp + 0x88)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((r14))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((r14 + 0x4))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((r14 + 0x8))));
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm3 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a6767;
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((r14))));
  _mm_store_ss(MF((r14)), xmm6);
  rax = M64((rsi + 0xa8));
  xmm2 = _mm_load_ss(MF((rbp + 0x84)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm2);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0x88)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1803a6767:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  if ((cf | zf)) goto L_1803a678c;
  M8((rbx + rdi + 0x4148)) = (u8)((u8)r15);
L_1803a678c:;
  r15 = M64((rsp + 0x120));
L_1803a6794:;
  rsp = rsp + (u64)0xf0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a6120)

// FUNCTION: MAIN 0x1803a75c0
extern "C" __declspec(safebuffers) void FUN_1803a75c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  xmm3 = _mm_load_ss(MF((rcx + 0xe48)));
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rsp + 0x30);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0x10dc)));
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x1014)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_load_ss(MF((rbx + 0x10a0)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a76c4;
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180678890))));   // F6: slide velocity approach 1 - (1 - c)^s
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x10a8)));
  _mm_store_ss(MF((rbx + 0x10a0)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180678890))));   // F6: slide velocity approach 1 - (1 - c)^s
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x10a8)), xmm1);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a76fe;
  M32((rbx + 0x10a0)) = (u32)((u32)rdi);
  M32((rbx + 0x10a8)) = (u32)((u32)rdi);
  goto L_1803a76fe;
L_1803a76c4:;
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1807a8348))));   // F6: slide velocity approach 1 - (1 - c)^s
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x10a8)));
  _mm_store_ss(MF((rbx + 0x10a0)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1807a8348))));   // F6: slide velocity approach 1 - (1 - c)^s
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x10a8)), xmm1);
L_1803a76fe:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a4)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  rax = (u32)(M32((rbx + 0xe58)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1807a834c))));   // F6: slide velocity approach 1 - (1 - c)^s
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x10a4)), xmm1);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803a77ee;
  { u8 a_ = M8((rbx + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a77b9;
  xmm0 = _mm_load_ss(MF((rbx + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rbx + 0xa8));
  if (zf) goto L_1803a77c0;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x10a8)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  M16((rbx + 0x1174)) = (u16)((u16)rdi);
  goto L_1803a788d;
L_1803a77b9:;
  rax = M64((rbx + 0xa8));
L_1803a77c0:;
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10a0))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10a8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  goto L_1803a788d;
L_1803a77ee:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803a7824;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a0)));
  xmm1 = _mm_load_ss(MF((rbx + 0x10a8)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx + 0x10a0)), xmm0);
  _mm_store_ss(MF((rbx + 0x10a8)), xmm1);
L_1803a7824:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a0)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x10a8)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u8 a_ = M8((rbx + 0x1171)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  M16((rbx + 0x1174)) = (u16)((u16)rdi);
  if ((zf | (sf != of))) goto L_1803a788d;
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(F6K(_mm_load_ss(MF((u64)ext::DAT_180674f58))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a788d;
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180672930))));
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
L_1803a788d:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a78ac;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  goto L_1803a78bd;
L_1803a78ac:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803a78bd:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a75c0)

// FUNCTION: MAIN 0x1803a79f0
extern "C" __declspec(safebuffers) void FUN_1803a79f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x10)) = (u64)(rax);
  r14 = (u32)((u32)rdx);
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a7a20;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1803a80c0;
L_1803a7a20:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x7u);
  M64((rsp + 0x140)) = (u64)(rsi);
  M64((rsp + 0x100)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rsi = (u32)((u32)r14);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = (u32)(!zf ? (u32)r15 : (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7a6a;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rsi = (u32)((u32)_mm_cvttss_si32(xmm0));
L_1803a7a6a:;
  M64((rsp + 0x108)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7c42;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a7c42;
  rdi = M64((rbx + 0xf68));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7aa2;
  xmm0 = _mm_loadu_ps(MF((rdi + 0x80)));
  goto L_1803a7ab3;
L_1803a7aa2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
L_1803a7ab3:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  _mm_storeu_ps(MF((rbp - 0x20)), xmm0);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x3a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xebu);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe76)), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803a7b0f;
  M8((rbx + 0xe76)) = (u8)((u8)0x3cu);
L_1803a7b0f:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7fbf;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803a7b3e;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803a7b52;
L_1803a7b3e:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xb04u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a7fbf;
L_1803a7b52:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dec30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7b7e;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_storeu_ps(MF((rbp - 0x20)), xmm0);
L_1803a7b7e:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rbp - 0x20);
  rax = (u32)((u32)0xau);
  M64((rsp + 0x38)) = (u64)(r15);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  { u32 a_ = 0, b_ = (u32)r14; u32 r_ = (u32)(0 - b_); r14 = (u32)(r_); }
  r14 = (u32)((u32)r14 + (u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  r9 = (u32)((rax + 0x1d));
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x60);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x34u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a7fbf;
L_1803a7c42:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043aac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7e53;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a7e53;
  rdi = M64((rbx + 0xf68));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7c72;
  xmm0 = _mm_loadu_ps(MF((rdi + 0x80)));
  goto L_1803a7c83;
L_1803a7c72:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
L_1803a7c83:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  _mm_storeu_ps(MF((rbp - 0x20)), xmm0);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x3a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xebu);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe76)), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803a7cdf;
  M8((rbx + 0xe76)) = (u8)((u8)0x3cu);
L_1803a7cdf:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7dda;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803a7d0e;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803a7d22;
L_1803a7d0e:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xb04u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a7dda;
L_1803a7d22:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rdx = (rbp - 0x20);
  M64((rsp + 0x38)) = (u64)(r15);
  rax = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x60);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x34u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a7dda:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x2u);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x600c83cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a7e4c:;
  rax = (rax & ~0xffull) | (u8)((u8)0x2u);
  goto L_1803a80a8;
L_1803a7e53:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a7e6d;
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a7e6d;
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a7e75;
L_1803a7e6d:;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a7e75:;
  rax = (u32)(M8((rbx + 0x11e8)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7ee9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  M8((rbx + 0x11e8)) = (u8)((u8)rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x3b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xebu);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe76)), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803a7f7b;
  M8((rbx + 0xe76)) = (u8)((u8)0x3cu);
  goto L_1803a7f7b;
L_1803a7ee9:;
  { u16 a_ = (u16)rdi, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803a8041;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a7e4c;
  { u8 a_ = M8((rbx + 0xe76)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803a7f10;
  M8((rbx + 0xe76)) = (u8)((u8)0x1eu);
L_1803a7f10:;
  { u16 a_ = (u16)rdi, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a7f1d;
  rdx = (u32)((u32)0x72u);
  goto L_1803a7f35;
L_1803a7f1d:;
  { u16 a_ = (u16)rdi, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a7f2a;
  rdx = (u32)((u32)0x73u);
  goto L_1803a7f35;
L_1803a7f2a:;
  { u16 a_ = (u16)rdi, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a7f7b;
  rdx = (u32)((u32)0x74u);
L_1803a7f35:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  r8 = (u32)((u32)0xebu);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a7f7b:;
  r8 = M64((rbx + 0xf68));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a7fbf;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((r8 + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1803a7fbf:;
  rax = (u32)((u32)0xff7fu);
  rdi = (u32)((u32)0x2u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rbx = (u32)((u32)rdi);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x600c83cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803a80a8;
L_1803a8041:;
  { u16 a_ = (u16)rdi, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8053;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a8096;
L_1803a8053:;
  { u16 a_ = (u16)rdi, b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8096;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  rcx = rbx;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a8096:;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u32 a_ = 0, b_ = (u32)rsi; u32 r_ = (u32)(0 - b_); rsi = (u32)(r_); }
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1803a80a8:;
  rdi = M64((rsp + 0x108));
  rsi = M64((rsp + 0x140));
  r15 = M64((rsp + 0x100));
L_1803a80c0:;
  rcx = M64((rbp - 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x110ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a79f0)

// FUNCTION: MAIN 0x1803a80f0
extern "C" __declspec(safebuffers) void FUN_1803a80f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rdi = rcx;
  M64((rax + 0x8)) = (u64)(r14);
  rcx = (u32)(M8((rcx + 0xe34)));
  r14 = (u32)((u32)0x22001007u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a813b;
  rax = (u32)(M8((rdi + 0xe35)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x3bu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803a813b;
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803a813b;
  rsi = (u32)((u8)rcx);
  goto L_1803a8151;
L_1803a813b:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a814e;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a814e;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803a8151;
L_1803a814e:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
L_1803a8151:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rbx = (u32)((u32)rdx);
  { u32 a_ = (u32)rbx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx + (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803a8281;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8281;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8281;
  xmm1 = _mm_load_ss(MF((rdi + 0xd20)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rdi;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0)));   // F6: approach per 30 Hz frame
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd24)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  rbx = rax;
  rcx = (u32)((u32)r8);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)((u32)0x6c16c16du);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx * (u32)0x168u);
  r8 = (u32)((u32)r8 - (u32)rcx);
  { u32 a_ = (u32)r8; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  rax = (u32)((u32)r8);
  xmm0 = _mm_set_ss(F6LClock(1, 0, 0x168) * 16.0f);   // F6: pulse (AC20 % 360) << 4, continuous
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((u32)rdx);
  rcx = rbx;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  r9 = (u32)((rdx - 0x1));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a833c;
L_1803a8281:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd20)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rdi;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0)));   // F6: approach per 30 Hz frame
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd24)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r8 = (u32)((u32)rdx);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rax;
  r9 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a833c;
  M8((u64)ext::DAT_1809c8760) = (u8)((u8)0x1u);
  M32((u64)ext::DAT_1809c8764) = (u32)((u32)0x2u);
  M64((u64)ext::DAT_1809c8768) = (u64)((u64)0x1ull);
L_1803a833c:;
  rax = (u32)(M16((rdi + 0x115a)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a83f1;
  rbx = M64((rdi + 0x12f8));
  rcx = (u64)ext::DAT_180b6b0d0;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6: countdown in 30 Hz frames
  M16((rdi + 0x115a)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8378;
  { u32 a_ = M32((u64)ext::DAT_180b6b13c), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a8380;
L_1803a8378:;
  M16((rdi + 0x115a)) = (u16)(M16((rdi + 0x115a)) - 5 * F6LN30());   // F6: countdown in 30 Hz frames
L_1803a8380:;
  rcx = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a83a2;
  rax = (u32)(M8((rdi + 0xe35)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x3bu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803a83a2;
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803a83b9;
L_1803a83a2:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a83b0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a83b9;
L_1803a83b0:;
  { u64 a_ = rbx, b_ = (u64)0x18310ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a83c0;
L_1803a83b9:;
  M16((rdi + 0x115a)) = (u16)((u16)rbp);
L_1803a83c0:;
  { u16 a_ = M16((rdi + 0x115a)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803a83db;
  { u16 a_ = M16((rdi + 0x1156)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a83db;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a83f1;
L_1803a83db:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0x115a)) = (u16)((u16)rbp);
  rcx = rdi;
  rdx = (u32)((r8 + 0x45));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a83f1:;
  rcx = (rdi + 0x12a8);
  r14 = M64((rsp + 0xc0));
  { u16 a_ = M16((rdi + 0x115a)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a8410;
  rdx = (u32)((u32)0x1u);
  goto L_1803a8412;
L_1803a8410:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1803a8412:;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a89b7;
  rax = (u32)(M8((rdi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a8449;
  { u8 a_ = M8((rdi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8449;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rdi + 0xe76)) = (u8)((u8)rax);
  goto L_1803a89b7;
L_1803a8449:;
  rax = (u32)(M16((rdi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a89b7;
  { u16 a_ = M16((rdi + 0x11b0)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a89b7;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a89b7;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a85be;
  { u8 a_ = M8((rdi + 0x1145)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a85be;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803a85be;
  if (!zf) goto L_1803a85be;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rbx = (u32)((u32)0xfffffffeu);
  rdx = (u32)((rbx + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatNoDamage()) rax |= 1;  // OpenKami: No Damage, as with the item
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rbp : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a84d1;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rbx = (u32)(sf ? (u32)rbp : (u32)rbx);
L_1803a84d1:;
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9040);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xf));
  M8((rax + 0x14ce)) = (u8)((u8)0x1u);
  rcx = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  zf = F6LEvery(0xfu);   // F6: (AC20 & 0xf) == 0 on the 30 Hz instants (every 16 frames)
  if (!zf) goto L_1803a8599;
  M32((rdi + 0xd20)) = (u32)((u32)0x41200000u);
  rbx = (u32)((u32)0xfffffff6u);
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((rbx + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatNoDamage()) rax |= 1;  // OpenKami: No Damage, as with the item
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rbp : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a8548;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rbx = (u32)(sf ? (u32)rbp : (u32)rbx);
L_1803a8548:;
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
L_1803a8599:;
  rcx = (u32)(M16((u64)ext::DAT_180b4df90));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1803a85c5;
  rcx = (u32)((u32)0x6u);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a89ab;
L_1803a85be:;
  rcx = (u32)(M16((u64)ext::DAT_180b4df90));
L_1803a85c5:;
  { u32 a_ = M32((rdi + 0xf90)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a86e7;
  rax = (u32)(M32((rdi + 0xf94)));
  rcx = M64((u64)ext::DAT_1807a90b8);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a868f;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8635;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rbx = (u32)((u32)0xffffff9cu);
  rdx = (u32)((rbx + 0x6b));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatNoDamage()) rax |= 1;  // OpenKami: No Damage, as with the item
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rbp : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a8622;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rbx = (u32)(sf ? (u32)rbp : (u32)rbx);
L_1803a8622:;
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x1c2u);
  M16((rdi + 0x115a)) = (u16)((u16)rbx);
L_1803a8635:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x45));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x1208);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xa8)) = (u64)(rax);
  r9 = (rsp + 0x30);
  rdx = (u32)((u32)0x63u);
  M64((rax + 0x10)) = (u64)(rdi);
  r8 = rdi;
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)0x45u);
  rcx = (u32)((rdx - 0x5c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a86b7;
L_1803a868f:;
  rbx = (u32)((u32)0xffffff9cu);
  rdx = (u32)((rbx + 0x6b));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatNoDamage()) rax |= 1;  // OpenKami: No Damage, as with the item
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rbp : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a86b0;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rbx = (u32)(sf ? (u32)rbp : (u32)rbx);
L_1803a86b0:;
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a86b7:;
  M32((rdi + 0xe34)) = (u32)((u32)0x302u);
  { u16 a_ = M16((u64)ext::DAT_180b4df90), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803a89b7;
  rcx = (u32)((u32)0x6u);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a89ab;
L_1803a86e7:;
  { u16 a_ = M16((rdi + 0x115a)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a8740;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8740;
  { u16 a_ = (u16)rcx, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803a8740;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatNoDamage()) rax |= 1;  // OpenKami: No Damage, as with the item
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rbp : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a872b;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rbx = (u32)(sf ? (u32)rbp : (u32)rbx);
L_1803a872b:;
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9040);
  M8((rax + 0x14ce)) = (u8)((u8)0x1u);
L_1803a8740:;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a89a1;
  { u8 a_ = M8((rdi + 0x1010)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a8771;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe50))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803a8771;
  if (zf) goto L_1803a89a1;
L_1803a8771:;
  { u8 a_ = M8((rdi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a89b7;
  rdx = (u32)((u32)0x40u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x3e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1310);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xff7fu);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  { u16 a_ = M16((u64)ext::DAT_180b4df90), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803a87cb;
  rcx = (u32)((u32)0x6u);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a89b7;
L_1803a87cb:;
  { u32 a_ = M32((rdi + 0xe68)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u32)0x1c2u);
  if (zf) goto L_1803a883d;
  rdx = (u32)((u32)0x45u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x43));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x1208);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xa8)) = (u64)(rax);
  r9 = (rsp + 0x30);
  rdx = (u32)((u32)0x63u);
  M64((rax + 0x10)) = (u64)(rdi);
  r8 = rdi;
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)0x45u);
  rcx = (u32)((rdx - 0x5c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x115a)) = (u16)((u16)rbx);
L_1803a883d:;
  { u32 a_ = M32((rdi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a88aa;
  rdx = (u32)((u32)0x45u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x43));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x1208);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xa8)) = (u64)(rax);
  r9 = (rsp + 0x30);
  rdx = (u32)((u32)0x63u);
  M64((rax + 0x10)) = (u64)(rdi);
  r8 = rdi;
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)0x45u);
  rcx = (u32)((rdx - 0x5c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x115a)) = (u16)((u16)rbx);
L_1803a88aa:;
  { u32 a_ = M32((rdi + 0xe68)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a88fc;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x43u);
  rdx = (u32)((r9 + 0x68));
  rcx = (u32)((rdx - 0x61));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x43u);
  rdx = (u32)((r9 + 0x69));
  rcx = (u32)((rdx - 0x62));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a88fc:;
  rax = (u32)(M32((rdi + 0xe68)));
  { u32 a_ = (u32)rax, b_ = (u32)0x81000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8954;
  rax = (u32)((u8)rax);
  M32((rdi + 0xe34)) = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8925;
  M32((rdi + 0xe34)) = (u32)((u32)0x102u);
L_1803a8925:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8934;
  M32((rdi + 0xe34)) = (u32)((u32)0x102u);
L_1803a8934:;
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8943;
  M32((rdi + 0xe34)) = (u32)((u32)0x202u);
L_1803a8943:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a89b7;
  M32((rdi + 0xe34)) = (u32)((u32)0x502u);
  goto L_1803a89b7;
L_1803a8954:;
  rdx = (u32)((u32)0x40u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x3e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  M32((rsp + 0x20)) = (u32)((u32)0x40u);
  r8 = rdi;
  rcx = (u32)((rdx - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x402u);
  goto L_1803a89b7;
L_1803a89a1:;
  M32((rdi + 0xe34)) = (u32)((u32)0x302u);
L_1803a89ab:;
  rax = (u32)((u32)0xff7fu);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
L_1803a89b7:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a80f0)

// FUNCTION: MAIN 0x1803a8cd0
extern "C" __declspec(safebuffers) void FUN_1803a8cd0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (rcx + 0x1380);
  rbx = rcx;
  rcx = rdi;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8dff;
  rcx = (u32)(M8((rbx + 0xe35)));
  rax = (u32)((rcx - 0x46));
  { u8 a_ = (u8)rax, b_ = (u8)0xeeu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8d15;
  { u8 a_ = (u8)rcx, b_ = (u8)0x56u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8dff;
L_1803a8d15:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180495e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x42u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a8d3f;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180496230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8d4f;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x42u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a8e09;
L_1803a8d3f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180496250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a8e09;
L_1803a8d4f:;
  rdx = (rsp + 0x20);
  M32((rbx + 0xe34)) = (u32)((u32)0x4201u);
  rcx = rdi;
  M32((rbx + 0x11f0)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804961d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180496220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x345u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a8dd5;
  rdx = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x343u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a8dd5;
  xmm0 = _mm_load_ss(MF((rbx + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x2u);
  _mm_store_ss(MF((rbx + 0xe14)), xmm0);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803a8dd5:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x2u);
  _mm_store_ss(MF((rbx + 0xe14)), xmm0);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803a8dff:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180495e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a8e09:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a8cd0)

// FUNCTION: MAIN 0x1803a8e20
extern "C" __declspec(safebuffers) void FUN_1803a8e20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rcx + 0xa8));
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1809c7e70;
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm0);
  xmm0 = _mm_shuffle_ps(xmm0, xmm0, 85);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1809c82c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803a8e20)

// FUNCTION: MAIN 0x1803a8ea0
extern "C" __declspec(safebuffers) void FUN_1803a8ea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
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
  rdx = M64((rcx + 0xe80));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  r8 = (u32)((u8)r9);
  rax = (u64)ext::DAT_1809a8dc0;
  rbp = rcx;
  M64((rcx + 0xd90)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (u64)ext::DAT_1809c8780;
  xmm3 = xmm6;
  M64((u64)ext::DAT_180b6b2d0) = (u64)(rbp);
  r8 = (u32)((u32)0x1au);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_1809c8820;
  r8 = (u32)((u32)0x1bu);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_1809c88c0;
  r8 = (u32)((u32)0x1cu);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803cebb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c7e70;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d92b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c82c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d92b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M8((rbp + 0x1171)) = (u8)((u8)0x0u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M32((rbp + 0xf80)) = (u32)((u32)0x41300000u);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  rcx = (rbp + 0x1228);
  M16((rsp + 0x40)) = (u16)((u16)r12);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = rbp;
  M32((rbp + 0xf88)) = (u32)((u32)0x40800000u);
  rax = (u32)((r12 + 0x7));
  M32((rbp + 0xf84)) = (u32)((u32)0x41800000u);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  r15 = (u32)((r12 + 0x1));
  M16((rsp + 0x30)) = (u16)((u16)r12);
  r9 = (u32)((u8)rax);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0xd40)) = (u32)(M32((rbp + 0xd40)) | (u32)0x340u);
  rdx = (u64)ext::DAT_1807a7bc0;
  M32((rbp + 0xe30)) = (u32)(M32((rbp + 0xe30)) | (u32)0x80u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rbp + 0x11f4);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x6));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x1e));
  rcx = rbp;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)0x3e8u);
  M64((rsp + 0x70)) = (u64)(r12);
  M32((rsp + 0x68)) = (u32)((u32)r12);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x4u);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  M8((rsp + 0x58)) = (u8)((u8)r12);
  M8((rsp + 0x50)) = (u8)((u8)r12);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  M8((rsp + 0x40)) = (u8)((u8)r12);
  M8((rsp + 0x38)) = (u8)((u8)r12);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = M64((rbp + 0xa8));
  r8 = (rbp + 0xb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((u32)0x60du);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x2));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rdi = (rbp + 0x1240);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x40801u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x1b));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = (rbp + 0x12a8);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000000u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp + 0x12a8);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x12e8)) = (u64)(M64((rbp + 0x12e8)) | (u64)0x18310ull);
  rdx = (u32)((r12 + 0x2));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = (rbp + 0x1310);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x20000u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x1350)) = (u64)(M64((rbp + 0x1350)) | (u64)0x7c01ull);
  rcx = (rbp + 0x1310);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x50)) = (u32)((u32)r15);
  r9 = (u32)((r12 + 0x8));
  M64((rsp + 0x48)) = (u64)(rdi);
  rcx = (rbp + 0x1380);
  M32((rsp + 0x40)) = (u32)((u32)0x4bu);
  r8 = rbp;
  M32((rsp + 0x38)) = (u32)((u32)0x2u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180496360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xa8));
  r8 = (rbp + 0xb0);
  M64((rsp + 0x70)) = (u64)(r12);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)r12);
  rcx = (u32)((u32)0x102u);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  M8((rsp + 0x58)) = (u8)((u8)r12);
  M8((rsp + 0x50)) = (u8)((u8)r12);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  M8((rsp + 0x40)) = (u8)((u8)r12);
  M8((rsp + 0x38)) = (u8)((u8)r12);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x1458)) = (u64)(rax);
L_1803a9230:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9230;
  M8((rbp + 0x117e)) = (u8)((u8)r12);
L_1803a9251:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9251;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x8u);
L_1803a9270:;
  rax = (u32)((u8)rcx);
  rax = (u32)((u32)rax - 1);
  rax = (u64)(s64)(s32)rax;
  M8((rax + rbp + 0x15b0)) = (u8)((u8)r12);
  { u8 a_ = (u8)rcx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1803a9270;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  r9 = (u32)((u32)0x3u);
  r8 = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a92d4;
  M8((u64)ext::DAT_1809c8740) = (u8)((u8)r15);
  M32((u64)ext::DAT_1809c8744) = (u32)((u32)r15);
  M64((u64)ext::DAT_1809c8748) = (u64)((u64)0x3ull);
L_1803a92d4:;
  r9 = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)r9);
  r8 = (u32)((u32)r15);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9310;
  M8((u64)ext::DAT_1809c8770) = (u8)((u8)r15);
  M32((u64)ext::DAT_1809c8774) = (u32)((u32)r15);
  M64((u64)ext::DAT_1809c8778) = (u64)((u64)0x3ull);
L_1803a9310:;
  r11 = (rsp + 0x90);
  M16((rbp + 0x15c0)) = (u16)((u16)r12);
  rbx = M64((r11 + 0x20));
  rax = (u32)((u8)r15);
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  M32((rbp + 0x11e0)) = (u32)((u32)r12);
  rbp = M64((r11 + 0x28));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a8ea0)

// FUNCTION: MAIN 0x1803a9630
extern "C" __declspec(safebuffers) void FUN_1803a9630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[3040];
  u64 rsp = (u64)frame + 2792;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x998);
  rsp = rsp - (u64)0xa78ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm14);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x8c0)) = (u64)(rax);
  rsi = rcx;
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 ^ (u8)r12);
L_1803a9691:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9691;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M8((u64)ext::DAT_1809c7ce9) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a96dd;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a96dd;
  M16((rcx + 0x118e)) = (u16)((u16)r14);
  goto L_1803a96e4;
L_1803a96dd:;
  M8((u64)ext::DAT_1809c7ce9) = (u8)((u8)0x1u);
L_1803a96e4:;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  M64((rsp + 0xab0)) = (u64)(rdi);
  if (!zf) goto L_1803a9762;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9762;
  rax = (u32)(M8((rcx + 0xd78)));
  rdi = (rcx + 0x1208);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm12);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  xmm1 = _mm_mul_ss(xmm1, xmm12);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  _mm_store_ss(MF((rdi + 0x8)), xmm2);
  goto L_1803a976d;
L_1803a9762:;
  rdi = (rcx + 0x1208);
  M32((rdi + 0x8)) = (u32)((u32)r14);
L_1803a976d:;
  M32((rdi + 0x18)) = (u32)(M32((rdi + 0x18)) | (u32)0x2u);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  M64((rsp + 0xaa8)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0xa50)), xmm7);
  if (!zf) goto L_1803a9931;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm7 = xmm11;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a97e6;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm7 = xmm8;
L_1803a97e6:;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9928;
  rcx = (rbp + 0x1c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66384));
  xmm1 = _mm_load_ss(MF((rbp - 0x1c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a9835;
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a9835;
  _mm_store_ss(MF((rbp - 0x1c)), xmm2);
  goto L_1803a9843;
L_1803a9835:;
  xmm1 = _mm_add_ss(xmm1, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a9843;
  _mm_store_ss(MF((rbp - 0x1c)), xmm1);
L_1803a9843:;
  rdx = (rbp - 0x20);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rbp + 0x1c0);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbp + 0x1cc)))));
  rax = (u32)((s32)(s16)(u16)rbx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rsi + 0xd78)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M16((rsi + 0xd70)) = (u16)((u16)rcx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a98e9;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_sub_ss(xmm6, xmm11);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm1 = xmm11;
  xmm2 = xmm8;
  xmm3 = _mm_div_ss(xmm3, xmm10);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = xmm13;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d368)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm2 = _mm_max_ss(xmm2, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm14);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm10);
  rax = (u64)_mm_cvttss_si64(xmm2);
  M8((rsi + 0xd78)) = (u8)((u8)rax);
  goto L_1803a9947;
L_1803a98e9:;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = xmm9;
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = xmm12;
  xmm2 = _mm_div_ss(xmm2, xmm10);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm14);
  xmm1 = _mm_max_ss(xmm1, xmm0);
  xmm0 = xmm9;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm0 = _mm_min_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rsi + 0xd78)) = (u8)((u8)rax);
  goto L_1803a9947;
L_1803a9928:;
  M8((rsi + 0xd78)) = (u8)((u8)0xffu);
  goto L_1803a9947;
L_1803a9931:;
  rax = (u32)(M8((rcx + 0xd78)));
  { u16 a_ = (u16)rax, b_ = (u16)0x19u; u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); rax = (rax & ~0xffffull) | (u16)(r_); }
  if (!sf) goto L_1803a9941;
  rax = (u32)((u32)r14);
L_1803a9941:;
  M8((rcx + 0xd78)) = (u8)((u8)rax);
L_1803a9947:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9967;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9967;
  M32((rsi + 0xd2c)) = (u32)((u32)0x3f800000u);
L_1803a9967:;
  rax = M64((rsi + 0x1138));
  xmm6 = _mm_load_ss(MF((rsi + 0xb4)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a99c4;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a99c4;
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) & (u32)0xffffffdfu);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x7au);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rsi;
  M64((rsi + 0x1138)) = (u64)(r14);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x76));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x1138)) = (u64)(r14);
L_1803a99c4:;
  rax = (u32)(M32((rsi + 0x10e0)));
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9a0f;
  { u64 a_ = M64((rsi + 0x1138)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9a0f;
  r8 = (u32)((u32)0x7au);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rax = (u32)((u32)rax & (u32)0xffffffdfu);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rsi;
  M32((rsi + 0x10e0)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x76));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x1138)) = (u64)(r14);
L_1803a9a0f:;
  rax = M64((rsi + 0xf68));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9a2e;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9a2e;
  M64((rsi + 0xf68)) = (u64)(r14);
L_1803a9a2e:;
  rax = (u64)0xefefefefefefefefull;
  { u64 a_ = M64((rsi + 0xf68)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9a48;
  M64((rsi + 0xf68)) = (u64)(r14);
L_1803a9a48:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9a61;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9a61;
  M64((rsi + 0xf68)) = (u64)(r14);
L_1803a9a61:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9b7a;
  rcx = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9a95;
  rax = (u32)(M8((rsi + 0xe35)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x3bu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803a9a95;
  rdx = (u32)((u32)0x22001007u);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803a9b66;
L_1803a9a95:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9aa7;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a9b66;
L_1803a9aa7:;
  { u8 a_ = M8((rsi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9b66;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rbp + 0x270);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0xb0);
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  r9 = (rsi + 0xc0);
  r8 = (rbp + 0xb0);
  M32((rbp + 0xb0)) = (u32)((u32)r14);
  rcx = (rbp + 0x410);
  M32((rbp + 0xb8)) = (u32)((u32)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  r9 = (rsi + 0xfe0);
  rax = (u32)((s32)(s16)M16((rsi + 0xd70)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  rcx = (rsi + 0x11f4);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (rbp + 0x270);
  rdx = (rbp + 0x410);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a9b66:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x15c2)) = (u8)((u8)0x3u);
  goto L_1803acd43;
L_1803a9b7a:;
  { u8 a_ = M8((rsi + 0x15c2)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); sf = (u8)(r_ >> 7); M8((rsi + 0x15c2)) = (u8)(r_); }
  rax = (u32)(M8((rsi + 0x15c2)));
  rax = (u32)(sf ? (u32)r14 : (u32)rax);
  M64((rsp + 0xab8)) = (u64)(r13);
  M8((rsi + 0x15c2)) = (u8)((u8)rax);
  M64((rsp + 0xa70)) = (u64)(r15);
L_1803a9ba2:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9ba2;
  { u64 v_ = LIFT_CALL(ext::FUN_1804629d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = (u32)((u32)0x312u);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = rsi;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9bdd;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a80f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803a9c42;
L_1803a9bdd:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r8 = (u32)((u32)rdx);
  rcx = rax;
  r9 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9c42;
  M8((u64)ext::DAT_1809c8760) = (u8)((u8)0x1u);
  M32((u64)ext::DAT_1809c8764) = (u32)((u32)0x2u);
  M64((u64)ext::DAT_1809c8768) = (u64)((u64)0x1ull);
L_1803a9c42:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsi + 0x1070);
  rax = (u32)((u32)0xfffeu);
  M16((rsi + 0x101a)) = (u16)(M16((rsi + 0x101a)) & (u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x1178)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9c75;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6: pl00 +0x1178 timer at 30 Hz
  M8((rsi + 0x1178)) = (u8)((u8)rax);
L_1803a9c75:;
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp + 0xd0);
  rax = (u64)0x1000000000ull;
  M64((rbp + 0xd0)) = (u64)(r14);
  rbx = (u32)((u32)0x80000000u);
  M64((rbp + 0xd8)) = (u64)(rax);
  r8 = (rbp + 0xc0);
  M64((rbp + 0xc8)) = (u64)(rbx);
  rcx = (rbp + 0xe0);
  M64((rbp + 0xc0)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xc8));
  r9 = (rbp + 0xe0);
  rax = rax | M64((rbp + 0xd8));
  r8 = (u64)ext::DAT_180b6b0d0;
  rdx = (u32)(M8((rsp + 0x40)));
  rcx = (rbp + 0x1d0);
  M64((rbp + 0xe8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x1d8)) = (u64)(rax);
  if (!zf) goto L_1803a9d15;
  { u64 a_ = M64((rbp + 0x1d0)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a9d1b;
L_1803a9d15:;
  M8((rsi + 0x1176)) = (u8)(M8((rsi + 0x1176)) + 1);
L_1803a9d1b:;
  rax = (u32)(M8((rsi + 0x117d)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9d2e;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6: pl00 +0x117d timer at 30 Hz
  M8((rsi + 0x117d)) = (u8)((u8)rax);
L_1803a9d2e:;
  { u8 a_ = M8((rsi + 0x1010)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9d3f;
  M16((rsi + 0x1156)) = (u16)((u16)r14);
L_1803a9d3f:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9d54;
  M16((rsi + 0x1156)) = (u16)((u16)r14);
L_1803a9d54:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9d70;
  M32((rsi + 0x1156)) = (u32)((u32)r14);
L_1803a9d70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9d70;
L_1803a9d90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9d90;
  M8((rsi + 0x1177)) = (u8)((u8)0xffu);
  rcx = rsi;
  M64((rsi + 0x11d0)) = (u64)(r14);
  M64((rsi + 0x11d8)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cee10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  r15 = r15 | (u64)0xffffffffffffffffull;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa5be;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9f6f;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x46u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803a9f6f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9eca;
  { u8 a_ = M8((rsi + 0x1010)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9eca;
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a9eca;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a9eca;
  rcx = (u32)((r15 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a78e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xfe0)));
  xmm1 = _mm_load_ss(MF((rsi + 0xfe8)));
  xmm2 = xmm0;
  xmm3 = xmm1;
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm3 = _mm_add_ss(xmm3, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsi + 0x10c0))));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rsi + 0x10c8))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_store_ss(MF((rsi + 0x10c0)), xmm2);
  _mm_store_ss(MF((rsi + 0x10c8)), xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803a9eca;
  xmm2 = _mm_add_ss(xmm2, xmm9);
  xmm3 = _mm_add_ss(xmm3, xmm9);
  _mm_store_ss(MF((rsi + 0x10c0)), xmm2);
  _mm_store_ss(MF((rsi + 0x10c8)), xmm3);
L_1803a9eca:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x10c0))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0x10c4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x10c8)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + 0x10c0)));
  xmm2 = _mm_load_ss(MF((rsi + 0x10c8)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  _mm_store_ss(MF((rsi + 0x10c0)), xmm1);
  _mm_store_ss(MF((rsi + 0x10c8)), xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803a9f6f;
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm2 = _mm_mul_ss(xmm2, xmm13);
  _mm_store_ss(MF((rsi + 0x10c0)), xmm1);
  _mm_store_ss(MF((rsi + 0x10c8)), xmm2);
L_1803a9f6f:;
  M16((rsi + 0x10e2)) = (u16)((u16)r14);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9f98;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd8c)) = (u32)((u32)0x1u);
L_1803a9f98:;
  { u8 a_ = M8((rsi + 0x1010)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9fb5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd8c)) = (u32)((u32)0x4u);
L_1803a9fb5:;
  rax = (u32)((u32)0x10u);
  M16((rsi + 0x1148)) = (u16)((u16)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa549;
  rax = (u32)(M16((rsi + 0x117a)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803a9ff6;
  if (!F6LTick30()) goto L_1803a9ff6;   // F6: pl00 +0x117a periodic countdown at 30 Hz
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0x117a)) = (u16)((u16)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803a9ff6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803a9ff6:;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa1f3;
  rax = (u32)(M16((u64)ext::DAT_180b4dfb8));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa0ad;
  if (!F6LTick30()) goto L_1803aa0ad;   // F6: Steel Fist/buff timer DAT_180b4dfb8 at 30 Hz
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((u64)ext::DAT_180b4dfb8) = (u16)((u16)rax);
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x7fc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803aa03d;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803aa0ad;
L_1803aa03d:;
  { u8 a_ = M8((u64)ext::DAT_180b4dfb8), b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa0ad;
  rcx = (rbp + 0x550);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x5c8)) = (u64)(rdi);
  r9 = (rbp + 0x550);
  r8 = rsi;
  M64((rsp + 0x28)) = (u64)(r15);
  rdx = (u32)((u32)0x31u);
  M64((rdi + 0x10)) = (u64)(rsi);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rdi)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rax = (rbp + 0x8);
  r8 = (u32)((u32)0xe4u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aa0ad:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa0c2;
  M32((u64)ext::DAT_180b4dfba) = (u32)((u32)r14);
  goto L_1803aa266;
L_1803aa0c2:;
  rax = (u32)(M16((u64)ext::DAT_180b4dfba));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa14d;
  if (!F6LTick30()) goto L_1803aa14d;   // F6: Vengeance Slip buff timer DAT_180b4dfba at 30 Hz
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((u64)ext::DAT_180b4dfba) = (u16)((u16)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa14d;
  rcx = (rbp + 0x5d0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x648)) = (u64)(rdi);
  r9 = (rbp + 0x5d0);
  r8 = rsi;
  M64((rsp + 0x28)) = (u64)(r15);
  rdx = (u32)((u32)0x33u);
  M64((rdi + 0x10)) = (u64)(rsi);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rdi)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b4dfb8), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa14d;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rax = (rbp + 0xc);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe4u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = rsi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aa14d:;
  rax = (u32)(M16((u64)ext::DAT_180b4dfbc));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa1f3;
  if (!F6LTick30()) goto L_1803aa1f3;   // F6: Inkfinity buff timer DAT_180b4dfbc at 30 Hz
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((u64)ext::DAT_180b4dfbc) = (u16)((u16)rax);
  if (zf) goto L_1803aa266;
  { u8 a_ = (u8)rax, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa1f3;
  rcx = (rbp + 0x650);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x6c8)) = (u64)(rdi);
  r9 = (rbp + 0x650);
  r8 = rsi;
  M64((rsp + 0x28)) = (u64)(r15);
  rdx = (u32)((u32)0x32u);
  M64((rdi + 0x10)) = (u64)(rsi);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rdi)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b4dfba), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa1f3;
  { u16 a_ = M16((u64)ext::DAT_180b4dfb8), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa1f3;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rax = (rbp + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe4u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = rsi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aa1f3:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aa266;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa266;
  if (!F6LTick30()) goto L_1803aa266;   // F6: pl00 +0x117f 8-frame sparkle timer at 30 Hz
  M8((rsi + 0x117f)) = (u8)(M8((rsi + 0x117f)) + 1);
  { u8 a_ = M8((rsi + 0x117f)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa266;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa266;
  rcx = (rbp + 0x6d0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x748)) = (u64)(rdi);
  r9 = (rbp + 0x6d0);
  rdx = (u32)((u32)0x9u);
  M64((rdi + 0x10)) = (u64)(rsi);
  M32((rdi)) = (u32)((u32)0xcdcdcdcdu);
  r8 = M64((rsi + 0x1460));
  M64((rsp + 0x28)) = (u64)(r15);
  rcx = (u32)((rdx + 0x1f));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aa266:;
  rax = (u32)(M16((rsi + 0x11e6)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa27c;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6: pl00 +0x11e6 timer at 30 Hz
  M16((rsi + 0x11e6)) = (u16)((u16)rax);
L_1803aa27c:;
  rax = (u32)(M8((rsi + 0x1194)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa378;
  rdx = M64((rsi + 0xa8));
  rcx = (rbp + 0x3f0);
  rax = (u32)((u8)rax);
  rbx = (u32)((u32)rax * (u32)0x3e8u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x1194)));
  r9 = (u32)((u32)rbx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
  rdx = rax;
  r8 = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbe40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rsi + 0x1194)));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rax = (u32)((u32)0xd5u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rax);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1194)) = (u8)((u8)r14);
  rbx = (u32)((u32)0x3u);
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
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rax = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x600fa3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aa378:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa428;
  zf = F6LEvery(0x3u);   // F6: every 4 30 Hz frames (pl00 rhythm)
  if (!zf) goto L_1803aa428;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa428;
  rcx = (rbp + 0x750);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0xd78)));
  r9 = (rbp + 0x750);
  rdx = (u32)((u32)0xbu);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rsi + 0xd7a)));
  rcx = (u32)((rdx - 0x4));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rsi + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm12);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  xmm1 = _mm_mul_ss(xmm1, xmm12);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  _mm_store_ss(MF((rbp + 0x78c)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aa428:;
  rax = (u32)(M16((rsi + 0x1186)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa43e;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6: pl00 +0x1186 timer at 30 Hz
  M16((rsi + 0x1186)) = (u16)((u16)rax);
L_1803aa43e:;
  rax = (u32)(M16((rsi + 0x11e4)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa454;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6: pl00 +0x11e4 timer at 30 Hz
  M16((rsi + 0x11e4)) = (u16)((u16)rax);
L_1803aa454:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0x1188)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa47d;
  { u16 a_ = (u16)rax, b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; rax = (rax & ~0xffffull) | (u16)(r_); }   // F6: countdown +0x1188 in 30 Hz frames
  M16((rsi + 0x1188)) = (u16)((u16)rax);
  if (!zf) goto L_1803aa47d;
  M16((rsi + 0x118c)) = (u16)((u16)r14);
L_1803aa47d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa50e;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa50e;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa4af;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x59u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aa50e;
L_1803aa4af:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2b8), b_ = (u32)0x80010u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa50e;
  zf = F6LEvery(0x7u);   // F6: every 8 30 Hz frames (pl00 rhythm)
  if (!zf) goto L_1803aa4e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r9 + 0x76));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aa4e0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd9b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180404670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x12cu);
  { u16 a_ = M16((rsi + 0x1158)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803aa516;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aa516;
L_1803aa50e:;
  M16((rsi + 0x1158)) = (u16)((u16)r14);
L_1803aa516:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a7950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdaa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x11ef)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa549;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6: pl00 +0x11ef timer at 30 Hz
  M8((rsi + 0x11ef)) = (u8)((u8)rax);
L_1803aa549:;
  rax = (u32)(M8((rsi + 0xe34)));
  rbx = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803aa6c6;
  rcx = (u32)(M32((rbx + rax * 4 + 0x3acdac + ((u64)ext::DAT_1803acdac - (u64)&__ImageBase - 0x3acdac))));
  rcx = rcx + rbx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3aa56c: goto L_1803aa56c; case 0x3aa57c: goto L_1803aa57c; case 0x3aa589: goto L_1803aa589; case 0x3aa596: goto L_1803aa596; case 0x3aa5a3: goto L_1803aa5a3; case 0x3aa5b1: goto L_1803aa5b1; case 0x3aa6c6: goto L_1803aa6c6; default: LIFT_TRAP(); return; }
L_1803aa56c:;
  rcx = rsi;
  r12 = (r12 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803aeec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aa6c6;
L_1803aa57c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803af020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aa6c6;
L_1803aa589:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aed90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aa6c6;
L_1803aa596:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aee80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aa6c6;
L_1803aa5a3:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aa6c6;
L_1803aa5b1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d0100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aa6c6;
L_1803aa5be:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa63d;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa63d;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa63d;
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp + 0xf0);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp + 0xf0)) = (u64)(r14);
  rcx = (rbp + 0x1e0);
  M64((rbp + 0xf8)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xf8));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x1e8)) = (u64)(rax);
  if (!zf) goto L_1803aa628;
  { u64 a_ = M64((rbp + 0x1e0)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aa63d;
L_1803aa628:;
  xmm0 = _mm_load_ss(MF((rsi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803aa63d;
  M64((rsi + 0x11c8)) = (u64)(M64((rsi + 0x11c8)) | rbx);
L_1803aa63d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa6b9;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa6b9;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa6b9;
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp + 0x100);
  rbx = (u64)0x1000000000ull;
  M64((rbp + 0x100)) = (u64)(r14);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp + 0x108)) = (u64)(rbx);
  rcx = (rbp + 0x1f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x108));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x1f8)) = (u64)(rax);
  if (!zf) goto L_1803aa6b2;
  { u64 a_ = M64((rbp + 0x1f0)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aa6b9;
L_1803aa6b2:;
  M64((rsi + 0x11c8)) = (u64)(M64((rsi + 0x11c8)) | rbx);
L_1803aa6b9:;
  M32((u64)ext::DAT_1809c8724) = (u32)(M32((u64)ext::DAT_1809c8724) - (M32((u64)ext::DAT_1809c8724) < F6LN30() ? M32((u64)ext::DAT_1809c8724) : F6LN30()));   // F6: hit-stop counts 30 Hz frames (B1; pl00 runs per tick)
  rbx = ((u64)&__ImageBase);
L_1803aa6c6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ccc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa6e3;
  _mm_store_ss(MF((rsi + 0xb4)), xmm6);
L_1803aa6e3:;
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rax + 0x70)));
  rdx = (u32)((u32)rdx & (u32)0xfffffffeu);
  M32((rax + 0x70)) = (u32)((u32)rdx);
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa718;
  rdx = (u32)((u32)rdx | (u32)0x1u);
  M32((rax + 0x70)) = (u32)((u32)rdx);
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b8));
L_1803aa718:;
  { u32 a_ = (u32)r8; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa8c7;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801693b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M8((rsi + 0x117e)));
  if (!zf) goto L_1803aa802;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  rcx = rsi;
  rax = (u32)(sf ? (u32)r14 : (u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x117e)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x117e)));
  xmm0 = xmm9;
  rdx = (u32)((u32)0x2u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rsi;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm10);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x117e)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm10);
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  { u8 a_ = M8((rsi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aa7f6;
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa7f6;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r9 + 0xa));
  rcx = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2eu);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x2a));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aa7f6:;
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) & (u32)0xffffffefu);
  goto L_1803aa924;
L_1803aa802:;
  rax = (u32)((u32)rax + (u32)0xau);
  rcx = (u32)((u32)0xffu);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rcx : (u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  M8((rsi + 0x117e)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x117e)));
  xmm0 = xmm9;
  rdx = (u32)((u32)0x2u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rsi;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm10);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x117e)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm10);
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  { u8 a_ = M8((rsi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa91d;
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa91d;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r9 + 0x9));
  rcx = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2cu);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aa91d;
L_1803aa8c7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x117e)) = (u8)((u8)0xffu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x117e)));
  xmm0 = xmm9;
  rdx = (u32)((u32)0x2u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rsi;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm10);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x117e)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm10);
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
L_1803aa91d:;
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) | (u32)0x10u);
L_1803aa924:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa997;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x117e)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  r9 = (u32)((rdx + 0x1));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  r8 = (u32)((rdx + 0x2));
  rcx = rax;
  xmm6 = _mm_div_ss(xmm6, xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aa997;
  _mm_store_ss(MF((u64)ext::DAT_1809c874c), xmm6);
  M8((u64)ext::DAT_1809c8740) = (u8)((u8)0x1u);
  M32((u64)ext::DAT_1809c8744) = (u32)((u32)0x2u);
  M32((u64)ext::DAT_1809c8748) = (u32)((u32)0x1u);
L_1803aa997:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = rsi;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aac90;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u8 a_ = M8((rsi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aaa09;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803aaa09:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aaa68;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aaa68;
  zf = F6LEvery(0x1u);   // F6: every 2 30 Hz frames (pl00 rhythm)
  if (!zf) goto L_1803aaa68;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_1809c8964));
  rcx = (u32)(M32((rbx + r8 * 8 + 0x6aef78 + ((u64)ext::DAT_1806aef78 - (u64)&__ImageBase - 0x6aef78))));
  M32((rax + 0x60)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rbx + r8 * 8 + 0x6aef7c + ((u64)ext::DAT_1806aef7c - (u64)&__ImageBase - 0x6aef7c))));
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  M32((rax + 0x64)) = (u32)((u32)rcx);
  r8 = (u32)(!(cf | zf) ? (u32)r14 : (u32)r8);
  M32((u64)ext::DAT_1809c8964) = (u32)((u32)r8);
L_1803aaa68:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = (u32)(M32((rax + 0x110)));
  { u32 a_ = (u32)rcx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rsi;
  if (!zf) goto L_1803aab0b;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rcx = (u64)ext::DAT_1809c8780;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rcx = (u64)ext::DAT_1809c8820;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rcx = (u64)ext::DAT_1809c88c0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aab3f;
L_1803aab0b:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
L_1803aab3f:;
  { u32 a_ = M32((rsi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acd33;
  { u8 a_ = M8((rsi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acd33;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acd33;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x11u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803acd33;
  rcx = (rbp + 0x200);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x280);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r8 = (rbp + 0x280);
  rcx = rsi;
  rdx = (rbp + 0x200);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0xe50)));
  rcx = (rbp + 0x290);
  xmm0 = _mm_load_ss(MF((rbp + 0x204)));
  xmm2 = xmm8;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  xmm1 = xmm8;
  M32((rsi + 0x10f0)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x1010)));
  M32((rsi + 0x10f4)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x1014)));
  _mm_store_ss(MF((rsi + 0xe50)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  M32((rsi + 0x10f8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x370);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  r9 = (rsi + 0xfe0);
  rax = (u32)((s32)(s16)M16((rsi + 0xd70)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  rcx = (rsi + 0x11f4);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (rbp + 0x290);
  rdx = (rbp + 0x370);
  M32((rbp + 0x394)) = (u32)((u32)r14);
  M32((rbp + 0x374)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  M32((rbp + 0x384)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803acd33;
L_1803aac90:;
  _mm_storeu_ps(MF((rsp + 0x9d0)), xmm15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x1108)) = (u64)(rax);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aacbc;
  M64((rsi + 0x1100)) = (u64)(rax);
  goto L_1803aacf4;
L_1803aacbc:;
  rcx = M64((rsi + 0x1100));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aacd8;
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aacd8;
  M64((rsi + 0x1100)) = (u64)(rax);
L_1803aacd8:;
  rcx = M64((rsi + 0x1100));
  rax = M64((rsi + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = !zf ? rcx : rax;
  M64((rsi + 0x1108)) = (u64)(rax);
L_1803aacf4:;
  rax = M64((rsi + 0xf78));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aad16;
  M64((rsi + 0x1110)) = (u64)(rax);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M8((rsi + 0x1144)) = (u8)((u8)rax);
L_1803aad16:;
  rcx = M64((rsi + 0x1110));
  M64((rsi + 0xf78)) = (u64)(r14);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aad99;
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aad99;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aad99;
  { u32 a_ = M32((rcx + 0xe58)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aad99;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aad84;
  rax = M64((rsi + 0x1108));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aad75;
  { u8 a_ = M8((rsi + 0x1144)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rsi + 0x1144)) = (u8)(r_); }
  if (!zf) goto L_1803aadca;
  M64((rsi + 0x1110)) = (u64)(rax);
  goto L_1803aadca;
L_1803aad75:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  M8((rsi + 0x1144)) = (u8)((u8)rax);
  goto L_1803aadca;
L_1803aad84:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aadca;
  rcx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803aadca;
L_1803aad99:;
  rax = M64((rsi + 0x1108));
  M64((rsi + 0x1110)) = (u64)(rax);
L_1803aadb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aadb0;
L_1803aadca:;
  rax = M64((rsi + 0x1120));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aadf0;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aadf0;
  M64((rsi + 0x1110)) = (u64)(rax);
  M64((rsi + 0x1120)) = (u64)(r14);
L_1803aadf0:;
  rax = M64((rsi + 0x1110));
  { u64 a_ = rax, b_ = M64((rsi + 0x1118)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aae13;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aae13;
  M32((rsi + 0x1140)) = (u32)((u32)0x3f800000u);
L_1803aae13:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1140)));
  rdi = (u32)((u32)0x80020000u);
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x10bu);
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180678894));   // F6: +0x1140 decays per 30 Hz frame
  M64((rsi + 0x1118)) = (u64)(rax);
  rax = (u32)((u32)0x20000u);
  rdi = (u32)(zf ? (u32)rax : (u32)rdi);
  _mm_store_ss(MF((rsi + 0x1140)), xmm0);
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aae6c;
  rax = M64((rsi + 0xa8));
  M32((rax + 0x8)) = (u32)((u32)0x41a00000u);
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
L_1803aae6c:;
  rcx = (u32)((u32)0x20fu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803aaeae;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af05c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x8))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803aae92;
  M32((rax + 0x8)) = (u32)((u32)0xc5a98800u);
L_1803aae92:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806af058)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803aaeae;
  M32((rax + 0x8)) = (u32)((u32)0xc5a91000u);
L_1803aaeae:;
  rdx = M64((rsi + 0xa8));
  rcx = (rbp + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 ^ (u8)r15);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm15 = xmm8;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067b884));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803abb4c;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803abb4c;
  r14 = (rsi + 0x1030);
  rdx = r14;
  rcx = (rbp + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aaf68;
  xmm1 = _mm_load_ss(MF((rbp - 0x70)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803aaf68;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M32((rsi + 0xe54)) = (u32)((u32)0x0u);
L_1803aaf68:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180464fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ab022;
  rcx = (rbp + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x124)));
  rcx = (rbp + 0x110);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp + 0x124)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x114)));
  r8 = (rbp + 0x110);
  xmm0 = _mm_add_ss(xmm0, xmm13);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (rbp + 0x120);
  rcx = (rbp + 0x2a0);
  _mm_store_ss(MF((rbp + 0x114)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ab02a;
  rcx = M64((rsi + 0xa8));
  rdx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (r15 & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803ab02a;
L_1803ab022:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_1803ab02a:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803abb49;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x250);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x220);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp + 0x228);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M32((rsp + 0x58)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ab0d3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (rsp + 0x70);
  rcx = rsi;
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ab0d3;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803ab0d3:;
  rax = (u32)((u32)0x207u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ab145;
  { u64 a_ = M64((rsi + 0x1000)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab145;
  { u64 a_ = M64((rsi + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab145;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803ab145;
  if (!zf) goto L_1803ab145;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (rsp + 0x70);
  rcx = rsi;
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  rax = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ab145;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803ab145:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm10 = xmm9;
  if (!zf) goto L_1803ab15f;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x42u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab244;
L_1803ab15f:;
  rcx = (rbp + 0x2b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x134)));
  rcx = (rbp - 0x60);
  rdx = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp + 0x134)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rbp - 0x5c)));
  if ((cf | zf)) goto L_1803ab1c3;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  goto L_1803ab1c8;
L_1803ab1c3:;
  xmm0 = _mm_add_ss(xmm0, xmm14);
L_1803ab1c8:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = (rbp - 0x60);
  r9 = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (rbp + 0x130);
  rcx = (rbp + 0x2b0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ab246;
  xmm0 = _mm_load_ss(MF((rsi + 0xe54)));
  r15 = (r15 & ~0xffull) | (u8)((u8)0x2u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ab246;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x10bu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab23e;
  rcx = (u32)((u32)0x20fu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab23e;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm10 = xmm8;
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  goto L_1803ab246;
L_1803ab23e:;
  xmm10 = xmm8;
  goto L_1803ab246;
L_1803ab244:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1803ab246:;
  rcx = (rbp + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rbp - 0x80);
  r8 = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  r8 = (rbp - 0x80);
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  rdx = (rbp + 0x400);
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  rcx = r14;
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x78)));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  r8 = (rbp - 0x50);
  rdx = (rbp + 0x210);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x4c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803ab2e5;
  if (zf) goto L_1803ab306;
L_1803ab2e5:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x50)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x48)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1803ab306:;
  { u32 a_ = M32((rsi + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ab339;
  rcx = M64((rsi + 0xa8));
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  r8 = (rbp - 0x50);
  rdx = (rbp + 0x210);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ab339:;
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803ab347;
  if (zf) goto L_1803ab36a;
L_1803ab347:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1803ab36a:;
  rcx = (rbp + 0x2c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x34)));
  rcx = (rbp + 0x20);
  rdx = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp + 0x34)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x24)));
  r8 = (rbp + 0x20);
  xmm0 = _mm_add_ss(xmm0, xmm13);
  M64((rsp + 0x28)) = (u64)(rbx);
  r9 = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (rbp + 0x30);
  rcx = (rbp + 0x2c0);
  _mm_store_ss(MF((rbp + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ab3ec;
  rdx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (r15 & ~0xffull) | (u8)((u8)0x3u);
  goto L_1803ab3fa;
L_1803ab3ec:;
  rax = (u32)(M32((rcx)));
  M32((r14)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x8)));
  M32((rsi + 0x1038)) = (u32)((u32)rax);
L_1803ab3fa:;
  rax = (u32)(M32((rsi + 0x1010)));
  r8 = (rsp + 0x70);
  M32((rsi + 0x10f4)) = (u32)((u32)rax);
  rdx = (rsp + 0x60);
  rax = (u32)(M32((rsi + 0x1014)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  M32((rsi + 0x10f8)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803ab4e3;
  if (!zf) goto L_1803ab4e3;
  rax = M64((rsi + 0xa8));
  r8 = (rsp + 0x70);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (rsp + 0x60);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678028)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678028)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803ab4e3;
  if (!zf) goto L_1803ab4e3;
  rax = M64((rsi + 0xa8));
  r8 = (rsp + 0x70);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (rsp + 0x60);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af048)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af048)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803ab4e3:;
  rdx = M64((rsi + 0xa8));
  rcx = (rbp + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x230);
  xmm15 = _mm_load_ss(MF((rsp + 0x64)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x238);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp + 0x240);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rsp + 0x58);
  rdx = (rbp + 0x248);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xff8)));
  rcx = rsi;
  xmm7 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  xmm6 = _mm_load_ss(MF((rsp + 0x64)));
  xmm6 = _mm_add_ss(xmm6, xmm11);
  _mm_store_ss(MF((rsi + 0x10f0)), xmm7);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsi + 0xff8)), xmm0);
  _mm_store_ss(MF((rsi + 0xe50)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ab5e1;
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ab5e1;
  { u8 a_ = M8((rsi + 0x10fc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ab5e1;
  rax = (u32)(M32((rsi + 0x10f4)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  _mm_store_ss(MF((rsi + 0xe50)), xmm7);
  M32((rsi + 0x1010)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x10f8)));
  M32((rsi + 0x1014)) = (u32)((u32)rax);
  M8((rsi + 0x10fc)) = (u8)((u8)0x1u);
  goto L_1803ab5e8;
L_1803ab5e1:;
  M8((rsi + 0x10fc)) = (u8)((u8)0x0u);
L_1803ab5e8:;
  rax = (u32)(M32((rsi + 0x1014)));
  r9 = (u32)((u32)0x8u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rsi + 0x1010)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u64)ext::DAT_1806aef98;
  rdx = (u32)((r9 + 0x30));
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = (u32)((rdx - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe30)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe54)));
  _mm_store_ss(MF((rsi + 0x1024)), xmm1);
  if (!zf) goto L_1803ab65a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe4c))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm1);
L_1803ab65a:;
  rax = M64((rsi + 0xa8));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsi + 0xe4c)) = (u32)((u32)r14);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm2 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ab718;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x1034))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ab6bd;
  M32((rsi + 0xe54)) = (u32)((u32)r14);
  goto L_1803ab6d5;
L_1803ab6bd:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180675d5c));  // F6: per-tick m_velY (0.95), decay per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1803ab6d5:;
  _mm_store_ss(MF((rax + 0x4)), xmm2);
  { u64 a_ = M64((rsi + 0x1000)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab703;
  { u64 a_ = M64((rsi + 0xff0)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab703;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803ab703;
  if (zf) goto L_1803ab718;
L_1803ab703:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1803ab718:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ab736;
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180679960));   // F6: fall drag v *= 0.98^s (per call it slowed the 60 Hz fall)
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1803ab736:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ab748;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x46u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab761;
L_1803ab748:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ab761;
  { u32 a_ = M32((rsi + 0x1010)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ab768;
L_1803ab761:;
  M64((rsi + 0x1000)) = (u64)(r14);
L_1803ab768:;
  rcx = M64((rsi + 0x1000));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803abafa;
  rdx = M64((rsi + 0xff0));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803abafa;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803abafa;
  if (!zf) goto L_1803abafa;
  { u64 a_ = rcx, b_ = M64((rsi + 0x1008)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ab816;
  rcx = (rbp + 0x840);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x50);
  rcx = (rsi + 0xfa0);
  rdx = (rbp + 0x840);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1000));
  rcx = (rbp + 0x140);
  M64((rsi + 0x1008)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xff0));
  rcx = (rbp + 0x140);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x144)));
  _mm_store_ss(MF((rsi + 0x1028)), xmm0);
L_1803ab816:;
  rdx = M64((rsi + 0xff0));
  rcx = (rbp + 0x800);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  r8 = (rbp + 0x2d0);
  rcx = (rbp + 0x7d0);
  M64((rbp + 0x830)) = (u64)(r14);
  M32((rbp + 0x838)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7d0);
  rdx = (rbp + 0x800);
  rcx = (rbp + 0x7d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x7d0)));
  r8 = (rsi + 0xfa0);
  xmm1 = _mm_load_ss(MF((rbp + 0x7d8)));
  rcx = (rbp + 0x3b0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xfd0))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xfd8))));
  _mm_store_ss(MF((rsi + 0xfd0)), xmm0);
  _mm_store_ss(MF((rsi + 0xfd8)), xmm1);
  rdx = M64((rsi + 0xff0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xff0));
  rcx = (rbp + 0x160);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbp + 0x164)));
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi + 0x1028))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1000));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  _mm_store_ss(MF((rsi + 0x1028)), xmm6);
  { u32 a_ = M32((rax + 0x64)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803abac9;
  rdx = M64((rsi + 0xa8));
  rcx = (rbp + 0x180);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  rcx = (rbp + 0x2e0);
  xmm0 = _mm_load_ss(MF((rbp + 0x3e0)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0x3e8)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rbp - 0x30);
  r9 = (u32)((u32)rdi);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x2c)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ab9bb;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803ab9bb:;
  r9 = (u32)((u32)rdi);
  r8 = (rbp + 0x170);
  rdx = (rbp + 0x2e0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x174)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803ab9e8;
  if (zf) goto L_1803aba7c;
L_1803ab9e8:;
  rax = M64((rsi + 0xa8));
  rcx = (rbp + 0x880);
  xmm0 = _mm_load_ss(MF((rbp + 0x180)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0x188)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rdx = M64((rsi + 0xff0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x50);
  rdx = (rbp + 0x880);
  rcx = (rsi + 0xfa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1000));
  rcx = (rbp + 0x190);
  M64((rsi + 0x1008)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xff0));
  rcx = (rbp + 0x190);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x194)));
  _mm_store_ss(MF((rsi + 0x1028)), xmm0);
L_1803aba7c:;
  rcx = M64((rsi + 0xa8));
  rdx = (rbp - 0x30);
  M64((rsp + 0x28)) = (u64)(r14);
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x2c)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067b884));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803abb4c;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  goto L_1803abb4c;
L_1803abac9:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp + 0x3e0)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067b884));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp + 0x3e8)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  goto L_1803abb4c;
L_1803abafa:;
  { u64 a_ = M64((rsi + 0x1008)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803abb38;
  xmm1 = _mm_load_ss(MF((rsi + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803abb38;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b6ac38)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x3e4ccccdu);
L_1803abb38:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067b884));
  M64((rsi + 0x1008)) = (u64)(r14);
  goto L_1803abb4c;
L_1803abb49:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_1803abb4c:;
  rdx = M64((rsi + 0xa8));
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x44)));
  rcx = (rbp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  xmm0 = _mm_add_ss(xmm0, xmm13);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rbp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804657b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, xmm11);
  r9 = (u32)((u32)0x8u);
  rax = (u64)ext::DAT_1806aefb0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x28));
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm0));
  rcx = (u32)((rdx + 0x10));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) & (u32)0xfffffeffu);
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803abd8f;
  rdx = M64((rsi + 0xa8));
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x54)));
  rcx = (rbp + 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm0 = _mm_add_ss(xmm0, xmm13);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rbp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804657b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm6 = xmm0;
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, xmm14);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803abd61;
  xmm1 = xmm0;
  xmm1 = _mm_sub_ss(xmm1, xmm14);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803abd61;
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) | (u32)0x100u);
  xmm0 = _mm_load_ss(MF((rsi + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803abd06;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((rsi + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803abc78;
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180672930));  // F6: per-tick m_velY (0.9), decay per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1803abc78:;
  rcx = (rbp + 0x2f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1030);
  rcx = (rbp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x74)));
  rcx = (rbp + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdx = M64((rsi + 0xa8));
  _mm_store_ss(MF((rbp + 0x74)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x64)));
  r8 = (rbp + 0x60);
  xmm0 = _mm_add_ss(xmm0, xmm13);
  M64((rsp + 0x28)) = (u64)(r14);
  r9 = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (rbp + 0x70);
  rcx = (rbp + 0x2f0);
  _mm_store_ss(MF((rbp + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803abd61;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (r15 & ~0xffull) | (u8)((u8)0x4u);
  goto L_1803abd61;
L_1803abd06:;
  rcx = (rbp + 0x300);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  r8 = (rbp - 0x10);
  rdx = (rbp + 0x300);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803abd40;
  if (zf) goto L_1803abd61;
L_1803abd40:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x10)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x8)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1803abd61:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u64)ext::DAT_1806aefc0;
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm6));
  r9 = (u32)((u32)0x8u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x20));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  rcx = (u32)((rdx + 0x18));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803abd8f:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803abf61;
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803abf61;
  rcx = (u32)(M32((rsi + 0x1010)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803abdee;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803abdee;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x46u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803abe55;
L_1803abdee:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803abe26;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803abe26;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x46u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803abe55;
L_1803abe26:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af060));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803abe48;
  { u8 a_ = M8((rsi + 0x1147)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803abf61;
L_1803abe48:;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x46u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803abf61;
L_1803abe55:;
  M32((rsi + 0xe54)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x96u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803abf02;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xff000000u);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) & (u32)0xfffffffeu);
  rcx = (u32)((u32)0x2u);
  M8((rsi + 0xe76)) = (u8)((u8)0xau);
  M32((rsi + 0xe34)) = (u32)((u32)0x4601u);
  M32((rsi + 0xe54)) = (u32)((u32)r14);
  M8((rsi + 0x1145)) = (u8)((u8)0x0u);
  M32((rsi + 0xf80)) = (u32)((u32)0x41300000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x100u);
  rcx = rsi;
  M8((rsi + 0x1147)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803a78e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803abf61;
L_1803abf02:;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  M8((rsi + 0xe76)) = (u8)((u8)0xau);
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aed70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803abf61:;
  rcx = (u32)(M32((rsi + 0x1010)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803abfe0;
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803abfe0;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803abfe0;
  if (!zf) goto L_1803abfe0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4480u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803abfe0;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803abfe0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803abfa6;
  if (zf) goto L_1803abfe0;
L_1803abfa6:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803abfe0;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803abfe0;
  { u32 a_ = M32((rsi + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803abfe0;
  rcx = (rsi + 0x1080);
  rdx = (rbp + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0xb4)));
  M32((rsi + 0x1090)) = (u32)((u32)rax);
L_1803abfe0:;
  rcx = M64((rsi + 0xa8));
  r8 = (rsi + 0x1070);
  rdx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x84)));
  xmm7 = _mm_load_ss(MF((rbp + 0x80)));
  xmm6 = _mm_load_ss(MF((rbp + 0x88)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x10d0)), xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x10d8)));
  _mm_store_ss(MF((rsi + 0x10d4)), xmm0);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a82d0 + ((u64)ext::DAT_1807a82d0 - (u64)&__ImageBase - 0x7a82d0))));
  xmm2 = _mm_sub_ss(xmm2, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm15 = _mm_loadu_ps(MF((rsp + 0x9d0)));
  _mm_store_ss(MF((rsi + 0x10d8)), xmm0);
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac280;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac280;
  { u64 a_ = M64((rsi + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac280;
  { u64 a_ = M64((u64)ext::DAT_180af8798), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac280;
  rcx = M64((rsi + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ac280;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ac280;
  { u8 a_ = M8((rsi + 0x101a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac280;
  rcx = M64((rsi + 0x1108));
  rdx = (u32)(M8((rcx + 0x1019)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0xa0);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0xa0);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ac144;
  rdx = (rbx + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ac158;
L_1803ac144:;
  rdx = M64((rsi + 0x1108));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ac158:;
  rcx = (rbp + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1b0);
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0xb0)));
  rax = (rsp + 0x48);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  r9 = (rbp + 0xa0);
  M64((rsp + 0x38)) = (u64)(rax);
  rcx = (rbp + 0x1b0);
  rax = (rsp + 0x44);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ac1e5;
  M32((rsp + 0x44)) = (u32)((u32)0xbf9c61aau);
  goto L_1803ac1f6;
L_1803ac1e5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c080)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ac1f6;
  M32((rsp + 0x44)) = (u32)((u32)0x3f9c61aau);
L_1803ac1f6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ac213;
  M32((rsp + 0x48)) = (u32)((u32)0xbf490fdbu);
  goto L_1803ac224;
L_1803ac213:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ac224;
  M32((rsp + 0x48)) = (u32)((u32)0x3f490fdbu);
L_1803ac224:;
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  xmm2 = xmm12;
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = xmm7;
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  goto L_1803ac2d6;
L_1803ac280:;
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  xmm2 = xmm12;
  xmm3 = xmm7;
  xmm0 = xmm8;
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
L_1803ac2d6:;
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  xmm3 = xmm7;
  xmm2 = xmm12;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac36d;
  zf = F6LEvery(0x1u);   // F6: every 2 30 Hz frames (pl00 rhythm)
  if (!zf) goto L_1803ac36d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_1809c8968));
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_18067d370));
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_18067d380));
  _mm_storeu_ps(MF((rbp + 0x7e0)), xmm0);
  _mm_storeu_ps(MF((rbp + 0x7f0)), xmm1);
  rcx = (u32)(M32((rbp + r8 * 8 + 0x7e0)));
  M32((rax + 0x60)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rbp + r8 * 8 + 0x7e4)));
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  M32((rax + 0x64)) = (u32)((u32)rcx);
  r8 = (u32)(!(cf | zf) ? (u32)r14 : (u32)r8);
  M32((u64)ext::DAT_1809c8968) = (u32)((u32)r8);
L_1803ac36d:;
  { u8 a_ = M8((rsi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac37e;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ac37e:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac727;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac727;
  rax = (u32)(M32((rsi + 0x10e0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803ac6a7;
  rdx = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe50))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803ac6a7;
  if (!zf) goto L_1803ac6a7;
  rcx = (rbp + 0x150);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  rcx = (rbp + 0x310);
  xmm2 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  _mm_store_ss(MF((rbp + 0x154)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp + 0x310);
  rcx = (rbp + 0x450);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  rcx = (rbp - 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x450);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x4c);
  xmm2 = xmm8;
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (rbp + 0x150);
  rax = (rbp + 0x1c);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rbp - 0x40);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x4c)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x10dc)), xmm1);
  if ((cf | zf)) goto L_1803ac54d;
  { u32 a_ = M32((rsi + 0x1010)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac54d;
  xmm2 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = (rbp + 0x320);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp + 0x320);
  rcx = (rbp + 0x490);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm9;
  rcx = (rbp + 0x330);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x490);
  rcx = (rbp + 0x330);
  goto L_1803ac5ca;
L_1803ac54d:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ac5d9;
  { u32 a_ = M32((rsi + 0x1010)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac5d9;
  xmm2 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = (rbp + 0x340);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp + 0x340);
  rcx = (rbp + 0x4d0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm9;
  rcx = (rbp + 0x350);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x4d0);
  rcx = (rbp + 0x350);
L_1803ac5ca:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x4c)), xmm6);
L_1803ac5d9:;
  g_slopeTiltAim = _mm_cvtss_f32(xmm1);
  xmm0 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm1 = _mm_mul_ss(xmm1, SlopeTiltPart(xmm10));   // F6: approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xb0)), xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm7);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0x10c)), xmm6);
  xmm0 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0x10c)), xmm6);
  xmm0 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0x10c)), xmm6);
  xmm0 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0x10c)), xmm6);
  goto L_1803ac78e;
L_1803ac6a7:;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  M32((rsi + 0x10dc)) = (u32)((u32)r14);
  if (SlopeTiltHolds(rsi, *(const float *)(M64((rsi + 0xa8)) + 4))) {   // OpenKami: no shaking downhill (SlopeTilt.h)
    xmm1 = _mm_set_ss(g_slopeTiltAim);
    goto L_1803ac5d9;
  }
  g_slopeTiltAim = 0.0f;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ac6dc;
  xmm0 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm1 = xmm8;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, SlopeTiltPart(xmm10));   // F6: approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xb0)), xmm1);
L_1803ac6dc:;
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ac787;
L_1803ac727:;
  rdx = (u32)((u32)0x4u);
  M32((rsi + 0x10dc)) = (u32)((u32)r14);
  rcx = rsi;
  M32((rsi + 0xb0)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rsi;
  M32((rax + 0x10c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
L_1803ac787:;
  M32((rax + 0x10c)) = (u32)((u32)r14);
L_1803ac78e:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  r9 = M64((rsi + 0xf38));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  rcx = M64((r8 + rdx + 0x30));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aca9a;
  rcx = M64((r8 + rdx + 0x28));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aca9a;
  rcx = M64((r8 + rdx + 0x58));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aca9a;
  rcx = M64((r8 + rdx + 0x38));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aca9a;
  rcx = M64((r8 + rdx + 0x40));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aca9a;
  rcx = M64((r8 + rdx + 0x140));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803aca9a;
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  M32((rax + 0xb0)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  M32((rax + 0xb4)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  M32((rax + 0xb8)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  M32((rax + 0xb0)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  M32((rax + 0xb4)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  M32((rax + 0xb8)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  M32((rax + 0xb0)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  M32((rax + 0xb4)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  M32((rax + 0xb8)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa0));
  rcx = (rax + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbx + 0x10);
  rcx = (rax + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa0));
  rcx = (rax + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbx + 0x10);
  rcx = (rax + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa0));
  rcx = (rax + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbx + 0x10);
  rcx = (rax + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rcx = (u64)ext::DAT_1809c8780;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rcx = (u64)ext::DAT_1809c8820;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rcx = (u64)ext::DAT_1809c88c0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803acad6;
L_1803aca9a:;
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
L_1803acad6:;
  { u8 a_ = M8((rsi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acc21;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803acc21;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acc21;
  { u32 a_ = M32((rsi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803acb3c;
  { u32 a_ = (u32)rcx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803acb2f;
  rax = (u32)(M32((rsi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803acb2f;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803acb3c;
L_1803acb2f:;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x4bu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803acc21;
L_1803acb3c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acc21;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x11u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803acc21;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acc21;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rbp + 0x260);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = (rbp + 0x360);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  r9 = (rsi + 0xc0);
  r8 = (rbp + 0x360);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  rcx = (rbp + 0x510);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  r9 = (rsi + 0xfe0);
  rax = (u32)((s32)(s16)M16((rsi + 0xd70)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  rcx = (rsi + 0x11f4);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (rbp + 0x260);
  rdx = (rbp + 0x510);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803acc21:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = (u32)(M8((rsi + 0xd78)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rsi + 0xd7a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rsi + 0xd79)));
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c7c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803acd33;
  { u8 a_ = M8((rsi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acd33;
  rdx = (u32)((u32)0x7u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x80);
  rcx = (u64)ext::DAT_1809c7e70;
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x80);
  rcx = (u64)ext::DAT_1809c82c0;
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acd33;
  { u8 a_ = M8((rsi + 0x15c3)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acd33;
  rdx = (u64)ext::DAT_1809c7e70;
  rcx = (u64)ext::DAT_1809c8be0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809c82c0;
  rcx = (u64)ext::DAT_1809c8be0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803acd33:;
  r13 = M64((rsp + 0xab8));
  r15 = M64((rsp + 0xa70));
L_1803acd43:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa50)));
  rdi = M64((rsp + 0xab0));
  rbx = M64((rsp + 0xaa8));
  rcx = M64((rbp + 0x8c0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xa78);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x18)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x48)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x58)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x68)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x78)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x88)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x98)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803a9630)

// FUNCTION: MAIN 0x1803acdd0
extern "C" __declspec(safebuffers) void FUN_1803acdd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d4), xmm0);
  rdi = rcx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)rbx);
  rsi = (u32)((u32)0x1u);
  rax = (u32)((u32)0x14u);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u16 a_ = M16((rdi + 0x114e)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803ace41;
L_1803ace30:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x6u);
  goto L_1803ace6f;
L_1803ace41:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x30u);
  rbx = (u32)(!zf ? (u32)rsi : (u32)rbx);
  rcx = (u32)((u32)rbx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u16 a_ = M16((rdi + 0x114e)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803ace30;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0xau);
L_1803ace6f:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803acdd0)

// FUNCTION: MAIN 0x1803acf90
extern "C" __declspec(safebuffers) void FUN_1803acf90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803acfd2;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ace90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acfc2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad057;
L_1803acfc2:;
  rax = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803acfd2:;
  { u32 a_ = M32((rcx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803acffe;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad057;
  rax = (u32)(M32((rcx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ad057;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ad057;
L_1803acffe:;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad057;
  { u8 a_ = M8((rbx + 0x15c2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1803ad057;
  M32((rbx + 0xe34)) = (u32)((u32)0x4101u);
  rax = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ad057:;
  rdx = (u32)((u32)0x60u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  rax = (u64)0x100000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad0de;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad0de;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803acfc2;
  { u64 a_ = M64((u64)ext::DAT_180af8798), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803acfc2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ad0de:;
  rdx = (u32)((u32)0x14u);
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u64)ext::DAT_1807e6100;
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x37));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad1a8;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ad289;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad289;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad289;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad19c;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad289;
L_1803ad19c:;
  M8((rbx + 0x15c0)) = (u8)((u8)rdi);
  goto L_1803ad378;
L_1803ad1a8:;
  rdx = (u32)((u32)0x37u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad30;
  M64((rbp - 0x18)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad225;
  rdx = (u32)((u32)0x37u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad48;
  M64((rbp - 0x18)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad289;
  { u8 a_ = M8((u64)ext::DAT_180b6ad9f), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad289;
L_1803ad225:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ad289;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad289;
  { u8 a_ = M8((rbx + 0x15c1)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ad308;
  rdx = (u32)((u32)0x37u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad30;
  M64((rbp - 0x18)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad289;
  M8((rbx + 0x15c1)) = (u8)((u8)rdi);
L_1803ad289:;
  rdx = (u32)((u32)0x62u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  rcx = (rbp - 0x10);
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rbp - 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad3e7;
  { u8 a_ = M8((rbx + 0x10e0)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad3ca;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad3e7;
  rax = (u32)((u32)0x1u);
  rdi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ad308:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad289;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad289;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad289;
  rdx = (u32)((u32)0x37u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad30;
  M64((rbp - 0x18)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M8((rbx + 0x15c0)) = (u8)((u8)rax);
L_1803ad378:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad399;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad575;
L_1803ad399:;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad575;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
  rax = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ad3ca:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ced60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
  rax = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ad3e7:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad41f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad58a;
  rax = (u32)(M32((rbx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ad58a;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ad58a;
L_1803ad41f:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad58a;
  rdx = (u32)((u32)0x66u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x10));
  rcx = (rbp - 0x20);
  rax = rax & M64((u64)ext::DAT_180b6b0d0);
  M64((rbp - 0x20)) = (u64)(rax);
  rax = M64((rbp - 0x8));
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad58a;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad48d;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ad575;
L_1803ad48d:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  xmm1 = xmm0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad4dc;
  rdi = M64((rsp + 0x50));
  rax = (u32)((u32)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ad4dc:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  xmm1 = xmm0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad533;
  rdi = M64((rsp + 0x50));
  rax = (u32)((u32)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ad533:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  xmm1 = xmm0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad575;
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
L_1803ad575:;
  rax = (u32)((u32)0x1u);
  rdi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ad58a:;
  rdi = M64((rsp + 0x50));
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803acf90)

// FUNCTION: MAIN 0x1803ad730
extern "C" __declspec(safebuffers) void FUN_1803ad730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = (u32)((u8)r8);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rdi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad758;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ad758:;
  rcx = (u32)((u8)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { u32 a_ = (u32)rcx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ad858;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ad828;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ad7f8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ad7c1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad87e;
  xmm6 = xmm7;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x14u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad7b1;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad87e;
L_1803ad7b1:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  goto L_1803ad87e;
L_1803ad7c1:;
  xmm6 = xmm7;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x13u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806af024)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad7e8;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad87e;
L_1803ad7e8:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806af02c)));
  goto L_1803ad87e;
L_1803ad7f8:;
  xmm6 = xmm7;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x12u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180684a68)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad81b;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad87e;
L_1803ad81b:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067ec88)));
  goto L_1803ad87e;
L_1803ad828:;
  xmm6 = xmm7;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x11u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad84b;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad87e;
L_1803ad84b:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180681700)));
  goto L_1803ad87e;
L_1803ad858:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x10u);
  xmm6 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad873;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad87e;
L_1803ad873:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
L_1803ad87e:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad8b5;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803ad8b5;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ad8b5;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803ad8b5;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ad8b5;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
L_1803ad8b5:;
  rbx = M64((rsp + 0x50));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ad730)

// FUNCTION: MAIN 0x1803ad8d0
extern "C" __declspec(safebuffers) void FUN_1803ad8d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = (u32)((u8)r8);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rdi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ad8f8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ad8f8:;
  rcx = (u32)((u8)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { u32 a_ = (u32)rcx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ad9f8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ad9c8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ad998;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ad961;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ada1e;
  xmm6 = xmm7;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x24u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad951;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ada1e;
L_1803ad951:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  goto L_1803ada1e;
L_1803ad961:;
  xmm6 = xmm7;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x23u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806af034)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad988;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ada1e;
L_1803ad988:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806af03c)));
  goto L_1803ada1e;
L_1803ad998:;
  xmm6 = xmm7;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x22u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c88)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad9bb;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ada1e;
L_1803ad9bb:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806af028)));
  goto L_1803ada1e;
L_1803ad9c8:;
  xmm6 = xmm7;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x21u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806827d8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ad9eb;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ada1e;
L_1803ad9eb:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806af020)));
  goto L_1803ada1e;
L_1803ad9f8:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x20u);
  xmm6 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ada13;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ada1e;
L_1803ada13:;
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
L_1803ada1e:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ada55;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803ada55;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x24u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ada55;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803ada55;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x24u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ada55;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
L_1803ada55:;
  rbx = M64((rsp + 0x50));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ad8d0)

// FUNCTION: MAIN 0x1803adc00
extern "C" __declspec(safebuffers) void FUN_1803adc00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xd0ull;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r15 = (u32)((u8)r8);
  rsi = (u32)((u8)rdx);
  rdi = rcx;
  if (zf) goto L_1803adc2a;
  rax = (u32)((rsi - 0x1));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803adf9b;
L_1803adc2a:;
  M64((rsp + 0xf0)) = (u64)(rbx);
  rcx = (u64)ext::DAT_1808909c0;
  M64((rsp + 0xf8)) = (u64)(rbp);
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x100)) = (u64)(r12);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  M64((rsp + 0xc8)) = (u64)(r13);
  M64((rsp + 0xc0)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801680d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatBrushHas(4)) rax |= 1;  // OpenKami: All Brush Techniques
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r13 = (u32)((u32)0x1u);
  rbx = (u32)(!zf ? (u32)r13 : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u8)rbx);
  rax = (u32)(M32((rdi + 0x1014)));
  r12 = ((u64)&__ImageBase);
  r14 = (u32)((u32)0x9u);
  rbx = (u32)(zf ? (u32)r14 : (u32)rbx);
  rax = (u32)((u32)rax & (u32)0x1fu);
  rax = (u32)((u32)rax + (u32)0xfffffffeu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803add53;
  rcx = (u32)(M32((r12 + rax * 4 + 0x3adfa8 + ((u64)ext::DAT_1803adfa8 - (u64)&__ImageBase - 0x3adfa8))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3adcae: goto L_1803adcae; case 0x3add12: goto L_1803add12; case 0x3add24: goto L_1803add24; case 0x3add36: goto L_1803add36; case 0x3add51: goto L_1803add51; case 0x3add53: goto L_1803add53; default: LIFT_TRAP(); return; }
L_1803adcae:;
  rbp = (u32)(M32((rdi + 0x1010)));
  rcx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rbp, b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rbp = (u32)(r_); }
  rbx = (u32)((u32)0xau);
  rbx = (u32)(zf ? (u32)rcx : (u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803adce2;
  rax = (rax & ~0xffull) | (u8)((u8)0x3u);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u8)rax);
  rcx = (u32)((u32)0xbu);
  rbx = (u32)(!zf ? (u32)rcx : (u32)rbx);
L_1803adce2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803adcf7;
  { u8 a_ = (u8)rbx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803add53;
  rbx = (rbx & ~0xffull) | (u8)((u8)0xcu);
  goto L_1803add53;
L_1803adcf7:;
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803add05;
  { u8 a_ = (u8)rbx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803add53;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0xbu);
  goto L_1803add53;
L_1803add05:;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803add53;
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803add53;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x10u);
  goto L_1803add53;
L_1803add12:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x4u);
  goto L_1803add53;
L_1803add24:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x6u);
  goto L_1803add53;
L_1803add36:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  rbx = (rbx & ~0xffull) | (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803add53;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x10u);
  goto L_1803add53;
L_1803add51:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x11u);
L_1803add53:;
  { u8 a_ = (u8)rsi, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803adddc;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1808909c0;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801680d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatBrushHas(4)) rax |= 1;  // OpenKami: All Brush Techniques
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u8)rbx);
  rbx = (u32)(!zf ? (u32)r13 : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u8)rbx);
  rax = (u32)(M32((rdi + 0xf94)));
  rbx = (u32)(zf ? (u32)r14 : (u32)rbx);
  rax = (u32)((u32)rax & (u32)0x1fu);
  rax = (u32)((u32)rax + (u32)0xfffffffeu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803adddc;
  rcx = (u32)(M32((r12 + rax * 4 + 0x3adfe8 + ((u64)ext::DAT_1803adfe8 - (u64)&__ImageBase - 0x3adfe8))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3adda4: goto L_1803adda4; case 0x3addb6: goto L_1803addb6; case 0x3addc8: goto L_1803addc8; case 0x3addda: goto L_1803addda; case 0x3adddc: goto L_1803adddc; default: LIFT_TRAP(); return; }
L_1803adda4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x2u);
  goto L_1803adddc;
L_1803addb6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x4u);
  goto L_1803adddc;
L_1803addc8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x6u);
  goto L_1803adddc;
L_1803addda:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x11u);
L_1803adddc:;
  { u8 a_ = M8((rdi + 0x1010)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ade11;
  rax = (u32)((u8)rsi);
  rcx = (u32)((u32)r13);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (rax + rax * 4);
  rdx = rdx + rdx;
  rdx = (u32)(M32((r12 + rdx * 8 + 0x7a7c30 + ((u64)ext::DAT_1807a7c30 - (u64)&__ImageBase - 0x7a7c30))));
  goto L_1803adf68;
L_1803ade11:;
  r14 = (u32)((u32)0x7u);
  { u8 a_ = (u8)rbx, b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ade26;
  rcx = (u32)((u32)0xdcfu);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rbx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803ade29;
L_1803ade26:;
  r14 = (u32)((u32)r13);
L_1803ade29:;
  rbp = (rbp & ~0xffull) | (u8)((u8)0x42u);
  { u8 a_ = (u8)rbx, b_ = (u8)0x11u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ade3b;
  rcx = (u32)((u32)0x20203u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rbx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803ade3e;
L_1803ade3b:;
  rbp = (rbp & ~0xffull) | (u8)((u8)0x46u);
L_1803ade3e:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803adf01;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r15, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ade9b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803adecb;
L_1803ade9b:;
  rdx = (u32)((s32)(s8)(u8)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
L_1803adecb:;
  rax = (u32)((u8)rsi);
  r9 = (rsp + 0x40);
  r8 = (u32)((u8)rbp);
  rcx = (u32)((u32)r14);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)r8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rax + rax * 4);
  rax = (u32)((u8)rbx);
  r10 = (rax + rdx * 4);
  rdx = (u32)(M32((r12 + r10 * 4 + 0x7a7c10 + ((u64)ext::DAT_1807a7c10 - (u64)&__ImageBase - 0x7a7c10))));
  goto L_1803adf6e;
L_1803adf01:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803adf3c;
  rax = (u32)((u8)rsi);
  rcx = (rax + rax * 4);
  rax = (u32)((u8)rbx);
  rdx = (rax + rcx * 4);
  { u32 a_ = M32((r12 + rdx * 4 + 0x7a7c10 + ((u64)ext::DAT_1807a7c10 - (u64)&__ImageBase - 0x7a7c10))), b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803adf3c;
  rax = (u32)((u8)rbp);
  rdx = (u32)((u32)0x1eu);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  goto L_1803adf65;
L_1803adf3c:;
  rax = (u32)((u8)rsi);
  r8 = (u32)((u8)rbp);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)r8);
  rcx = (rax + rax * 4);
  rax = (u32)((u8)rbx);
  rdx = (rax + rcx * 4);
  rdx = (u32)(M32((r12 + rdx * 4 + 0x7a7c10 + ((u64)ext::DAT_1807a7c10 - (u64)&__ImageBase - 0x7a7c10))));
L_1803adf65:;
  rcx = (u32)((u32)r14);
L_1803adf68:;
  r8 = rdi;
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1803adf6e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rsp + 0xc8));
  r12 = M64((rsp + 0x100));
  rbp = M64((rsp + 0xf8));
  rbx = M64((rsp + 0xf0));
  r14 = M64((rsp + 0xc0));
L_1803adf9b:;
  rsp = rsp + (u64)0xd0ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803adc00)

// FUNCTION: MAIN 0x1803ae320
extern "C" __declspec(safebuffers) void FUN_1803ae320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = M64((rcx + 0x1110));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = xmm1;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ae45b;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ae45b;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ae45b;
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803ae45b;
  { u8 a_ = M8((rbx + 0xe68)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ae45b;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ae45b;
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  rax = M64((rbx + 0xa8));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803ae45b;
  xmm1 = _mm_add_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803ae45b;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rcx = rbx;
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dde20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ae45b;
  rdx = (u32)((u32)0x62u);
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
  if (zf) goto L_1803ae45b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0xb0)) = (u32)((u32)0x0u);
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aecc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  goto L_1803ae45d;
L_1803ae45b:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1803ae45d:;
  rbx = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ae320)

// FUNCTION: MAIN 0x1803ae880
extern "C" __declspec(safebuffers) void FUN_1803ae880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rbx = M64((rcx + 0x1110));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = xmm1;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ae8b3;
L_1803ae8ac:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1803aeab6;
L_1803ae8b3:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ae8ac;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x90)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ae8ac;
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x50);
  M64((rsp + 0x90)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x4c)));
  rcx = (rbp - 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdx = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbp - 0x4c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x3c)));
  rcx = (rbp - 0x30);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rbp - 0x3c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = (rbp - 0x40);
  M64((rsp + 0x28)) = (u64)(rsi);
  rdx = (rbp - 0x50);
  r9 = (u32)((u32)0x60000u);
  M64((rsp + 0x20)) = (u64)(rsi);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aeaac;
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (rbp - 0x50);
  r9 = (u32)((u32)0x60000u);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aeaac;
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x3c)));
  rcx = (rbp - 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rbp - 0x3c)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x60000u);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (rbp - 0x50);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aeaac;
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (rbp - 0x40);
  r9 = (u32)((u32)0x60000u);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (rbp - 0x50);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803aeaac;
  rdx = (u32)((rsi + 0x7));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dde20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aeaac;
  rdx = (u32)((rsi + 0x62));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d0);
  rcx = (rbp - 0x40);
  rax = rax & M64((rbp - 0x30));
  M64((rbp - 0x40)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0d8);
  rax = rax & M64((rbp - 0x28));
  M64((rbp - 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803aeaac;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aecc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((rsi + 0x1));
  goto L_1803aeaae;
L_1803aeaac:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1803aeaae:;
  rsi = M64((rsp + 0x90));
L_1803aeab6:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ae880)

// FUNCTION: MAIN 0x1803aee80
extern "C" __declspec(safebuffers) void FUN_1803aee80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rcx + 0x1188)) = (u16)((u16)rax);
  M16((rcx + 0x118c)) = (u16)((u16)rax);
  M8((rcx + 0x11ec)) = (u8)((u8)rax);
  M32((rcx + 0x1156)) = (u32)((u32)rax);
  M16((rcx + 0x115a)) = (u16)((u16)rax);
  M8((rcx + 0x11ef)) = (u8)((u8)rax);
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) { u64 v_ = LIFT_CALL(ext::FUN_1803afa90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_1803aee80)

// FUNCTION: MAIN 0x1803af020
extern "C" __declspec(safebuffers) void FUN_1803af020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u8)rax);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi & (u8)0xf0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u8)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi & (u8)0xf0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803af05f;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  goto L_1803af07b;
L_1803af05f:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af06d;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  goto L_1803af07b;
L_1803af06d:;
  rax = M64((rbx + 0x1460));
  rbp = (u32)(M8((rax + 0x1110)));
L_1803af07b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af09d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af09d;
  rcx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803af09d:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803af0b0;
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af0fa;
L_1803af0b0:;
  { u8 a_ = M8((rax + 0x24)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af0fa;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803af0fa;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1803af0fa;
  rcx = (u32)((u32)0x6u);
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xff7fu);
  rcx = rbx;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803aee80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af785;
L_1803af0fa:;
  rax = (u32)(M8((rbx + 0xe35)));
  M64((rsp + 0x30)) = (u64)(r14);
  r14 = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax, b_ = (u32)0x5eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803af39d;
  rax = (u32)(M8((r14 + rax + 0x3af840 + ((u64)ext::DAT_1803af840 - (u64)&__ImageBase - 0x3af840))));
  rcx = (u32)(M32((r14 + rax * 4 + 0x3af79c + ((u64)ext::DAT_1803af79c - (u64)&__ImageBase - 0x3af79c))));
  rcx = rcx + r14;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3af12c: goto L_1803af12c; case 0x3af139: goto L_1803af139; case 0x3af146: goto L_1803af146; case 0x3af153: goto L_1803af153; case 0x3af160: goto L_1803af160; case 0x3af16d: goto L_1803af16d; case 0x3af17a: goto L_1803af17a; case 0x3af187: goto L_1803af187; case 0x3af194: goto L_1803af194; case 0x3af1d0: goto L_1803af1d0; case 0x3af1e7: goto L_1803af1e7; case 0x3af1f4: goto L_1803af1f4; case 0x3af201: goto L_1803af201; case 0x3af20e: goto L_1803af20e; case 0x3af24a: goto L_1803af24a; case 0x3af257: goto L_1803af257; case 0x3af264: goto L_1803af264; case 0x3af271: goto L_1803af271; case 0x3af27e: goto L_1803af27e; case 0x3af28b: goto L_1803af28b; case 0x3af2a5: goto L_1803af2a5; case 0x3af2b2: goto L_1803af2b2; case 0x3af2bf: goto L_1803af2bf; case 0x3af2da: goto L_1803af2da; case 0x3af2e7: goto L_1803af2e7; case 0x3af2f4: goto L_1803af2f4; case 0x3af301: goto L_1803af301; case 0x3af30e: goto L_1803af30e; case 0x3af31b: goto L_1803af31b; case 0x3af325: goto L_1803af325; case 0x3af32f: goto L_1803af32f; case 0x3af339: goto L_1803af339; case 0x3af34f: goto L_1803af34f; case 0x3af359: goto L_1803af359; case 0x3af363: goto L_1803af363; case 0x3af36d: goto L_1803af36d; case 0x3af377: goto L_1803af377; case 0x3af381: goto L_1803af381; case 0x3af38b: goto L_1803af38b; case 0x3af395: goto L_1803af395; case 0x3af39d: goto L_1803af39d; default: LIFT_TRAP(); return; }
L_1803af12c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b2370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af139:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b2b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af146:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b3c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af153:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b5710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af160:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b5d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af16d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b6310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af17a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b68c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af187:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b6e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af194:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803af1a6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bbab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af1a6:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af1b9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b9970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af1b9:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af39d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bb8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af1d0:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af39d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bd820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af1e7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803be890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af1f4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803be9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af201:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bedc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af20e:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803af220;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af220:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af233;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af233:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af39d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af24a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c04e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af257:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c0d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af264:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c0fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af271:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c1160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af27e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c18b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af28b:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af39d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af2a5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af2b2:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803af39d;
L_1803af2bf:;
  { u64 a_ = M64((rbx + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af39d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af2da:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c37e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af2e7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c3ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af2f4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c41f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af301:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c4a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af30e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c51e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af31b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c56e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af325:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c5ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af32f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c6810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af339:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd8c)) = (u32)((u32)0x4u);
  goto L_1803af39d;
L_1803af34f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c7750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af359:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c83c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af363:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c9530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af36d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c98a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af377:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c9e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af381:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cad60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af38b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cbc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af39d;
L_1803af395:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803af39d:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af3e8;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x1188)) = (u16)((u16)rax);
  M16((rbx + 0x118c)) = (u16)((u16)rax);
  M8((rbx + 0x11ec)) = (u8)((u8)rax);
  M32((rbx + 0x1156)) = (u32)((u32)rax);
  M16((rbx + 0x115a)) = (u16)((u16)rax);
  M8((rbx + 0x11ef)) = (u8)((u8)rax);
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af780;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803afa90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af3e8:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803af780;
  rcx = (u32)(M32((r14 + rax * 4 + 0x3af8a0 + ((u64)ext::DAT_1803af8a0 - (u64)&__ImageBase - 0x3af8a0))));
  rcx = rcx + r14;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3af405: goto L_1803af405; case 0x3af412: goto L_1803af412; case 0x3af41f: goto L_1803af41f; case 0x3af42c: goto L_1803af42c; case 0x3af439: goto L_1803af439; case 0x3af446: goto L_1803af446; case 0x3af453: goto L_1803af453; case 0x3af460: goto L_1803af460; case 0x3af46d: goto L_1803af46d; case 0x3af47a: goto L_1803af47a; case 0x3af4b6: goto L_1803af4b6; case 0x3af4f2: goto L_1803af4f2; case 0x3af4ff: goto L_1803af4ff; case 0x3af50c: goto L_1803af50c; case 0x3af519: goto L_1803af519; case 0x3af526: goto L_1803af526; case 0x3af533: goto L_1803af533; case 0x3af555: goto L_1803af555; case 0x3af562: goto L_1803af562; case 0x3af56f: goto L_1803af56f; case 0x3af57c: goto L_1803af57c; case 0x3af589: goto L_1803af589; case 0x3af596: goto L_1803af596; case 0x3af5a3: goto L_1803af5a3; case 0x3af5b0: goto L_1803af5b0; case 0x3af5bd: goto L_1803af5bd; case 0x3af5ca: goto L_1803af5ca; case 0x3af5d7: goto L_1803af5d7; case 0x3af5e4: goto L_1803af5e4; case 0x3af5f1: goto L_1803af5f1; case 0x3af5fe: goto L_1803af5fe; case 0x3af60b: goto L_1803af60b; case 0x3af618: goto L_1803af618; case 0x3af625: goto L_1803af625; case 0x3af632: goto L_1803af632; case 0x3af63f: goto L_1803af63f; case 0x3af64c: goto L_1803af64c; case 0x3af659: goto L_1803af659; case 0x3af666: goto L_1803af666; case 0x3af698: goto L_1803af698; case 0x3af6a5: goto L_1803af6a5; case 0x3af6b2: goto L_1803af6b2; case 0x3af6bf: goto L_1803af6bf; case 0x3af6cc: goto L_1803af6cc; case 0x3af6d9: goto L_1803af6d9; case 0x3af6e6: goto L_1803af6e6; case 0x3af6f3: goto L_1803af6f3; case 0x3af700: goto L_1803af700; case 0x3af70a: goto L_1803af70a; case 0x3af714: goto L_1803af714; case 0x3af71e: goto L_1803af71e; case 0x3af728: goto L_1803af728; case 0x3af732: goto L_1803af732; case 0x3af73c: goto L_1803af73c; case 0x3af746: goto L_1803af746; case 0x3af750: goto L_1803af750; case 0x3af75a: goto L_1803af75a; case 0x3af764: goto L_1803af764; case 0x3af76e: goto L_1803af76e; case 0x3af778: goto L_1803af778; case 0x3af780: goto L_1803af780; default: LIFT_TRAP(); return; }
L_1803af405:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b18d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af412:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b2620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af41f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b2cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af42c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b3ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af439:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b5b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af446:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b6090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af453:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b6630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af460:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b6bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af46d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b71b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af47a:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803af48c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b7320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af48c:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af49f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b8540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af49f:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af780;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803b9a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af4b6:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803af4c8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bc300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af4c8:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af4db;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bc710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af4db:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af780;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bd890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af4f2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bdb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af4ff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bdcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af50c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803be480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af519:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803be8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af526:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803beb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af533:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803af548;
  { u8 a_ = (u8)rdi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803af548;
  { u8 a_ = (u8)rdi, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803af780;
L_1803af548:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803beee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af555:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c0340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af562:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c05c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af56f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c0da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af57c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c1010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af589:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c11f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af596:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c1310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af5a3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c13f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af5b0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c1a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af5bd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c20e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af5ca:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c2430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af5d7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c2e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af5e4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c3470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af5f1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c35a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af5fe:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c3660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af60b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c38c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af618:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c3c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af625:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c43c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af632:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c4d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af63f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c5350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af64c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c57a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af659:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c6080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af666:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((r14 + rcx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xb8))));
  M8((rbx + 0xe76)) = (u8)((u8)0xau);
  _mm_store_ss(MF((rbx + 0xb8)), xmm0);
  goto L_1803af780;
L_1803af698:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c6750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af6a5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c68c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af6b2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c6e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af6bf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c70c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af6cc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c73b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af6d9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c7480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af6e6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c7590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af6f3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c77b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af700:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c7880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af70a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c84b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af714:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c96a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af71e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803c9940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af728:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ca160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af732:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ca320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af73c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af746:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af750:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cb050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af75a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cb300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af764:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cbc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af76e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803af780;
L_1803af778:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803af780:;
  r14 = M64((rsp + 0x30));
L_1803af785:;
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803af020)

// FUNCTION: MAIN 0x1803afa90
extern "C" __declspec(safebuffers) void FUN_1803afa90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0xe8ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  M8((rcx + 0xe76)) = (u8)((u8)0xau);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b06b5;
  M64((r11 + 0x10)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x18)) = (u64)(rdi);
  M64((r11 + 0x20)) = (u64)(r14);
  M64((r11 - 0x18)) = (u64)(r15);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x3b06c0 + ((u64)ext::DAT_1803b06c0 - (u64)&__ImageBase - 0x3b06c0))));
  rdx = rdx + rcx;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3afae8: goto L_1803afae8; case 0x3afd98: goto L_1803afd98; case 0x3afe23: goto L_1803afe23; case 0x3aff98: goto L_1803aff98; case 0x3b00ca: goto L_1803b00ca; case 0x3b00e4: goto L_1803b00e4; case 0x3b01de: goto L_1803b01de; case 0x3b024b: goto L_1803b024b; case 0x3b0387: goto L_1803b0387; case 0x3b0413: goto L_1803b0413; case 0x3b0527: goto L_1803b0527; default: LIFT_TRAP(); return; }
L_1803afae8:;
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) & (u32)0xfffffffdu);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) & (u32)0xfffffffeu);
  rax = (u32)((u32)0xff7fu);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  r8 = (u32)((u32)0xa9u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)0x10u);
  r9 = rsi;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M32((rsi + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  M32((rsi + 0xb0)) = (u32)((u32)r14);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1468));
  rdx = (u32)((u32)0x40u);
  M16((rsi + 0xe3c)) = (u16)((u16)r14);
  rcx = rsi;
  r8 = (u32)((rdx - 0x3e));
  M8((rax + 0x1c61)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1310);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x43u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x41));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x45u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x43));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x42u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x46u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x44));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1460));
  rdx = (u32)((u32)0x41u);
  r8 = (u32)((rdx - 0x3f));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x10c0)) = (u32)((u32)r14);
  rdi = (u32)((u32)0xau);
  M32((rsi + 0x10c8)) = (u32)((u32)r14);
  rbx = (u32)((u32)rdi);
  M32((rsi + 0xe48)) = (u32)((u32)r14);
  M32((rsi + 0xe54)) = (u32)((u32)r14);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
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
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9040);
  M8((rax + 0x14c6)) = (u8)((u8)0x1u);
  M32((rax + 0x14bc)) = (u32)((u32)0x40000000u);
  M32((rax + 0x14c0)) = (u32)((u32)0x40000000u);
  rcx = (u64)ext::DAT_180b661e0;
  r15 = (u32)((u32)0x5u);
  M16((rax + 0x14c4)) = (u16)((u16)r15);
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) | (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180481630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (u64)ext::DAT_180b699b0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  rbx = (u32)((u32)0xfu);
  M16((rsi + 0xe3c)) = (u16)((u16)rbx);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r14);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)rbx);
  M32((rsi + 0xe10)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aed70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r8 = (u32)((r15 + 0x2d));
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((rbx - 0xb));
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xc8u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803afe01;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x49);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rbp - 0x1)) = (u32)((u32)0x80u);
  rdx = (u32)((rbx + 0x58));
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = (u32)((rbx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c8);
  M32((rax + 0x40)) = (u32)(M32((rax + 0x40)) + 1);
L_1803afd98:;
  rcx = (u32)(M16((rsi + 0xe3c)));
  { u32 n_ = F6LN30(); rax = (u32)((u32)rcx - n_); zf = n_ != 0 && (u16)rcx < n_; }   // F6 M3 (D5): death sequence, 30 Hz frames (countdown)
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  if (!zf) goto L_1803b068d;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x140));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe3c)) = (u32)((u32)r14);
  goto L_1803b068d;
L_1803afe01:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b068d;
L_1803afe23:;
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x6fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803afe55;
  r8 = (u32)((u32)0x33u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803afe55:;
  rax = (u32)((u32)0x8eu);
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803afe8f;
  r8 = (u32)((u32)0x34u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rax = (rbp + 0x67);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 - 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803afe8f:;
  rax = (u32)(M16((rsi + 0xe3e)));
  rcx = (u32)((u32)0xa3u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803afea7;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x2u);
L_1803afea7:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + F6LN30());   // F6 M3 (D5): death sequence, 30 Hz frames (count)
  rcx = rsi;
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803afed7;
  rax = (u32)((u32)0x1eu);
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  M32((rsi + 0xf54)) = (u32)((u32)r14);
L_1803afed7:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + F6LN30());   // F6 M3 (D5): death sequence, 30 Hz frames (count)
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe10)));
  rdi = (u32)((u32)0x3u);
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  rbx = rax;
  r8 = (u32)((rdi - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe10)));
  r8 = (u32)((rdi - 0x2));
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1460));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe10)));
  r9 = (u32)((rdi - 0x2));
  rcx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1460));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe10)));
  r9 = (u32)((u32)0x1u);
  rdx = (u32)((u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b0345;
L_1803aff98:;
  rax = (u32)((u32)0x8eu);
  r15 = (u32)((u32)0x5u);
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803b0060;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r8 = (u32)((rax - 0x5a));
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((r15 - 0x1));
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x3u);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r15);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d4), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x6u);
L_1803b0060:;
  rax = (u32)(M16((rsi + 0xe3e)));
  rcx = (u32)((u32)0x9bu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803b0078;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x2u);
L_1803b0078:;
  rcx = (u32)(M16((rsi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + F6LN30());   // F6 M3 (D5): death sequence, 30 Hz frames (count)
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
  { u32 n_ = F6LN30(); rax = (u32)((u32)rcx - n_); zf = n_ != 0 && (u16)rcx < n_; }   // F6 M3 (D5): death sequence, 30 Hz frames (countdown)
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  if (!zf) goto L_1803b068d;
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r15; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r15 = (u32)(r_); }
  { u32 a_ = (u32)r15; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r15 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r15);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b068d;
L_1803b00ca:;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x2u);
  rax = (u32)((u32)0x96u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  M8((rsi + 0xe36)) = (u8)((u8)0x5u);
L_1803b00e4:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x6eu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803b0123;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x49);
  M32((rbp - 0x1)) = (u32)((u32)0x80u);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = (u32)((rdx - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b0123:;
  rcx = (u32)(M16((rsi + 0xe3c)));
  { u32 n_ = F6LN30(); rax = (u32)((u32)rcx - n_); zf = n_ != 0 && (u16)rcx < n_; }   // F6 M3 (D5): death sequence, 30 Hz frames (countdown)
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  if (!zf) goto L_1803b068d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  rbx = rax;
  r8 = (u32)((rdi - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((rdi - 0x2));
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1460));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((rdi - 0x2));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1460));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)r9);
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0xbu);
  goto L_1803b068d;
L_1803b01de:;
  rcx = (u32)(M16((rsi + 0xe3c)));
  { u32 n_ = F6LN30(); rax = (u32)((u32)rcx - n_); zf = n_ != 0 && (u16)rcx < n_; }   // F6 M3 (D5): death sequence, 30 Hz frames (countdown)
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  if (!zf) goto L_1803b068d;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsi + 0xe36)) = (u8)((u8)0x7u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x140));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)r14);
  goto L_1803b068d;
L_1803b024b:;
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x50u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803b027d;
  r8 = (u32)((u32)0x36u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b027d:;
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x62u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803b02af;
  r8 = (u32)((u32)0x37u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b02af:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) + F6LN30());   // F6 M3 (D5): death sequence, 30 Hz frames (count)
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b02c9;
  M8((rsi + 0xe36)) = (u8)((u8)0x8u);
L_1803b02c9:;
  rdx = (rsi + 0xec0);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x59);
  M32((rbp - 0x59)) = (u32)((u32)r14);
  rcx = rsi;
  M32((rbp - 0x51)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + F6LN30());   // F6 M3 (D5): death sequence, 30 Hz frames (count)
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe10)));
  rdi = (u32)((u32)0x3u);
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  rbx = rax;
  r8 = (u32)((rdi - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe10)));
  r8 = (u32)((rdi - 0x2));
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b0345:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x3cu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803b068d;
  xmm0 = _mm_load_ss(MF((rsi + 0xe10)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180685920))));   // F6 M3 (D5): death sequence, 30 Hz frames (fade 1/30 per frame)
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe10)), xmm0);
  if ((cf | zf)) goto L_1803b068d;
  M32((rsi + 0xe10)) = (u32)((u32)0x3f800000u);
  goto L_1803b068d;
L_1803b0387:;
  M8((rsi + 0xe36)) = (u8)((u8)0x9u);
  rax = (u32)((u32)0xffffff38u);
  rcx = (u32)(M16((u64)ext::DAT_180b4df94));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  { u16 a_ = M16((u64)ext::DAT_180b4df96), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rcx = (rcx & ~0xffffull) | (u16)((sf != of) ? M16((u64)ext::DAT_180b4df96) : (u16)rcx);
  M16((u64)ext::DAT_180b4df94) = (u16)((u16)rcx);
  rcx = (u32)(M16((u64)ext::DAT_180b4df92));
  { u64 v_ = LIFT_CALL(ext::FUN_18043b540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  M8((rsi + 0xe76)) = (u8)((u8)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x64u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x49);
  M32((rbp - 0x1)) = (u32)((u32)0x80u);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdx - 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xa0u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b0413:;
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x50u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  M8((rsi + 0xe76)) = (u8)((u8)0x3cu);
  if (!zf) goto L_1803b044c;
  r8 = (u32)((u32)0x36u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b044c:;
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803b047e;
  r8 = (u32)((u32)0x37u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b047e:;
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x6fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  zf = zf && F6LTick30();   // F6 M3 (D5): death sequence, 30 Hz frames (one-shot on the instant)
  if (!zf) goto L_1803b04b0;
  r8 = (u32)((u32)0x35u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x31));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b04b0:;
  rcx = (u32)(M16((rsi + 0xe3c)));
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) + F6LN30());   // F6 M3 (D5): death sequence, 30 Hz frames (count)
  { u32 n_ = F6LN30(); rax = (u32)((u32)rcx - n_); zf = n_ != 0 && (u16)rcx < n_; }   // F6 M3 (D5): death sequence, 30 Hz frames (countdown)
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  if (!zf) goto L_1803b068d;
  M8((rsi + 0xe36)) = (u8)((u8)0xau);
  rdi = (u32)((u32)0x3u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xfu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b068d;
L_1803b0527:;
  M8((rsi + 0xe76)) = (u8)((u8)0x3cu);
  M32((rsi + 0xe34)) = (u32)((u32)0x2b01u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678080)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) & (u32)0xfffffffdu);
  _mm_store_ss(MF((rsi + 0xe54)), xmm1);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) & (u32)0xfffffffeu);
  rax = (u32)((u32)0xffefu);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  rcx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180446a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  rbx = rax;
  r8 = (u32)((rdi - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((rdi - 0x2));
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1460));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((rdi - 0x2));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1460));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)r9);
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1eu);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rcx);
  rax = (u32)(!zf ? (u32)r14 : (u32)rax);
  M8((u64)ext::DAT_180b6a960) = (u8)((u8)rax);
L_1803b068d:;
  r15 = M64((rsp + 0xe0));
  r14 = M64((rsp + 0x118));
  rdi = M64((rsp + 0x110));
  rbx = M64((rsp + 0x108));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_1803b06b5:;
  rsp = rsp + (u64)0xe8ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803afa90)
