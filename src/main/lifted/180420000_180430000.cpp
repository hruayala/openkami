#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180b20620[]; extern u8 DAT_1804226d8[]; extern u8 DAT_1804227dc[]; extern u8 DAT_180422c60[]; extern u8 DAT_180422d84[]; extern u8 DAT_180424464[]; extern u8 DAT_1804245b0[]; extern u8 DAT_180424670[]; extern u8 DAT_180424750[]; extern u8 DAT_180424830[]; extern u8 DAT_180424a24[]; extern u8 DAT_180424be0[]; extern u8 DAT_180426bf0[]; extern u8 DAT_180426c38[]; extern u8 DAT_18042bc78[]; extern u8 DAT_18042c3f4[]; extern u8 DAT_18042c480[]; extern u8 DAT_18042c4bc[]; extern u8 DAT_18042c504[]; extern u8 DAT_18042c614[]; extern u8 DAT_18042c6b8[]; extern u8 DAT_18042d244[]; extern u8 DAT_18042d24c[]; extern u8 DAT_18042d344[]; extern u8 DAT_18042d568[]; extern u8 DAT_18042d5a0[]; extern u8 DAT_18042d75c[]; extern u8 DAT_18042d794[]; extern u8 DAT_18042ddf0[]; extern u8 DAT_18042ddf8[]; extern u8 DAT_18042e380[]; extern u8 DAT_18042f958[]; extern u8 DAT_180670c10[]; extern u8 DAT_180671158[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675c40[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067802c[]; extern u8 DAT_18067851c[]; extern u8 DAT_180678890[]; extern u8 DAT_180679968[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679cb0[]; extern u8 DAT_18067a958[]; extern u8 DAT_18067c0ac[]; extern u8 DAT_18067d278[]; extern u8 DAT_18067d5a8[]; extern u8 DAT_180680eb4[]; extern u8 DAT_1806816f8[]; extern u8 DAT_180681704[]; extern u8 DAT_1806827f4[]; extern u8 DAT_1806831ac[]; extern u8 DAT_1806831b4[]; extern u8 DAT_1806838e0[]; extern u8 DAT_180684a80[]; extern u8 DAT_180685b74[]; extern u8 DAT_1806875f4[]; extern u8 DAT_1806ad18c[]; extern u8 DAT_1806ad2b8[]; extern u8 DAT_1806af258[]; extern u8 DAT_1806b1220[]; extern u8 DAT_1806b1240[]; extern u8 DAT_1806b12d0[]; extern u8 DAT_1806b1390[]; extern u8 DAT_1806b13a8[]; extern u8 DAT_1806b13c8[]; extern u8 DAT_1806b13e8[]; extern u8 DAT_1806b1408[]; extern u8 DAT_1806b1428[]; extern u8 DAT_1806b1448[]; extern u8 DAT_1806b1468[]; extern u8 DAT_1806b1488[]; extern u8 DAT_1806b14a8[]; extern u8 DAT_1806b14c8[]; extern u8 DAT_1806b14e8[]; extern u8 DAT_1806b1508[]; extern u8 DAT_1806b1528[]; extern u8 DAT_1806b1550[]; extern u8 DAT_1806b1578[]; extern u8 DAT_1806b159c[]; extern u8 DAT_1806b1a7c[]; extern u8 DAT_1806b1a80[]; extern u8 DAT_1806b1ac0[]; extern u8 DAT_1806b1b10[]; extern u8 DAT_1806b1b12[]; extern u8 DAT_1806b1c40[]; extern u8 DAT_1806b1ec0[]; extern u8 DAT_1806b1f70[]; extern u8 DAT_1806b2028[]; extern u8 DAT_1806b2030[]; extern u8 DAT_1806b20c0[]; extern u8 DAT_1806b20e0[]; extern u8 DAT_1806b2100[]; extern u8 DAT_1806b2120[]; extern u8 DAT_1806b2140[]; extern u8 DAT_1806b2168[]; extern u8 DAT_1806b216c[]; extern u8 DAT_1806b2170[]; extern u8 DAT_1806b2174[]; extern u8 DAT_1806b2178[]; extern u8 DAT_1806b217c[]; extern u8 DAT_1806b2180[]; extern u8 DAT_1806b2184[]; extern u8 DAT_1806b2188[]; extern u8 DAT_1806b218c[]; extern u8 DAT_1806b2190[]; extern u8 DAT_1806b2194[]; extern u8 DAT_1806b2198[]; extern u8 DAT_1806b21a0[]; extern u8 DAT_1806b21ac[]; extern u8 DAT_1806b21b8[]; extern u8 DAT_1806b21bc[]; extern u8 DAT_1806b21c0[]; extern u8 DAT_1806b21c4[]; extern u8 DAT_1806b21c8[]; extern u8 DAT_1806b21cc[]; extern u8 DAT_1806b21d0[]; extern u8 DAT_1806b21d8[]; extern u8 DAT_1806b21ec[]; extern u8 DAT_1806b21f0[]; extern u8 DAT_1806b21f4[]; extern u8 DAT_1806b21f8[]; extern u8 DAT_1806b2200[]; extern u8 DAT_1806b2204[]; extern u8 DAT_1806b2208[]; extern u8 DAT_1806b220c[]; extern u8 DAT_1806b2210[]; extern u8 DAT_1806b2214[]; extern u8 DAT_1806b2218[]; extern u8 DAT_1806b221c[]; extern u8 DAT_1806b2224[]; extern u8 DAT_1806b222c[]; extern u8 DAT_1806b2234[]; extern u8 DAT_1806b2238[]; extern u8 DAT_1806b223c[]; extern u8 DAT_1806b2244[]; extern u8 DAT_1806b224c[]; extern u8 DAT_1806b2250[]; extern u8 DAT_1806b2258[]; extern u8 DAT_1806b225c[]; extern u8 DAT_1806b2260[]; extern u8 DAT_1806b2264[]; extern u8 DAT_1806b2270[]; extern u8 DAT_1806b2280[]; extern u8 DAT_1806b2288[]; extern u8 DAT_1806b228c[]; extern u8 DAT_1806b2290[]; extern u8 DAT_1806b2294[]; extern u8 DAT_1806b2298[]; extern u8 DAT_1806b22a0[]; extern u8 DAT_1806b22a4[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba20[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9740[]; extern u8 DAT_1807a9750[]; extern u8 DAT_1807a97e0[]; extern u8 DAT_1807a99d0[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ab222[]; extern u8 DAT_1807ab224[]; extern u8 DAT_1807ad9b0[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a7c34[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_1809c1e60[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b20480[]; extern u8 DAT_180b204d0[]; extern u8 DAT_180b204d8[]; extern u8 DAT_180b204e0[]; extern u8 DAT_180b204f0[]; extern u8 DAT_180b20500[]; extern u8 DAT_180b20510[]; extern u8 DAT_180b20520[]; extern u8 DAT_180b20530[]; extern u8 DAT_180b20540[]; extern u8 DAT_180b20550[]; extern u8 DAT_180b20560[]; extern u8 DAT_180b20570[]; extern u8 DAT_180b20580[]; extern u8 DAT_180b20590[]; extern u8 DAT_180b205a0[]; extern u8 DAT_180b205a8[]; extern u8 DAT_180b205b0[]; extern u8 DAT_180b205b4[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205f4[]; extern u8 DAT_180b205f8[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180e68920[]; void FUN_18013f2e0(); void FUN_180140490(); void FUN_180140ec0(); void FUN_180145350(); void FUN_1801495f0(); void FUN_18014a3b0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180168100(); void FUN_180182ce0(); void FUN_1801af560(); void FUN_1801afc90(); void FUN_1801afed0(); void FUN_1801b16c0(); void FUN_1801b32f0(); void FUN_1801b3530(); void FUN_1801b3650(); void FUN_1801b36f0(); void FUN_1801b38d0(); void FUN_1801b3970(); void FUN_1801b48e0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b5360(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b56d0(); void FUN_1801b5860(); void FUN_1801b5a30(); void FUN_1801b5b10(); void FUN_1801b5e60(); void FUN_1801b5ef0(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1801b6400(); void FUN_1801b6b50(); void FUN_1801b6ba0(); void FUN_1801b6ca0(); void FUN_1801b6cf0(); void FUN_1801b6d40(); void FUN_1801b6f20(); void FUN_1801b71a0(); void FUN_1801b71f0(); void FUN_1801b7c50(); void FUN_1801b7d90(); void FUN_1801b7ea0(); void FUN_1801b8180(); void FUN_1801b86d0(); void FUN_1801b8750(); void FUN_1801b87a0(); void FUN_1801b9030(); void FUN_1801b9110(); void FUN_1801be040(); void FUN_1801c8b40(); void FUN_1801ca850(); void FUN_1801cbbd0(); void FUN_1801cbee0(); void FUN_1801cbfa0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc130(); void FUN_1801cc340(); void FUN_1801cc350(); void FUN_1802dbac0(); void FUN_1802f8b50(); void FUN_1802f8bf0(); void FUN_1802fe460(); void FUN_1803e0260(); void FUN_1803e21e0(); void FUN_1803e2890(); void FUN_1803e2a60(); void FUN_1803e2b50(); void FUN_1803eb840(); void FUN_1803eb8c0(); void FUN_1803eb940(); void FUN_1803ee540(); void FUN_1803ee6f0(); void FUN_1803f3260(); void FUN_1803fad10(); void FUN_180400330(); void FUN_180405d90(); void FUN_180405da0(); void FUN_18040d8a0(); void FUN_18040d8b0(); void FUN_18040d900(); void FUN_18040e6e0(); void FUN_18040e8f0(); void FUN_18040ea00(); void FUN_18040eb30(); void FUN_18040f1a0(); void FUN_18040f210(); void FUN_18040f470(); void FUN_18040f5d0(); void FUN_18040ff80(); void FUN_1804111a0(); void FUN_180415f40(); void FUN_180416840(); void FUN_180416fc0(); void FUN_180417c90(); void FUN_180417cf0(); void FUN_180417d50(); void FUN_1804204b0(); void FUN_180420580(); void FUN_1804207d0(); void FUN_180420ad0(); void FUN_180420be0(); void FUN_1804212c0(); void FUN_1804214f0(); void FUN_1804215c0(); void FUN_180421650(); void FUN_180421da0(); void FUN_180422020(); void FUN_1804225c0(); void FUN_180422b70(); void FUN_180422ca0(); void FUN_180423760(); void FUN_180423a20(); void FUN_1804243c0(); void FUN_1804244c0(); void FUN_180424530(); void FUN_1804245f0(); void FUN_1804246d0(); void FUN_180424870(); void FUN_1804248b0(); void FUN_180424a50(); void FUN_180424c30(); void FUN_180424e50(); void FUN_180425070(); void FUN_1804254a0(); void FUN_180425c20(); void FUN_180425f50(); void FUN_180426070(); void FUN_180426100(); void FUN_1804261a0(); void FUN_180426310(); void FUN_18042ba10(); void FUN_18042bb10(); void FUN_18042bb70(); void FUN_18042bcb0(); void FUN_18042c250(); void FUN_18042c6e0(); void FUN_18042cd90(); void FUN_18042ce00(); void FUN_18042d390(); void FUN_18042d820(); void FUN_18042d9a0(); void FUN_18042e110(); void FUN_18042e280(); void FUN_18042e2c0(); void FUN_18042e410(); void FUN_18042e480(); void FUN_18042e5f0(); void FUN_18042e670(); void FUN_18042ee50(); void FUN_18042f200(); void FUN_18042f980(); void FUN_18042fb90(); void FUN_1804303b0(); void FUN_180430640(); void FUN_180430cd0(); void FUN_180431720(); void FUN_180431980(); void FUN_180431b80(); void FUN_180431e90(); void FUN_180432020(); void FUN_180432a20(); void FUN_180432a50(); void FUN_180432a70(); void FUN_180432b00(); void FUN_180432f80(); void FUN_180433140(); void FUN_180436420(); void FUN_180436470(); void FUN_180436500(); void FUN_180436530(); void FUN_180436610(); void FUN_180436620(); void FUN_180436630(); void FUN_1804366f0(); void FUN_180436730(); void FUN_180436d40(); void FUN_1804379c0(); void FUN_180437b30(); void FUN_18043abd0(); void FUN_18043abf0(); void FUN_18043ae10(); void FUN_18043afe0(); void FUN_18043b0c0(); void FUN_18044a160(); void FUN_18044e470(); void FUN_180457610(); void FUN_1804965d0(); void FUN_180496830(); void FUN_180496e90(); void FUN_180496f50(); void FUN_180496f80(); void FUN_1804971a0(); void FUN_1804971f0(); void FUN_180647ee0(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d74e(); void FUN_18065d784(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1804204f0
extern "C" __declspec(safebuffers) void FUN_1804204f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180417d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rbx + 0x50)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180420564;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18042054f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042056c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180420ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rax = (u32)(M32((rcx + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042056c;
  { u64 v_ = LIFT_CALL(ext::FUN_180415f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a90b8);
  M32((rax + 0x98)) = (u32)((u32)0x2u);
  { u8 a_ = M8((rbx + 0x61)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18042054f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804207d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x61)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180420564:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180420580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042056c:;
  { u8 a_ = M8((rbx + 0x61)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804204f0)

// FUNCTION: MAIN 0x180420580
extern "C" __declspec(safebuffers) void FUN_180420580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  r14 = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804206db;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804207ba;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804207ba;
  r8 = M64((r14 + 0x8));
  rdx = (u32)((u32)0x11u);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rbx = (r14 + 0x18);
  rcx = rbx;
  r8 = (u32)((rdx - 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804207ba;
  rdx = (u32)((u32)0x11u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2014u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x20u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((r14 + 0x7c)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x80)) = (u32)((u32)rax);
  rax = (u32)(M32((r14 + 0x48)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804206a6;
  M8((r14 + 0x63)) = (u8)((u8)0x1u);
L_18042067d:;
  rdx = (u32)((u32)0x3u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180420be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x50)) = (u8)(M8((r14 + 0x50)) + 1);
  M16((r14 + 0x51)) = (u16)((u16)0x0u);
  M8((r14 + 0x53)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_1804206a6:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804206b7;
  M8((r14 + 0x65)) = (u8)((u8)0x0u);
  M8((r14 + 0x63)) = (u8)((u8)0x0u);
  goto L_18042067d;
L_1804206b7:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804206c8;
  M8((r14 + 0x65)) = (u8)((u8)0x1u);
  M8((r14 + 0x63)) = (u8)((u8)0x0u);
  goto L_18042067d;
L_1804206c8:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((r14 + 0x63)) = (u8)((u8)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x2u);
  M8((r14 + 0x65)) = (u8)((u8)rax);
  goto L_18042067d;
L_1804206db:;
  M64((rsp + 0x40)) = (u64)(rbp);
  M16((r14 + 0x61)) = (u16)((u16)0x0u);
  rcx = M64((u64)ext::DAT_1807aa0a0);
  M64((rsp + 0x48)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180457610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((r14 + 0x60)) = (u8)((u8)rax);
  rsi = (u32)((u32)rbp);
  rbx = (r14 + 0x66);
L_180420710:;
  rdi = (u32)((u32)rbp);
L_180420712:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180420729;
  M8((rbx)) = (u8)((u8)rbp);
  goto L_180420743;
L_180420729:;
  r8 = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b205c0;
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180436500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx)) = (u8)((u8)rax);
L_180420743:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + 1;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180420712;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180420710;
  rdi = M64((rsp + 0x50));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
  rsi = M64((rsp + 0x48));
  M8((r14 + 0x64)) = (u8)((u8)rbp);
L_180420770:;
  rcx = (s64)(s32)(u32)rbp;
  rax = (r14 + rcx * 4);
  { u8 a_ = M8((rcx + rax + 0x66)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180420784;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042078e;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
L_180420784:;
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180420770;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
L_18042078e:;
  rdx = (u64)ext::DAT_1806b1220;
  M8((r14 + 0x65)) = (u8)((u8)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180417cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x51)) = (u8)(M8((r14 + 0x51)) + 1);
  rbp = M64((rsp + 0x40));
  M16((r14 + 0x52)) = (u16)((u16)0x0u);
L_1804207ba:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180420580)

// FUNCTION: MAIN 0x1804207d0
extern "C" __declspec(safebuffers) void FUN_1804207d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180420812;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804209f7;
  { u8 a_ = M8((rbx + 0x7b)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); M8((rbx + 0x7b)) = (u8)(r_); }
  if (!sf) goto L_1804209f7;
  M32((rbx + 0x50)) = (u32)((u32)0x2u);
  goto L_1804209f7;
L_180420812:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804209f7;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804208dd;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x48)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804208ca;
  M8((rbx + 0x7b)) = (u8)((u8)0xeu);
  rdi = (u32)((u32)0x4u);
  M16((rbx + 0x51)) = (u16)((u16)0x1u);
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
  goto L_1804209f7;
L_1804208ca:;
  M8((rbx + 0x7b)) = (u8)((u8)rdi);
  M16((rbx + 0x51)) = (u16)((u16)0x1u);
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
  goto L_1804209f7;
L_1804208dd:;
  { u8 a_ = M8((rbx + 0x63)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804209f7;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042096b;
  rax = (u32)(M8((rbx + 0x64)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804209ec;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M8((rbx + 0x64)) = (u8)((u8)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x88u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1u);
  goto L_1804209ec;
L_18042096b:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804209f7;
  rcx = (u32)((s32)(s8)M8((rbx + 0x60)));
  rdx = (u32)((s32)(s8)M8((rbx + 0x64)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804209ec;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M8((rbx + 0x64)) = (u8)((u8)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r8 = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x2u);
L_1804209ec:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804204b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x65)) = (u8)((u8)rax);
L_1804209f7:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = M32((rbx + 0x80)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180420a4a;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x20)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x20u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x1c)) = (u32)((u32)rcx);
  rcx = (rbx + 0x18);
  M64((rbp - 0x18)) = (u64)(rcx);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x80)) = (u32)((u32)rsi);
L_180420a4a:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0x7c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180420a9e;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x20u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x18);
  M32((rbp - 0x1c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x7c)) = (u32)((u32)rcx);
L_180420a9e:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180420be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x18);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804207d0)

// FUNCTION: MAIN 0x180420f80
extern "C" __declspec(safebuffers) void FUN_180420f80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804210db;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804210c0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804210f7;
  r8 = M64((rbx + 0x8));
  rdx = (u32)((rcx + 0x1b));
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0x40)) = (u64)(rsi);
  M64((rsp + 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rsi = (rbx + 0x18);
  rcx = rsi;
  r8 = (u32)((rdx - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rsi;
  r8 = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xcdu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x13u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x6c)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x70)) = (u32)((u32)rax);
  rdx = (u32)((u32)0xcbu);
  r8 = (u32)(M32((u64)ext::DAT_180b205f4));
  rcx = rsi;
  { u32 a_ = (u32)r8; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 & (u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_180421070:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804214f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x63u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180421070;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xcfu);
  M8((rbx + 0x69)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xc9u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x50)) = (u8)(M8((rbx + 0x50)) + 1);
  rdi = M64((rsp + 0x48));
  rsi = M64((rsp + 0x40));
  M8((rbx + 0x69)) = (u8)((u8)0x0u);
  M16((rbx + 0x51)) = (u16)((u16)0x0u);
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804210c0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804210f7;
  M16((rbx + 0x52)) = (u16)((u16)0x0u);
  M8((rbx + 0x51)) = (u8)(M8((rbx + 0x51)) + 1);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804210db:;
  rdx = (u64)ext::DAT_1806b1240;
  M8((rbx + 0x68)) = (u8)((u8)0x0u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x51)) = (u8)(M8((rbx + 0x51)) + 1);
  M16((rbx + 0x52)) = (u16)((u16)0x0u);
L_1804210f7:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180420f80)

// FUNCTION: MAIN 0x180421100
extern "C" __declspec(safebuffers) void FUN_180421100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804212c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rbx + 0x18);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4bu);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x60);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x68)) = (u64)((u64)0x800ull);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804211c8;
L_180421180:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180421180;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x50)) = (u32)((u32)0x2u);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804211c8:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180421215;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x40)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x13u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  rcx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x70)) = (u32)((u32)rdi);
L_180421215:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0x6c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180421269;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x13u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x54)) = (u32)((u32)rcx);
  rcx = (rsp + 0x50);
  M64((rsp + 0x58)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x6c)) = (u32)((u32)rcx);
L_180421269:;
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180421100)

// FUNCTION: MAIN 0x1804212c0
extern "C" __declspec(safebuffers) void FUN_1804212c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rbx = (u32)(M32((u64)ext::DAT_180b205f4));
  r14 = rcx;
  { u32 a_ = (u32)rbx; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rcx = (rbp - 0x20);
  rdx = (u32)((u32)0x4fu);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180421394;
  rcx = (u32)(M8((r14 + 0x69)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)rsi);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax - (u32)0xffffff9eu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804214d8;
  rdx = (u32)((u8)rcx);
  M64((rsp + 0x80)) = (u64)(rdi);
  rdi = (u32)((rcx + 0x1));
  r8 = (r8 & ~0xffull) | (u8)((u8)0xcfu);
  rcx = (r14 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xc9u);
  rcx = (r14 + 0x18);
  rdx = (u32)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  M8((r14 + 0x69)) = (u8)((u8)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x80));
  goto L_1804214d8;
L_180421394:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804213e9;
  rax = (u32)(M8((r14 + 0x69)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804214d8;
  rdx = (u32)((u8)rax);
  rdx = (u32)((u32)rdx - 1);
  goto L_1804214a3;
L_1804213e9:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180421447;
  rax = (u32)(M8((r14 + 0x69)));
  { u8 a_ = (u8)rax, b_ = (u8)0x63u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180421437;
  rdx = (u32)((u32)0x5du);
  goto L_1804214a3;
L_180421437:;
  { u8 a_ = (u8)rax, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804214d8;
  rdx = (u32)((u8)rax);
  rdx = (u32)((u32)rdx - (u32)0xbu);
  goto L_1804214a3;
L_180421447:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804214d8;
  rax = (u32)(M8((r14 + 0x69)));
  { u8 a_ = (u8)rax, b_ = (u8)0x58u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180421496;
  rdx = (u32)((u8)rax);
  rdx = (u32)((u32)rdx + (u32)0xbu);
  goto L_1804214a3;
L_180421496:;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804214d8;
  { u8 a_ = (u8)rax, b_ = (u8)0x63u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804214d8;
  rdx = (u32)((u32)0x63u);
L_1804214a3:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180421650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804214d8:;
  rcx = r14;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804215c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804212c0)

// FUNCTION: MAIN 0x1804218d0
extern "C" __declspec(safebuffers) void FUN_1804218d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_1806b12d0;
L_1804218e0:;
  { u32 a_ = (u32)rdx, b_ = M32((rcx)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804218f4;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804218e0;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_1804218f4:;
  rdx = (u32)((u32)rax);
  rcx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u64)ext::DAT_180b205f8;
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (rax + rdx * 4);
L_180421920:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180421920;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804366f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180421976;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180421976:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804218d0)

// FUNCTION: MAIN 0x180421ae0
extern "C" __declspec(safebuffers) void FUN_180421ae0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (s64)(s32)(u32)rdx;
  r8 = ((u64)&__ImageBase);
  rcx = (rax + rax * 2);
  { u32 a_ = M32((r8 + rcx * 4 + 0x7ab224 + ((u64)ext::DAT_1807ab224 - (u64)&__ImageBase - 0x7ab224))), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180421b7b;
  rax = (u32)((s32)(s16)M16((r8 + rcx * 4 + 0x7ab222 + ((u64)ext::DAT_1807ab222 - (u64)&__ImageBase - 0x7ab222))));
  r9 = (u32)((u32)0x80000000u);
  rdx = (u32)((u32)rax);
  rcx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (r8 + rdx * 4);
  r8 = (r8 + 0xb20620 + ((u64)ext::DAT_180b20620 - (u64)&__ImageBase - 0xb20620));
L_180421b30:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180421b30;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180421b7b;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rcx);
  M64((rsp + 0x28)) = (u64)(rcx);
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((rcx + 0x2));
  r8 = (u32)((rcx + 0x25));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180421b7b:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180421ae0)

// FUNCTION: MAIN 0x180421d30
extern "C" __declspec(safebuffers) void FUN_180421d30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rax = (u32)(M8((rcx + 0x105)));
  r9 = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180421d93;
L_180421d50:;
  r11 = (u32)(M8((r9 + 0x10f)));
  rax = (r9 + 0x10f);
  r8 = (u32)((u32)0xeu);
L_180421d70:;
  rcx = (u32)(M8((rax - 0x1)));
  M8((rax)) = (u8)((u8)rcx);
  rax = (rax - 0x1);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_180421d70;
  M8((r9 + 0x101)) = (u8)((u8)r11);
  rax = (u32)(M8((r9 + 0x105)));
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180421d50;
L_180421d93:;
  rbx = M64((rsp + 0x8));
  LIFT_RET
}
LIFT_STUB(FUN_180421d30)

// FUNCTION: MAIN 0x180421da0
extern "C" __declspec(safebuffers) void FUN_180421da0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  if (!zf) goto L_180421de6;
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d5a8)));
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b159c));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d5a8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180421de6:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806838e0)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm1));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ad0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180685b74)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180421da0)

// FUNCTION: MAIN 0x180421ed0
extern "C" __declspec(safebuffers) void FUN_180421ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0x51)));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180421ff5;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180421ffa;
  rcx = M64((u64)ext::DAT_1807a8b50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8b50);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180681704));
  M32((rax + 0x2c)) = (u32)((u32)0x3eb851ecu);
  M32((rax + 0x28)) = (u32)((u32)0x3eb851ecu);
  M32((rax + 0x24)) = (u32)((u32)0x3eb851ecu);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_1807a8b50);
  if (!zf) goto L_180421f8a;
  M32((rax + 0x1c)) = (u32)((u32)0x3f666666u);
  M32((rax + 0x18)) = (u32)((u32)0x3f666666u);
L_180421f50:;
  rax = (u32)((rbx - 0x1));
  rcx = rdi;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0xfc))));
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180421da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  xmm2 = xmm6;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180422020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180421f50;
  goto L_180421ffa;
L_180421f8a:;
  M32((rax + 0x18)) = (u32)((u32)0x3f4ccccdu);
  rax = M64((u64)ext::DAT_1807a8b50);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  M32((rax + 0x1c)) = (u32)((u32)0x3f666666u);
L_180421fb0:;
  rax = (u32)((rbx - 0x4));
  rcx = rdi;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm6 = _mm_add_ss(xmm6, xmm8);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0xfc))));
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180421da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  xmm2 = xmm6;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180422020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180421fb0;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  goto L_180421ffa;
L_180421ff5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180423760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180421ffa:;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180423a20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180421ed0)

// FUNCTION: MAIN 0x180422620
extern "C" __declspec(safebuffers) void FUN_180422620_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804226d0;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4226d8 + ((u64)ext::DAT_1804226d8 - (u64)&__ImageBase - 0x4226d8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x422646: goto L_180422646; case 0x42264e: goto L_18042264e; case 0x422656: goto L_180422656; case 0x42265e: goto L_18042265e; case 0x422666: goto L_180422666; case 0x42266e: goto L_18042266e; case 0x422676: goto L_180422676; case 0x42267e: goto L_18042267e; case 0x422686: goto L_180422686; case 0x42268e: goto L_18042268e; case 0x422696: goto L_180422696; case 0x42269e: goto L_18042269e; case 0x4226a6: goto L_1804226a6; case 0x4226ae: goto L_1804226ae; case 0x4226b6: goto L_1804226b6; default: LIFT_TRAP(); return; }
L_180422646:;
  r8 = (u32)((u32)0x21u);
  goto L_1804226bc;
L_18042264e:;
  r8 = (u32)((u32)0x22u);
  goto L_1804226bc;
L_180422656:;
  r8 = (u32)((u32)0x23u);
  goto L_1804226bc;
L_18042265e:;
  r8 = (u32)((u32)0x14u);
  goto L_1804226bc;
L_180422666:;
  r8 = (u32)((u32)0x13u);
  goto L_1804226bc;
L_18042266e:;
  r8 = (u32)((u32)0x24u);
  goto L_1804226bc;
L_180422676:;
  r8 = (u32)((u32)0x25u);
  goto L_1804226bc;
L_18042267e:;
  r8 = (u32)((u32)0x26u);
  goto L_1804226bc;
L_180422686:;
  r8 = (u32)((u32)0x27u);
  goto L_1804226bc;
L_18042268e:;
  r8 = (u32)((u32)0x2au);
  goto L_1804226bc;
L_180422696:;
  r8 = (u32)((u32)0x2bu);
  goto L_1804226bc;
L_18042269e:;
  r8 = (u32)((u32)0x28u);
  goto L_1804226bc;
L_1804226a6:;
  r8 = (u32)((u32)0x2cu);
  goto L_1804226bc;
L_1804226ae:;
  r8 = (u32)((u32)0x2du);
  goto L_1804226bc;
L_1804226b6:;
  r8 = (u32)((u32)0x29u);
L_1804226bc:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804226d0:;
  rax = r8;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180422620)

// FUNCTION: MAIN 0x180422720
extern "C" __declspec(safebuffers) void FUN_180422720_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804227d2;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4227dc + ((u64)ext::DAT_1804227dc - (u64)&__ImageBase - 0x4227dc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x422746: goto L_180422746; case 0x42274e: goto L_18042274e; case 0x422756: goto L_180422756; case 0x42275e: goto L_18042275e; case 0x422766: goto L_180422766; case 0x42276e: goto L_18042276e; case 0x422776: goto L_180422776; case 0x42277e: goto L_18042277e; case 0x422788: goto L_180422788; case 0x422790: goto L_180422790; case 0x422798: goto L_180422798; case 0x4227a0: goto L_1804227a0; case 0x4227a8: goto L_1804227a8; case 0x4227b0: goto L_1804227b0; case 0x4227b8: goto L_1804227b8; default: LIFT_TRAP(); return; }
L_180422746:;
  r8 = (u32)((u32)0x1u);
  goto L_1804227be;
L_18042274e:;
  r8 = (u32)((u32)0x2u);
  goto L_1804227be;
L_180422756:;
  r8 = (u32)((u32)0x3u);
  goto L_1804227be;
L_18042275e:;
  r8 = (u32)((u32)0x15u);
  goto L_1804227be;
L_180422766:;
  r8 = (u32)((u32)0x16u);
  goto L_1804227be;
L_18042276e:;
  r8 = (u32)((u32)0x4u);
  goto L_1804227be;
L_180422776:;
  r8 = (u32)((u32)0x5u);
  goto L_1804227be;
L_18042277e:;
  rdx = (u32)((u32)0x6u);
  r8 = (u32)((u32)rdx);
  goto L_1804227c3;
L_180422788:;
  r8 = (u32)((u32)0x7u);
  goto L_1804227be;
L_180422790:;
  r8 = (u32)((u32)0xau);
  goto L_1804227be;
L_180422798:;
  r8 = (u32)((u32)0xbu);
  goto L_1804227be;
L_1804227a0:;
  r8 = (u32)((u32)0x8u);
  goto L_1804227be;
L_1804227a8:;
  r8 = (u32)((u32)0xcu);
  goto L_1804227be;
L_1804227b0:;
  r8 = (u32)((u32)0xdu);
  goto L_1804227be;
L_1804227b8:;
  r8 = (u32)((u32)0x9u);
L_1804227be:;
  rdx = (u32)((u32)0x6u);
L_1804227c3:;
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804227d2:;
  rax = r8;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180422720)

// FUNCTION: MAIN 0x180422820
extern "C" __declspec(safebuffers) void FUN_180422820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r10 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M8((rcx + 0x100)) = (u8)((u8)0xau);
  rsi = (rcx + 0x101);
  M64((rcx + 0x4c)) = (u64)(rbx);
  M64((rcx + 0xf8)) = (u64)(rbx);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rcx + 0xe0)) = (u64)(rbx);
  rdi = rcx;
  M8((rcx + 0x110)) = (u8)((u8)rbx);
  rcx = rsi;
  M64((rsi)) = (u64)(rax);
  M32((rsi + 0x8)) = (u32)((u32)rax);
  M16((rsi + 0xc)) = (u16)((u16)rax);
  M8((rsi + 0xe)) = (u8)((u8)rax);
L_180422870:;
  M8((rcx)) = (u8)((u8)rax);
  rcx = (rcx + 0x1);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180422870;
  rcx = (rdi + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180432a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804228bc;
  rbx = (u32)((u32)0x4u);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_1804228bc:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804228e6;
  rbx = (u32)((u32)0x2u);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_1804228e6:;
  rdx = (u32)((u32)0x1eu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422910;
  rbx = (u32)((u32)0x1u);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422910:;
  rdx = (u32)((u32)0x10u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422935;
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422935:;
  rdx = (u32)((u32)0xau);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042295f;
  rbx = (u32)((u32)0xeu);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_18042295f:;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422989;
  rbx = (u32)((u32)0xdu);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422989:;
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804229b3;
  rbx = (u32)((u32)0xcu);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_1804229b3:;
  rdx = (u32)((u32)0xdu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804229dd;
  rbx = (u32)((u32)0xbu);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_1804229dd:;
  rdx = (u32)((u32)0x13u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422a07;
  rbx = (u32)((u32)0xau);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422a07:;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422a31;
  rbx = (u32)((u32)0x9u);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422a31:;
  rbx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422a5d;
  rbx = (u32)((u32)0x8u);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422a5d:;
  rdx = (u32)((u32)0x19u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422a87;
  rbx = (u32)((u32)0x7u);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422a87:;
  rdx = (u32)((u32)0xcu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422aae;
  rbx = (u32)((u32)0x6u);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422aae:;
  rdx = (u32)((u32)0x16u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422ad5;
  rbx = (u32)((u32)0x5u);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rbx);
  goto L_180422b14;
L_180422ad5:;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422b0e;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_1807a9740));
  rax = (u32)(zf ? (u32)rbx : (u32)rax);
  rbx = (u32)((u32)rax);
  M32((u64)ext::DAT_1807a9740) = (u32)((u32)rax);
  goto L_180422b14;
L_180422b0e:;
  rbx = (u32)(M32((u64)ext::DAT_1807a9740));
L_180422b14:;
  rax = (u32)(M8((rdi + 0x105)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180422b5e;
L_180422b20:;
  r10 = (u32)(M8((rdi + 0x10f)));
  rdx = (rdi + 0x10f);
  r8 = (u32)((u32)0xeu);
L_180422b40:;
  rax = (u32)(M8((rdx - 0x1)));
  M8((rdx)) = (u8)((u8)rax);
  rdx = (rdx - 0x1);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_180422b40;
  M8((rsi)) = (u8)((u8)r10);
  rax = (u32)(M8((rdi + 0x105)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180422b20;
L_180422b5e:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180422820)

// FUNCTION: MAIN 0x180422b70
extern "C" __declspec(safebuffers) void FUN_180422b70_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 ^ (u8)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180422c54;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x422c60 + ((u64)ext::DAT_180422c60 - (u64)&__ImageBase - 0x422c60))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x422b96: goto L_180422b96; case 0x422ba0: goto L_180422ba0; case 0x422baa: goto L_180422baa; case 0x422bb4: goto L_180422bb4; case 0x422bbe: goto L_180422bbe; case 0x422bc5: goto L_180422bc5; case 0x422bcc: goto L_180422bcc; case 0x422c0c: goto L_180422c0c; case 0x422c13: goto L_180422c13; case 0x422c1a: goto L_180422c1a; case 0x422c21: goto L_180422c21; case 0x422c28: goto L_180422c28; case 0x422c2f: goto L_180422c2f; case 0x422c36: goto L_180422c36; case 0x422c3d: goto L_180422c3d; default: LIFT_TRAP(); return; }
L_180422b96:;
  rdx = (u32)((u32)0xcu);
  goto L_180422c42;
L_180422ba0:;
  rdx = (u32)((u32)0x6u);
  goto L_180422c42;
L_180422baa:;
  rdx = (u32)((u32)0x4u);
  goto L_180422c42;
L_180422bb4:;
  rdx = (u32)((u32)0x5u);
  goto L_180422c42;
L_180422bbe:;
  rdx = (u32)((u32)0x13u);
  goto L_180422c42;
L_180422bc5:;
  rdx = (u32)((u32)0x10u);
  goto L_180422c42;
L_180422bcc:;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180422c00;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180422c00;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rax = (u32)((u8)r8);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180422c00:;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 ^ (u8)r8);
  rax = (u32)((u8)r8);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180422c0c:;
  rdx = (u32)((u32)0xau);
  goto L_180422c42;
L_180422c13:;
  rdx = (u32)((u32)0x16u);
  goto L_180422c42;
L_180422c1a:;
  rdx = (u32)((u32)0x12u);
  goto L_180422c42;
L_180422c21:;
  rdx = (u32)((u32)0x8u);
  goto L_180422c42;
L_180422c28:;
  rdx = (u32)((u32)0x17u);
  goto L_180422c42;
L_180422c2f:;
  rdx = (u32)((u32)0x19u);
  goto L_180422c42;
L_180422c36:;
  rdx = (u32)((u32)0x1eu);
  goto L_180422c42;
L_180422c3d:;
  rdx = (u32)((u32)0xdu);
L_180422c42:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
L_180422c54:;
  rax = (u32)((u8)r8);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180422b70)

// FUNCTION: MAIN 0x180422ca0
extern "C" __declspec(safebuffers) void FUN_180422ca0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180422d7c;
  rax = (s64)(s32)(u32)rdx;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x422d84 + ((u64)ext::DAT_180422d84 - (u64)&__ImageBase - 0x422d84))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x422cc8: goto L_180422cc8; case 0x422cd1: goto L_180422cd1; case 0x422cda: goto L_180422cda; case 0x422ce3: goto L_180422ce3; case 0x422cec: goto L_180422cec; case 0x422cf5: goto L_180422cf5; case 0x422cfe: goto L_180422cfe; case 0x422d07: goto L_180422d07; case 0x422d10: goto L_180422d10; case 0x422d19: goto L_180422d19; case 0x422d22: goto L_180422d22; case 0x422d2b: goto L_180422d2b; case 0x422d34: goto L_180422d34; case 0x422d3d: goto L_180422d3d; case 0x422d46: goto L_180422d46; default: LIFT_TRAP(); return; }
L_180422cc8:;
  rcx = (u64)ext::DAT_1806b13a8;
  goto L_180422d4d;
L_180422cd1:;
  rcx = (u64)ext::DAT_1806b13c8;
  goto L_180422d4d;
L_180422cda:;
  rcx = (u64)ext::DAT_1806b13e8;
  goto L_180422d4d;
L_180422ce3:;
  rcx = (u64)ext::DAT_1806b1408;
  goto L_180422d4d;
L_180422cec:;
  rcx = (u64)ext::DAT_1806b1428;
  goto L_180422d4d;
L_180422cf5:;
  rcx = (u64)ext::DAT_1806b1448;
  goto L_180422d4d;
L_180422cfe:;
  rcx = (u64)ext::DAT_1806b1468;
  goto L_180422d4d;
L_180422d07:;
  rcx = (u64)ext::DAT_1806b1488;
  goto L_180422d4d;
L_180422d10:;
  rcx = (u64)ext::DAT_1806b14a8;
  goto L_180422d4d;
L_180422d19:;
  rcx = (u64)ext::DAT_1806b14c8;
  goto L_180422d4d;
L_180422d22:;
  rcx = (u64)ext::DAT_1806b14e8;
  goto L_180422d4d;
L_180422d2b:;
  rcx = (u64)ext::DAT_1806b1508;
  goto L_180422d4d;
L_180422d34:;
  rcx = (u64)ext::DAT_1806b1528;
  goto L_180422d4d;
L_180422d3d:;
  rcx = (u64)ext::DAT_1806b1550;
  goto L_180422d4d;
L_180422d46:;
  rcx = (u64)ext::DAT_1806b1578;
L_180422d4d:;
  r9 = (u32)((u32)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (u64)ext::DAT_1809a8c40;
  rdx = (rbx + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xf8)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180422d7c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180422ca0)

// FUNCTION: MAIN 0x180422f50
extern "C" __declspec(safebuffers) void FUN_180422f50_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x51)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_180423069;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423069;
  r8 = M64((rdi + 0x8));
  rdx = (u32)((u32)0x6u);
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x18);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = (rdi + 0x18);
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0xb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  r8 = (u32)((rdx + 0x16));
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((rdx + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0xf0)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  M32((rdi + 0xf4)) = (u32)((u32)rax);
  M32((rdi + 0x50)) = (u32)((u32)0x1u);
L_180423069:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180422f50)

// FUNCTION: MAIN 0x180423070
extern "C" __declspec(safebuffers) void FUN_180423070_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
L_180423090:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180423090;
  rcx = (u32)((s32)(s8)M8((rbx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804231dc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180423206;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180423126;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804230ff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042334f;
  rcx = (rbx + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180432a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042334f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804225c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x1u);
  goto L_18042334f;
L_1804230ff:;
  rcx = (rbx + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180432f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180423346;
L_180423126:;
  rcx = (rbx + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180432b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180432a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042334f;
  rcx = (rbx + 0x18);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042334f;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x48)) = (u64)(rdi);
  M64((rsp + 0x50)) = (u64)((u64)0x800ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x90)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = M64((rsp + 0x50)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1804231a8;
  { u64 a_ = M64((rsp + 0x58)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042334f;
L_1804231a8:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x52)) = (u16)((u16)rdi);
  goto L_18042334c;
L_1804231dc:;
  rdx = (u32)(M8((rbx + 0x105)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180422ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804231fd;
  M16((rbx + 0x51)) = (u16)((u16)0x2u);
  M8((rbx + 0x53)) = (u8)((u8)rax);
  goto L_18042334f;
L_1804231fd:;
  M8((rbx + 0x51)) = (u8)(M8((rbx + 0x51)) + 1);
  M16((rbx + 0x52)) = (u16)((u16)0x0u);
L_180423206:;
  rdx = (u32)(M32((rbx + 0xf8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042334f;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042334f;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x105)));
  r8 = (u32)((u32)r8 + (u32)0x2000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x90)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423277;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042327a;
L_180423277:;
  rax = rdi;
L_18042327a:;
  M64((rbx + 0xe8)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0xe0));
  rdx = (rsp + 0xa0);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe8));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423311;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042330a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180423303;
  rcx = (u32)((u32)0x11u);
  goto L_180423316;
L_180423303:;
  rcx = (u32)((u32)0x13u);
  goto L_180423316;
L_18042330a:;
  rcx = (u32)((u32)0x12u);
  goto L_180423316;
L_180423311:;
  rcx = (u32)((u32)0x14u);
L_180423316:;
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0x105)));
  rcx = (rbx + 0x60);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M32((rsp + 0x20)) = (u32)((u32)rdx);
  r9 = (u64)ext::DAT_1806b1390;
  rdx = (u32)((u32)0x6u);
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180433140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180423346:;
  M16((rbx + 0x52)) = (u16)((u16)0x0u);
L_18042334c:;
  M8((rbx + 0x51)) = (u8)(M8((rbx + 0x51)) + 1);
L_18042334f:;
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180423070)

// FUNCTION: MAIN 0x180423360
extern "C" __declspec(safebuffers) void FUN_180423360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x37);
  rsp = rsp - (u64)0xd0ull;
  rbx = rcx;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180423527;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804234a5;
  rdx = (u32)((r14 + 0x4a));
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x11);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042341c;
  rdx = (u32)(M8((rbx + 0x105)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180422b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423411;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0x84u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x2u);
  goto L_1804235d5;
L_180423411:;
  r8 = (u32)((u32)0x95u);
  goto L_1804235c5;
L_18042341c:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x51);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x49)) = (u64)((u64)0x1000ull);
  rcx = (rbp + 0xf);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0xf);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804235d5;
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
  rcx = M64((u64)ext::DAT_1807a90b8);
  rsp = rsp + (u64)0xd0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180416840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804234a5:;
L_1804234b0:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804234b0;
  xmm0 = _mm_load_ss(MF((rbx + 0xfc)));
  xmm0 = _mm_sub_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_1806827f4)), F6LS()));   // F6: cSubScrFude scroll step
  M8((rbx + 0x100)) = (u8)(M8((rbx + 0x100)) - F6LN30());
  _mm_store_ss(MF((rbx + 0xfc)), xmm0);
  { u8 a_ = M8((rbx + 0x100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1804235d5;
  M32((rbx + 0x50)) = (u32)((u32)0x1u);
  rdi = (rbx + 0x101);
  M32((rbx + 0xfc)) = (u32)((u32)r14);
  rsi = (rbx + 0x102);
  M8((rbx + 0x100)) = (u8)((u8)0xau);
  rcx = (u32)((u32)0x10u);
  rax = (u32)(M8((rdi)));
  while (rcx) { M8(rdi) = M8(rsi); rsi += 1; rdi += 1; --rcx; }
  M8((rbx + 0x10f)) = (u8)((u8)rax);
  goto L_1804235a7;
L_180423527:;
L_180423530:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180423530;
  xmm0 = _mm_load_ss(MF((rbx + 0xfc)));
  xmm0 = _mm_add_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_1806827f4)), F6LS()));   // F6: cSubScrFude scroll step
  M8((rbx + 0x100)) = (u8)(M8((rbx + 0x100)) - F6LN30());
  _mm_store_ss(MF((rbx + 0xfc)), xmm0);
  { u8 a_ = M8((rbx + 0x100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1804235d5;
  rdx = (rbx + 0x10f);
  M32((rbx + 0x50)) = (u32)((u32)0x1u);
  M32((rbx + 0xfc)) = (u32)((u32)r14);
  rdi = (u32)((u32)0xeu);
  M8((rbx + 0x100)) = (u8)((u8)0xau);
  rsi = (u32)(M8((rdx)));
L_180423590:;
  rax = (u32)(M8((rdx - 0x1)));
  M8((rdx)) = (u8)((u8)rax);
  rdx = (rdx - 0x1);
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180423590;
  M8((rbx + 0x101)) = (u8)((u8)rsi);
L_1804235a7:;
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x83u);
L_1804235c5:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804235d5:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x41);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x41);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x39)) = (u64)((u64)0x4000ull);
  rcx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042362e;
  { u8 a_ = M8((rbx + 0x51)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042366c;
  M32((rbx + 0x50)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0xd0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18042362e:;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x31)) = (u64)(r14);
  rcx = (rbp - 0x21);
  M64((rbp - 0x29)) = (u64)((u64)0x8000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x19)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042365f;
  { u64 a_ = M64((rbp - 0x21)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042366c;
L_18042365f:;
  { u8 a_ = M8((rbx + 0x51)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042366c;
  M32((rbx + 0x50)) = (u32)((u32)0x201u);
L_18042366c:;
  rsp = rsp + (u64)0xd0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180423360)

// FUNCTION: MAIN 0x180423c20
extern "C" __declspec(safebuffers) void FUN_180423c20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((s32)(s8)M8((rcx + 0x11)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423c34;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) { u64 v_ = LIFT_CALL(ext::FUN_180424e50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180423c34:;
  { u64 v_ = LIFT_CALL(ext::FUN_180425c20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180423c20)

// FUNCTION: MAIN 0x180423c90
extern "C" __declspec(safebuffers) void FUN_180423c90_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x10)));
  rdx = (u32)((u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423dc0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180423cd1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180423e84;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423e84;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180423cd1:;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423e84;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180423db8;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)(M32((rdi + 0x14)));
  M64((rsp + 0x58)) = (u64)(rbx);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804246d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u32)((u32)0x9eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a90b8);
  rbx = M64((rax + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180424530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rax);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_180426070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a90b8);
  rbx = M64((rax + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804245f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rax);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804261a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x58));
  M8((rdi + 0x8)) = (u8)((u8)0x1u);
L_180423db8:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180423dc0:;
  rdx = (u32)(M32((rdi + 0x14)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rdi + 0x10)) = (u8)((u8)rcx);
  rax = (u32)((rdx - 0x10));
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180423e41;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804246d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x14)));
  rcx = (u64)ext::DAT_180b20480;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180423e08;
  r8 = (u32)((u32)0x2107u);
  goto L_180423e4e;
L_180423e08:;
  rax = (u32)((u32)0x2123u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((rax - 0x1));
  r8 = (u32)((rax - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18040ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0x14)));
  rax = (u32)((u32)0x126u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  r8 = (u32)((u32)0x84u);
  rax = M64((u64)ext::DAT_18079bef8);
  M16((rax + 0x2de)) = (u16)((u16)rcx);
  goto L_180423e5d;
L_180423e41:;
  r8 = (u32)((u32)0x210eu);
  rcx = (u64)ext::DAT_180b20480;
L_180423e4e:;
  M8((rdi + 0x10)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040e8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x95u);
L_180423e5d:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180423e84:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180423c90)

// FUNCTION: MAIN 0x180423ee0
extern "C" __declspec(safebuffers) void FUN_180423ee0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((s32)(s8)M8((rcx + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804240f0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180423fef;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180423fbe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180423f62;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042420c;
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_18040f470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_18040f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042420c;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10)) = (u8)(M8((rdi + 0x10)) + 1);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_18040ff80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180423f5a:;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  goto L_18042420c;
L_180423f62:;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042420c;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180423f5a;
  M8((rdi + 0x10)) = (u8)(M8((rdi + 0x10)) + 1);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_18040f1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1807a97e0;
  rdx = (u32)((u32)0x2u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_18040f5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042420c;
L_180423fbe:;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042420c;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rcx + (u64)0x590ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fad10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  goto L_18042420c;
L_180423fef:;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042420c;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180423f5a;
  rax = M64((u64)ext::DAT_1807a90b8);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = M64((rax + 0xf8));
  M32((rcx + 0x70)) = (u32)((u32)rsi);
  rdx = (u32)(M32((rdi + 0x14)));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804243c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042406d;
  rax = (u32)(M32((rdi + 0x14)));
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  rax = (u32)((u32)rax + (u32)0xffffff70u);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042420c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  goto L_180424171;
L_18042406d:;
  M8((rdi + 0x10)) = (u8)((u8)0x2u);
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804243c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x14)));
  rcx = (u64)ext::DAT_180b20480;
  rbx = (u32)((u16)rax);
  r8 = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18040e8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rax = (u32)((rbx - 0x2112));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804240d5;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0x84u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042420c;
L_1804240d5:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0x95u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042420c;
L_1804240f0:;
  rdx = (u32)(M32((rdi + 0x14)));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042419b;
  { u32 a_ = M32((rdi + 0x14)), b_ = (u32)0x9eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042412d;
  rdx = (u32)((u32)0x9eu);
  M8((rdi + 0x10)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)0x210eu);
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040e8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042416c;
L_18042412d:;
  rcx = (u32)(M16((rdi + 0x14)));
  rax = (u32)((u32)0x126u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  M8((rdi + 0x10)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_18079bef8);
  M16((rax + 0x2de)) = (u16)((u16)rcx);
  rax = (u32)((u32)0x211eu);
  rdx = (u32)(M32((rdi + 0x14)));
  rcx = (u64)ext::DAT_180b20480;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((rax - 0x1));
  r8 = (u32)((rax - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18040ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042416c:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_180424171:;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042420c;
L_18042419b:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x95u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + 0x14)));
  rax = (u32)((u32)0x126u);
  M8((rdi + 0x10)) = (u8)((u8)0x2u);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)rax);
  rcx = M64((u64)ext::DAT_18079bef8);
  M16((rcx + 0x2de)) = (u16)((u16)rdx);
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804243c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x14)));
  rcx = (u64)ext::DAT_180b20480;
  r8 = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18040e8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042420c:;
  rbx = M64((rsp + 0x58));
  rax = (u32)((u8)rbp);
  rbp = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180423ee0)

// FUNCTION: MAIN 0x1804243c0
extern "C" __declspec(safebuffers) void FUN_1804243c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s32)M32((rcx + 0x70));
  { u32 a_ = (u32)rax, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042445b;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x424464 + ((u64)ext::DAT_180424464 - (u64)&__ImageBase - 0x424464))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4243e0: goto L_1804243e0; case 0x4243e6: goto L_1804243e6; case 0x4243ec: goto L_1804243ec; case 0x4243f2: goto L_1804243f2; case 0x4243f8: goto L_1804243f8; case 0x4243fe: goto L_1804243fe; case 0x424404: goto L_180424404; case 0x42440a: goto L_18042440a; case 0x424410: goto L_180424410; case 0x424416: goto L_180424416; case 0x42441c: goto L_18042441c; case 0x424422: goto L_180424422; case 0x424428: goto L_180424428; case 0x42442e: goto L_18042442e; case 0x424434: goto L_180424434; case 0x42443a: goto L_18042443a; case 0x424440: goto L_180424440; case 0x424446: goto L_180424446; case 0x42444c: goto L_18042444c; case 0x424452: goto L_180424452; case 0x424458: goto L_180424458; case 0x42445b: goto L_18042445b; default: LIFT_TRAP(); return; }
L_1804243e0:;
  rax = (u32)((u32)0x2102u);
  LIFT_RET
L_1804243e6:;
  rax = (u32)((u32)0x2100u);
  LIFT_RET
L_1804243ec:;
  rax = (u32)((u32)0x2101u);
  LIFT_RET
L_1804243f2:;
  rax = (u32)((u32)0x2103u);
  LIFT_RET
L_1804243f8:;
  rax = (u32)((u32)0x2104u);
  LIFT_RET
L_1804243fe:;
  rax = (u32)((u32)0x2109u);
  LIFT_RET
L_180424404:;
  rax = (u32)((u32)0x2106u);
  LIFT_RET
L_18042440a:;
  rax = (u32)((u32)0x2112u);
  LIFT_RET
L_180424410:;
  rax = (u32)((u32)0x2113u);
  LIFT_RET
L_180424416:;
  rax = (u32)((u32)0x2110u);
  LIFT_RET
L_18042441c:;
  rax = (u32)((u32)0x2111u);
  LIFT_RET
L_180424422:;
  rax = (u32)((u32)0x210au);
  LIFT_RET
L_180424428:;
  rax = (u32)((u32)0x2105u);
  LIFT_RET
L_18042442e:;
  rax = (u32)((u32)0x2107u);
  LIFT_RET
L_180424434:;
  rax = (u32)((u32)0x2108u);
  LIFT_RET
L_18042443a:;
  rax = (u32)((u32)0x210eu);
  LIFT_RET
L_180424440:;
  rax = (u32)((u32)0x2114u);
  LIFT_RET
L_180424446:;
  rax = (u32)((u32)0x2115u);
  LIFT_RET
L_18042444c:;
  rax = (u32)((u32)0x211fu);
  LIFT_RET
L_180424452:;
  rax = (u32)((u32)0x2124u);
  LIFT_RET
L_180424458:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18042445b:;
  rax = (u32)((u32)0x210fu);
  LIFT_RET
}
LIFT_STUB(FUN_1804243c0)

// FUNCTION: MAIN 0x180424530
extern "C" __declspec(safebuffers) void FUN_180424530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx + (u32)0xfffff9e0u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804245ab;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4245b0 + ((u64)ext::DAT_1804245b0 - (u64)&__ImageBase - 0x4245b0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x424551: goto L_180424551; case 0x424557: goto L_180424557; case 0x42455d: goto L_18042455d; case 0x424563: goto L_180424563; case 0x424569: goto L_180424569; case 0x42456f: goto L_18042456f; case 0x424575: goto L_180424575; case 0x42457b: goto L_18042457b; case 0x424581: goto L_180424581; case 0x424587: goto L_180424587; case 0x42458d: goto L_18042458d; case 0x424593: goto L_180424593; case 0x424599: goto L_180424599; case 0x42459f: goto L_18042459f; case 0x4245a5: goto L_1804245a5; default: LIFT_TRAP(); return; }
L_180424551:;
  rax = (u32)((u32)0x10u);
  LIFT_RET
L_180424557:;
  rax = (u32)((u32)0x11u);
  LIFT_RET
L_18042455d:;
  rax = (u32)((u32)0x12u);
  LIFT_RET
L_180424563:;
  rax = (u32)((u32)0x13u);
  LIFT_RET
L_180424569:;
  rax = (u32)((u32)0x14u);
  LIFT_RET
L_18042456f:;
  rax = (u32)((u32)0x15u);
  LIFT_RET
L_180424575:;
  rax = (u32)((u32)0x16u);
  LIFT_RET
L_18042457b:;
  rax = (u32)((u32)0x17u);
  LIFT_RET
L_180424581:;
  rax = (u32)((u32)0x18u);
  LIFT_RET
L_180424587:;
  rax = (u32)((u32)0x19u);
  LIFT_RET
L_18042458d:;
  rax = (u32)((u32)0x1au);
  LIFT_RET
L_180424593:;
  rax = (u32)((u32)0x1bu);
  LIFT_RET
L_180424599:;
  rax = (u32)((u32)0x1cu);
  LIFT_RET
L_18042459f:;
  rax = (u32)((u32)0x1du);
  LIFT_RET
L_1804245a5:;
  rax = (u32)((u32)0x1eu);
  LIFT_RET
L_1804245ab:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180424530)

// FUNCTION: MAIN 0x1804245f0
extern "C" __declspec(safebuffers) void FUN_1804245f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx + (u32)0xfffff9d0u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042466b;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x424670 + ((u64)ext::DAT_180424670 - (u64)&__ImageBase - 0x424670))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x424611: goto L_180424611; case 0x424617: goto L_180424617; case 0x42461d: goto L_18042461d; case 0x424623: goto L_180424623; case 0x424629: goto L_180424629; case 0x42462f: goto L_18042462f; case 0x424635: goto L_180424635; case 0x42463b: goto L_18042463b; case 0x424641: goto L_180424641; case 0x424647: goto L_180424647; case 0x42464d: goto L_18042464d; case 0x424653: goto L_180424653; case 0x424659: goto L_180424659; case 0x42465f: goto L_18042465f; case 0x424665: goto L_180424665; default: LIFT_TRAP(); return; }
L_180424611:;
  rax = (u32)((u32)0x10u);
  LIFT_RET
L_180424617:;
  rax = (u32)((u32)0x11u);
  LIFT_RET
L_18042461d:;
  rax = (u32)((u32)0x12u);
  LIFT_RET
L_180424623:;
  rax = (u32)((u32)0x13u);
  LIFT_RET
L_180424629:;
  rax = (u32)((u32)0x14u);
  LIFT_RET
L_18042462f:;
  rax = (u32)((u32)0x15u);
  LIFT_RET
L_180424635:;
  rax = (u32)((u32)0x16u);
  LIFT_RET
L_18042463b:;
  rax = (u32)((u32)0x17u);
  LIFT_RET
L_180424641:;
  rax = (u32)((u32)0x18u);
  LIFT_RET
L_180424647:;
  rax = (u32)((u32)0x19u);
  LIFT_RET
L_18042464d:;
  rax = (u32)((u32)0x1au);
  LIFT_RET
L_180424653:;
  rax = (u32)((u32)0x1bu);
  LIFT_RET
L_180424659:;
  rax = (u32)((u32)0x1cu);
  LIFT_RET
L_18042465f:;
  rax = (u32)((u32)0x1du);
  LIFT_RET
L_180424665:;
  rax = (u32)((u32)0x1eu);
  LIFT_RET
L_18042466b:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1804245f0)

// FUNCTION: MAIN 0x1804246d0
extern "C" __declspec(safebuffers) void FUN_1804246d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx + (u32)0xfffffff0u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180424748;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x424750 + ((u64)ext::DAT_180424750 - (u64)&__ImageBase - 0x424750))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4246ee: goto L_1804246ee; case 0x4246f4: goto L_1804246f4; case 0x4246fa: goto L_1804246fa; case 0x424700: goto L_180424700; case 0x424706: goto L_180424706; case 0x42470c: goto L_18042470c; case 0x424712: goto L_180424712; case 0x424718: goto L_180424718; case 0x42471e: goto L_18042471e; case 0x424724: goto L_180424724; case 0x42472a: goto L_18042472a; case 0x424730: goto L_180424730; case 0x424736: goto L_180424736; case 0x42473c: goto L_18042473c; case 0x424742: goto L_180424742; default: LIFT_TRAP(); return; }
L_1804246ee:;
  rax = (u32)((u32)0x620u);
  LIFT_RET
L_1804246f4:;
  rax = (u32)((u32)0x621u);
  LIFT_RET
L_1804246fa:;
  rax = (u32)((u32)0x622u);
  LIFT_RET
L_180424700:;
  rax = (u32)((u32)0x623u);
  LIFT_RET
L_180424706:;
  rax = (u32)((u32)0x624u);
  LIFT_RET
L_18042470c:;
  rax = (u32)((u32)0x62au);
  LIFT_RET
L_180424712:;
  rax = (u32)((u32)0x62bu);
  LIFT_RET
L_180424718:;
  rax = (u32)((u32)0x62cu);
  LIFT_RET
L_18042471e:;
  rax = (u32)((u32)0x62du);
  LIFT_RET
L_180424724:;
  rax = (u32)((u32)0x62eu);
  LIFT_RET
L_18042472a:;
  rax = (u32)((u32)0x625u);
  LIFT_RET
L_180424730:;
  rax = (u32)((u32)0x626u);
  LIFT_RET
L_180424736:;
  rax = (u32)((u32)0x627u);
  LIFT_RET
L_18042473c:;
  rax = (u32)((u32)0x628u);
  LIFT_RET
L_180424742:;
  rax = (u32)((u32)0x629u);
  LIFT_RET
L_180424748:;
  rax = (u32)((u32)0xffffu);
  LIFT_RET
}
LIFT_STUB(FUN_1804246d0)

// FUNCTION: MAIN 0x1804247b0
extern "C" __declspec(safebuffers) void FUN_1804247b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx + (u32)0xfffffff0u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180424828;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x424830 + ((u64)ext::DAT_180424830 - (u64)&__ImageBase - 0x424830))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4247ce: goto L_1804247ce; case 0x4247d4: goto L_1804247d4; case 0x4247da: goto L_1804247da; case 0x4247e0: goto L_1804247e0; case 0x4247e6: goto L_1804247e6; case 0x4247ec: goto L_1804247ec; case 0x4247f2: goto L_1804247f2; case 0x4247f8: goto L_1804247f8; case 0x4247fe: goto L_1804247fe; case 0x424804: goto L_180424804; case 0x42480a: goto L_18042480a; case 0x424810: goto L_180424810; case 0x424816: goto L_180424816; case 0x42481c: goto L_18042481c; case 0x424822: goto L_180424822; default: LIFT_TRAP(); return; }
L_1804247ce:;
  rax = (u32)((u32)0x630u);
  LIFT_RET
L_1804247d4:;
  rax = (u32)((u32)0x631u);
  LIFT_RET
L_1804247da:;
  rax = (u32)((u32)0x632u);
  LIFT_RET
L_1804247e0:;
  rax = (u32)((u32)0x633u);
  LIFT_RET
L_1804247e6:;
  rax = (u32)((u32)0x634u);
  LIFT_RET
L_1804247ec:;
  rax = (u32)((u32)0x63au);
  LIFT_RET
L_1804247f2:;
  rax = (u32)((u32)0x63bu);
  LIFT_RET
L_1804247f8:;
  rax = (u32)((u32)0x63cu);
  LIFT_RET
L_1804247fe:;
  rax = (u32)((u32)0x63du);
  LIFT_RET
L_180424804:;
  rax = (u32)((u32)0x63eu);
  LIFT_RET
L_18042480a:;
  rax = (u32)((u32)0x635u);
  LIFT_RET
L_180424810:;
  rax = (u32)((u32)0x636u);
  LIFT_RET
L_180424816:;
  rax = (u32)((u32)0x637u);
  LIFT_RET
L_18042481c:;
  rax = (u32)((u32)0x638u);
  LIFT_RET
L_180424822:;
  rax = (u32)((u32)0x639u);
  LIFT_RET
L_180424828:;
  rax = (u32)((u32)0x63fu);
  LIFT_RET
}
LIFT_STUB(FUN_1804247b0)

// FUNCTION: MAIN 0x1804248b0
extern "C" __declspec(safebuffers) void FUN_1804248b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbp = rcx;
  rdx = (u32)((u32)0x5u);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((s32)(s16)(u16)rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180424903;
  M64((rsp + 0x30)) = (u64)(rsi);
L_1804248e1:;
  rdx = (u32)((rbx + 0x70));
  r8 = (u32)((u32)0x80808080u);
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804248e1;
  rsi = M64((rsp + 0x30));
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18042491c;
L_180424903:;
  rdx = (u32)((rbx + 0x70));
  r8 = (u32)((u32)0x20808080u);
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180424903;
L_18042491c:;
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804248b0)

// FUNCTION: MAIN 0x180424980
extern "C" __declspec(safebuffers) void FUN_180424980_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180424a1a;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x424a24 + ((u64)ext::DAT_180424a24 - (u64)&__ImageBase - 0x424a24))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4249a5: goto L_1804249a5; case 0x4249ac: goto L_1804249ac; case 0x4249b3: goto L_1804249b3; case 0x4249ba: goto L_1804249ba; case 0x4249c1: goto L_1804249c1; case 0x4249c8: goto L_1804249c8; case 0x4249cf: goto L_1804249cf; case 0x4249d6: goto L_1804249d6; default: LIFT_TRAP(); return; }
L_1804249a5:;
  rbx = (u32)((u32)0xbu);
  goto L_1804249db;
L_1804249ac:;
  rbx = (u32)((u32)0x95u);
  goto L_1804249db;
L_1804249b3:;
  rbx = (u32)((u32)0x96u);
  goto L_1804249db;
L_1804249ba:;
  rbx = (u32)((u32)0x97u);
  goto L_1804249db;
L_1804249c1:;
  rbx = (u32)((u32)0x98u);
  goto L_1804249db;
L_1804249c8:;
  rbx = (u32)((u32)0x9cu);
  goto L_1804249db;
L_1804249cf:;
  rbx = (u32)((u32)0x9du);
  goto L_1804249db;
L_1804249d6:;
  rbx = (u32)((u32)0xcdu);
L_1804249db:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804249f3;
L_1804249eb:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804249f3:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804249eb;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180424a1a:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180424980)

// FUNCTION: MAIN 0x180424ad0
extern "C" __declspec(safebuffers) void FUN_180424ad0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = ((u64)&__ImageBase);
  rbx = (u32)((u32)rdi);
L_180424af0:;
  rax = (s64)(s32)(u32)rbx;
  rcx = (rax + rax * 2);
  { u32 a_ = M32((rsi + rcx * 4 + 0x7ab224 + ((u64)ext::DAT_1807ab224 - (u64)&__ImageBase - 0x7ab224))), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180424bba;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180424bba;
  rax = (u32)((rbx - 0x10));
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180424ba2;
  rax = (u32)((rbx - 0x10));
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)(M32((rsi + rcx * 4 + 0x424be0 + ((u64)ext::DAT_180424be0 - (u64)&__ImageBase - 0x424be0))));
  rax = rax + rsi;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x424b39: goto L_180424b39; case 0x424b40: goto L_180424b40; case 0x424b47: goto L_180424b47; case 0x424b4e: goto L_180424b4e; case 0x424b55: goto L_180424b55; case 0x424b5c: goto L_180424b5c; case 0x424b63: goto L_180424b63; case 0x424b6a: goto L_180424b6a; case 0x424b71: goto L_180424b71; case 0x424b78: goto L_180424b78; case 0x424b7f: goto L_180424b7f; case 0x424b86: goto L_180424b86; case 0x424b8d: goto L_180424b8d; case 0x424b94: goto L_180424b94; case 0x424b9b: goto L_180424b9b; default: LIFT_TRAP(); return; }
L_180424b39:;
  rcx = (u32)((u32)0x620u);
  goto L_180424ba7;
L_180424b40:;
  rcx = (u32)((u32)0x621u);
  goto L_180424ba7;
L_180424b47:;
  rcx = (u32)((u32)0x622u);
  goto L_180424ba7;
L_180424b4e:;
  rcx = (u32)((u32)0x623u);
  goto L_180424ba7;
L_180424b55:;
  rcx = (u32)((u32)0x624u);
  goto L_180424ba7;
L_180424b5c:;
  rcx = (u32)((u32)0x62au);
  goto L_180424ba7;
L_180424b63:;
  rcx = (u32)((u32)0x62bu);
  goto L_180424ba7;
L_180424b6a:;
  rcx = (u32)((u32)0x62cu);
  goto L_180424ba7;
L_180424b71:;
  rcx = (u32)((u32)0x62du);
  goto L_180424ba7;
L_180424b78:;
  rcx = (u32)((u32)0x62eu);
  goto L_180424ba7;
L_180424b7f:;
  rcx = (u32)((u32)0x625u);
  goto L_180424ba7;
L_180424b86:;
  rcx = (u32)((u32)0x626u);
  goto L_180424ba7;
L_180424b8d:;
  rcx = (u32)((u32)0x627u);
  goto L_180424ba7;
L_180424b94:;
  rcx = (u32)((u32)0x628u);
  goto L_180424ba7;
L_180424b9b:;
  rcx = (u32)((u32)0x629u);
  goto L_180424ba7;
L_180424ba2:;
  rcx = (u32)((u32)0xffffu);
L_180424ba7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180424bba;
  rdi = (u32)((u32)rdi + 1);
L_180424bba:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180424af0;
  rbx = M64((rsp + 0x30));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180424ad0)

// FUNCTION: MAIN 0x180424c30
extern "C" __declspec(safebuffers) void FUN_180424c30_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((s32)(s8)M8((rcx + 0x15)));
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180424cf5;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180424d2d;
  rdx = (u32)(M32((rbx + 0x10)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180424d2d;
  r8 = M64((rbx));
L_180424c80:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180424c80;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180424cbd;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180424cbd:;
  M64((rbx + 0x18)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0x8));
  rdx = (rsp + 0x58);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  rax = M64((rbx + 0x18));
  M64((rcx + 0xa0)) = (u64)(rax);
  M8((rbx + 0x14)) = (u8)(M8((rbx + 0x14)) + 1);
  M8((rbx + 0x15)) = (u8)((u8)0x0u);
  goto L_180424d2d;
L_180424cf5:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x15)) = (u8)((u8)rdx);
  rcx = (s64)(s8)M8((rbx + 0x16));
  rax = (u64)ext::DAT_1807a9750;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M32((rsp + 0x20)) = (u32)((u32)0x155608u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x2));
  rdx = M64((rbx + 0x8));
  rcx = M64((rax + rcx * 8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10)) = (u32)((u32)rax);
L_180424d2d:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180424c30)

// FUNCTION: MAIN 0x180424d40
extern "C" __declspec(safebuffers) void FUN_180424d40_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)((s32)(s8)M8((rcx + 0x16)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180424d6d;
  M8((rcx + 0x16)) = (u8)((u8)rdx);
  rdx = (u32)(M32((rcx + 0x10)));
  M16((rcx + 0x14)) = (u16)((u16)0x1u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180424d6d;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180424d6d:;
  rdx = (u32)((s32)(s8)M8((rbx + 0x14)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180424db3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180424da6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180424df8;
  rcx = M64((rbx));
  rax = (u32)(M8((rcx + 0x3b)));
  { u8 a_ = (u8)rax, b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180424d9b;
  M8((rbx + 0x14)) = (u8)((u8)0x0u);
  M8((rcx + 0x3b)) = (u8)((u8)0x38u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180424d9b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x8u);
  M8((rcx + 0x3b)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180424da6:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180424c30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180424db3:;
  rcx = M64((rbx));
  rax = (u32)(M8((rcx + 0x3b)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180424df3;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x14)) = (u8)((u8)rdx);
  M8((rcx + 0x3b)) = (u8)((u8)rax);
  r8 = M64((rbx));
L_180424dd1:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180424dd1;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180424df3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x8u);
  M8((rcx + 0x3b)) = (u8)((u8)rax);
L_180424df8:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180424d40)

// FUNCTION: MAIN 0x180424e00
extern "C" __declspec(safebuffers) void FUN_180424e00_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180424e25;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180424e2d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804254a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180424e2d;
L_180424e25:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180425070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180424e2d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x4c)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180424e00)

// FUNCTION: MAIN 0x180424e50
extern "C" __declspec(safebuffers) void FUN_180424e50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180424fa3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180424f53;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180425059;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425059;
  rdx = (u32)(M32((rsi + 0x14)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180424a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdi = (u32)((u32)rax);
  rsi = M64((rcx + 0xf8));
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180424f04;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180424ee3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180424f32;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)rbx);
  goto L_180424f26;
L_180424ee3:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_180424f23;
L_180424f04:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_180424f23:;
  r9 = (u32)((u32)rbx);
L_180424f26:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180424f32:;
  rdx = (u32)((rdi + 0x1e));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180424f53:;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425059;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180424f91;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rax);
  r8 = (u32)(M32((rsi + 0x14)));
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_180425f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180424f91:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180424fa3:;
  rdx = (u32)(M32((rsi + 0x14)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180424a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180424fe7;
  rcx = (u32)(M16((rsi + 0x14)));
  rax = (u32)((u32)0x126u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  M8((rsi + 0x10)) = (u8)((u8)0x2u);
  rax = M64((u64)ext::DAT_18079bef8);
  r8 = (u32)((u32)0x211bu);
  M16((rax + 0x2de)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b20480;
  rdx = (u32)(M32((rsi + 0x14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18040e8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042502c;
L_180424fe7:;
  rcx = (u64)ext::DAT_180b205c0;
  M8((rsi + 0x10)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180436630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0x14)));
  rcx = (u64)ext::DAT_180b20480;
  r8 = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18040e6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042502c:;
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
L_180425059:;
  rbx = M64((rsp + 0x58));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180424e50)

// FUNCTION: MAIN 0x180425070
extern "C" __declspec(safebuffers) void FUN_180425070_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x51)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_18042548f;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042548f;
  r8 = M64((rdi + 0x8));
  rdx = (u32)((u32)0x4u);
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0x50)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rsi = (rdi + 0x18);
  rcx = rsi;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042548a;
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = rsi;
  M64((rsp + 0x48)) = (u64)(rbp);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x7du);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804248b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809a8c40;
  rcx = (u32)((u32)0x155608u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  M64((rdi + 0x68)) = (u64)(rax);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x78)) = (u64)(rax);
  rcx = (rdi + 0x98);
  M64((rdi + 0x80)) = (u64)(rbx);
  M32((rdi + 0x88)) = (u32)((u32)0x0u);
  M16((rdi + 0x8c)) = (u16)((u16)0x0u);
  M8((rdi + 0x8e)) = (u8)((u8)0xffu);
  M8((rax + 0x3b)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040f1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180424530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180426070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804245f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804261a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)(u16)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6du);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x238));
  rcx = (rdi + 0x238);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rdi + 0x238);
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180405d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad18c));
  rcx = (rdi + 0x238);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b1a7c));
  { u64 v_ = LIFT_CALL(ext::FUN_180405da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180425240;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180425240:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b205c0;
  r9 = (u32)((u32)rbx);
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180436d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x1eu);
  rcx = rsi;
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042529c;
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042529c:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804252cb;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804252cb:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b205c0;
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180436d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x1fu);
  rcx = rsi;
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425327;
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1fu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180425327:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xcdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180425356;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180425356:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b205c0;
  r9 = (u32)((u32)rbp);
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180436d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x20u);
  rcx = rsi;
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804253b7;
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804253b7:;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0x2c0)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x48));
  M32((rdi + 0x2c4)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180425452;
  rcx = rdi;
  M8((rdi + 0x60)) = (u8)((u8)0x0u);
  M32((rdi + 0x50)) = (u32)((u32)0x501u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804254a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180425452:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180425475;
  rcx = rdi;
  M8((rdi + 0x60)) = (u8)((u8)0x1u);
  M32((rdi + 0x50)) = (u32)((u32)0x201u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804254a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180425475:;
  M8((rdi + 0x50)) = (u8)(M8((rdi + 0x50)) + 1);
  rcx = rdi;
  M16((rdi + 0x51)) = (u16)((u16)0x0u);
  M8((rdi + 0x53)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804254a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042548a:;
  rsi = M64((rsp + 0x50));
L_18042548f:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180425070)

// FUNCTION: MAIN 0x180425650
extern "C" __declspec(safebuffers) void FUN_180425650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rdx = (u32)((s32)(s8)M8((rcx + 0x52)));
  rdi = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425974;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804256c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804258ee;
  rdx = (u32)((s32)(s8)M8((rdi + 0x60)));
  rcx = (rdi + 0x18);
  rdx = (u32)((u32)rdx + (u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804258ee;
  { u8 a_ = M8((rdi + 0x60)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rdi + 0x53)) = (u8)((u8)0x0u);
  if (zf) goto L_1804256b8;
  M16((rdi + 0x51)) = (u16)((u16)0x2u);
  goto L_1804258ee;
L_1804256b8:;
  M16((rdi + 0x51)) = (u16)((u16)0x4u);
  goto L_1804258ee;
L_1804256c3:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425752;
  { u8 a_ = M8((rdi + 0x60)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804258ee;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  M8((rdi + 0x60)) = (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  goto L_1804258ee;
L_180425752:;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x8)) = (u64)(rax);
  if (!zf) goto L_18042589e;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042589e;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1804257d4;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804258ee;
L_1804257d4:;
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
  M8((rdi + 0x52)) = (u8)(M8((rdi + 0x52)) + 1);
  rcx = (rdi + 0x18);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x18);
  { u8 a_ = M8((rdi + 0x60)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042585e;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804258ee;
L_18042585e:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804258ee;
L_18042589e:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u8 a_ = M8((rdi + 0x60)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180425958;
  r8 = (u32)((u32)0x83u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x60)) = (u8)((u8)rbx);
L_1804258d5:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804258ee:;
  { u8 a_ = M8((rdi + 0x60)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rdi + 0x18);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x78u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x210du);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x78u);
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rax = (u32)((u32)0x2120u);
  { u8 a_ = M8((rdi + 0x60)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(!zf ? (u32)rax : (u32)r8);
  rbx = M64((rsp + 0x78));
  rdi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180425958:;
  r8 = (u32)((u32)0x85u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180416840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804258ee;
L_180425974:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = (rdi + 0x18);
  M8((rdi + 0x52)) = (u8)((u8)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x60)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804258d5;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804258ee;
}
LIFT_STUB(FUN_180425650)

// FUNCTION: MAIN 0x180425c20
extern "C" __declspec(safebuffers) void FUN_180425c20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((s32)(s8)M8((rcx + 0x10)));
  rsi = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425d4d;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180425c72;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180425e48;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425e48;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180425c72:;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425e48;
  rcx = (u64)ext::DAT_180b20480;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180425d25;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180425cfd;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_180425d3b;
  rax = M64((u64)ext::DAT_1807a90b8);
  rbx = M64((rax + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180424530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdi = (u32)((u32)rax);
  rbx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804245f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rax);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_180426070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  goto L_180425d00;
L_180425cfd:;
  rdx = (u32)(M32((rsi + 0x14)));
L_180425d00:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804261a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180425d25:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)(M32((rsi + 0x14)));
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_180426070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180425d3b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180425d4d:;
  rax = M64((u64)ext::DAT_1807a90b8);
  rbx = M64((rax + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180424530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((rsi + 0x14)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180425dc6;
  rax = M64((u64)ext::DAT_1807a90b8);
  rbx = M64((rax + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804245f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180425dc6;
  rcx = rsi;
  M8((rsi + 0x10)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180424870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2125u);
  rcx = (u64)ext::DAT_180b20480;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r8 = (u32)((u32)0x2117u);
  r8 = (r8 & ~0xffffull) | (u16)((!zf & (sf == of)) ? (u16)rdx : (u16)r8);
  rdx = (u32)(M32((rsi + 0x14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18040e8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x95u);
  goto L_180425e21;
L_180425dc6:;
  M8((rsi + 0x10)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_1807a90b8);
  rbx = M64((rax + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804245f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdi = (u32)((u32)rax);
  rbx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180424530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0x14)));
  rcx = (u64)ext::DAT_180b20480;
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18040eb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x84u);
L_180425e21:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180425e48:;
  rbx = M64((rsp + 0x58));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180425c20)

// FUNCTION: MAIN 0x180426100
extern "C" __declspec(safebuffers) void FUN_180426100_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x9cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042616b;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x9cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042616b;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x9cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042616b;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042619b;
L_180426150:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffff7u);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042619b;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  goto L_180426150;
L_18042616b:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042619b;
L_180426180:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x8u);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042619b;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  goto L_180426180;
L_18042619b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180426100)

// FUNCTION: MAIN 0x180426410
extern "C" __declspec(safebuffers) void FUN_180426410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa8ull;
  { u64 a_ = M64((rcx + 0xa0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbp = rdx;
  rdi = rcx;
  if (!zf) goto L_180426436;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xa8ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180426436:;
  M64((rsp + 0xa0)) = (u64)(rsi);
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675ae8));
  xmm10 = xmm6;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675ae0));
  rsi = (u32)(M32((rax)));
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804265f5;
  M64((rsp + 0xc8)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_1804264b0:;
  rcx = M64((rdi + 0xa0));
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  r9 = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  r8 = (rsp + 0xd0);
  rdx = (rsp + 0xc0);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u32)((s32)(s16)M16((rax + 0x4)));
  rbx = rax;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  rcx = (u32)((s32)(s16)M16((rax + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rdi;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x13c)));
  rax = (u32)(M8((rbx + 0xd)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x8)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0xc0)));
  xmm0 = xmm1;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm7);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm2 = _mm_load_ss(MF((rsp + 0xd0)));
  xmm1 = _mm_max_ss(xmm1, xmm6);
  xmm0 = _mm_min_ss(xmm0, xmm8);
  xmm6 = xmm1;
  xmm8 = xmm0;
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  xmm0 = _mm_min_ss(xmm0, xmm9);
  xmm2 = _mm_max_ss(xmm2, xmm10);
  xmm9 = xmm0;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm1 = xmm2;
  xmm1 = _mm_sub_ss(xmm1, xmm9);
  xmm10 = xmm2;
  _mm_store_ss(MF((rbp + 0x8)), xmm0);
  _mm_store_ss(MF((rbp + 0xc)), xmm1);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbp + 0x4)), xmm1);
  _mm_store_ss(MF((rbp)), xmm0);
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_1804264b0;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rbx = M64((rsp + 0xc8));
L_1804265f5:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x50)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsi = M64((rsp + 0xa0));
  rsp = rsp + (u64)0xa8ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180426410)

// FUNCTION: MAIN 0x180426630
extern "C" __declspec(safebuffers) void FUN_180426630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rbx = rdx;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1b1)) = (u8)((u8)0x1u);
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rdx, b_ = (u32)0x20cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180426aec;
  if (zf) goto L_180426ab4;
  rdx = (u32)((u32)rdx - (u32)0x109u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xfau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180426b94;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M8((rdx + rax + 0x426c38 + ((u64)ext::DAT_180426c38 - (u64)&__ImageBase - 0x426c38))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x426bf0 + ((u64)ext::DAT_180426bf0 - (u64)&__ImageBase - 0x426bf0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4266a1: goto L_1804266a1; case 0x426766: goto L_180426766; case 0x42679e: goto L_18042679e; case 0x4267d6: goto L_1804267d6; case 0x42680e: goto L_18042680e; case 0x42681a: goto L_18042681a; case 0x426852: goto L_180426852; case 0x42688a: goto L_18042688a; case 0x4268bd: goto L_1804268bd; case 0x426900: goto L_180426900; case 0x426938: goto L_180426938; case 0x426970: goto L_180426970; case 0x4269a8: goto L_1804269a8; case 0x4269e0: goto L_1804269e0; case 0x426a18: goto L_180426a18; case 0x426a50: goto L_180426a50; case 0x426a8e: goto L_180426a8e; case 0x426b94: goto L_180426b94; default: LIFT_TRAP(); return; }
L_1804266a1:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b248));
  { u32 a_ = (u32)rcx, b_ = (u32)0xf02u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042672e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804266f6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180426bb6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2204));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b2174));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b21bc));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_1804266f6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b21cc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b2190));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2258));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_18042672e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806875f4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067802c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2214));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426766:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b21c8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b217c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2244));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_18042679e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b21c4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b21ac));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2290));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_1804267d6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2208));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b2194));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b21c0));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_18042680e:;
  rdx = (u64)ext::DAT_180b20500;
  goto L_180426bad;
L_18042681a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b22a0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad2b8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b21b8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426852:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b22a4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b21f0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b21d8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_18042688a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2260));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b224c));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_1804268bd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180426b98;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2224));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426900:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2264));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b21f8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b21d0));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426938:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b222c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b2198));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2180));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426970:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b228c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad2b8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2288));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_1804269a8:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2250));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680eb4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b21a0));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_1804269e0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b225c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b21f4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2218));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426a18:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2298));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b216c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2238));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426a50:;
  { u8 a_ = M8((rdi + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180426b94;
  rax = (u32)(M32((rdi + 0x198)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180426a73;
L_180426a67:;
  M8((rdi + 0x1b1)) = (u8)((u8)0x0u);
  goto L_180426bb6;
L_180426a73:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180426bb6;
  M8((rdi + 0x1b1)) = (u8)((u8)rax);
  rdx = (u64)ext::DAT_180b20510;
  goto L_180426bad;
L_180426a8e:;
  { u8 a_ = M8((rdi + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180426b94;
  { u32 a_ = M32((rdi + 0x198)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180426bb6;
  rdx = (u64)ext::DAT_180b20520;
  goto L_180426bad;
L_180426ab4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806af258));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a958));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2210));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426aec:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x311u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180426b48;
  if (zf) goto L_180426b07;
  { u32 a_ = (u32)rdx, b_ = (u32)0x30du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180426b13;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180426b94;
L_180426b07:;
  rdx = (u64)ext::DAT_180b20590;
  goto L_180426bad;
L_180426b13:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2178));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b2170));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b220c));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180426bad;
L_180426b48:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xf07u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180426b94;
  { u32 a_ = (u32)rdx, b_ = (u32)0xf08u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180426b7e;
  rax = (u32)((rdx - 0xf11));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180426b94;
  { u8 a_ = M8((rdi + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180426b94;
  { u32 a_ = M32((rdi + 0x198)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180426b94;
  M8((rdi + 0x1b1)) = (u8)((u8)0x0u);
  goto L_180426b94;
L_180426b7e:;
  { u8 a_ = M8((rdi + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180426b94;
  { u32 a_ = M32((rdi + 0x198)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180426a67;
L_180426b94:;
  rcx = (rbp - 0x10);
L_180426b98:;
  rdx = M64((u64)ext::DAT_1807a90b8);
  rdx = rdx + (u64)0x70ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
L_180426bad:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180426bb6:;
  rax = (u32)(M16((rdi + 0x18e)));
  r8 = (rdi + 0x164);
  rdx = (rdi + 0x160);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rax = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180426630)

// FUNCTION: MAIN 0x180426d40
extern "C" __declspec(safebuffers) void FUN_180426d40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rcx = rdx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm6 = xmm2;
  xmm7 = xmm3;
  rbx = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  rax = rbx;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm2 = _mm_load_ss(MF((rsp + 0x80)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x78)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rsp + 0x88))));
  xmm7 = _mm_mul_ss(xmm7, xmm2);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsp + 0x90))));
  _mm_store_ss(MF((rbx)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_store_ss(MF((rbx + 0x8)), xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180426d40)

// FUNCTION: MAIN 0x180426dd0
extern "C" __declspec(safebuffers) void FUN_180426dd0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)((u32)0x20du);
  rdi = (u32)((u16)rdx);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180426df4;
  { u32 a_ = M32((rcx + 0x198)), b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180426ed6;
L_180426df4:;
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u64)ext::DAT_1806b1a80;
  rdx = (u32)((u32)rax);
  rcx = r8;
L_180426e02:;
  { u16 a_ = (u16)rdi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180426e1a;
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rdx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180426e02;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180426e1a:;
  rcx = (u32)((u32)rax);
  rdx = r8;
L_180426e20:;
  { u16 a_ = (u16)rdi, b_ = M16((rdx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180426e38;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0x4ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180426e20;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180426e38:;
  rcx = (r8 + rcx * 4);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180426ed6;
  r8 = (u64)ext::DAT_1806b1ac0;
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = r8;
  rdx = (u32)((u16)rdi);
L_180426e57:;
  { u16 a_ = (u16)rdi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180426e69;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x8ull;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180426e57;
  goto L_180426e76;
L_180426e69:;
  rax = (r8 + rax * 8);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180426e76;
  rdx = (u32)(M16((rax + 0x2)));
L_180426e76:;
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804379c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u16)rdi);
  rcx = (u64)ext::DAT_180b321c0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804379c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xd4));
  M64((rsp + 0x20)) = (u64)(rdx);
  rcx = M64((rax + 0xd4));
  rdx = (u32)((u32)rdx | (u32)rcx);
  M64((rsp + 0x58)) = (u64)(rcx);
  rcx = (u32)(M32((rsp + 0x5c)));
  rcx = (u32)((u32)rcx | M32((rsp + 0x24)));
  M32((rsp + 0x54)) = (u32)((u32)rcx);
  M32((rsp + 0x50)) = (u32)((u32)rdx);
  rcx = M64((rsp + 0x50));
  M64((rbx + 0xd4)) = (u64)(rcx);
  rbx = M64((rsp + 0x40));
  M64((rax + 0xd4)) = (u64)(rcx);
L_180426ed6:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180426dd0)

// FUNCTION: MAIN 0x180426ef0
extern "C" __declspec(safebuffers) void FUN_180426ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x148ull;
  { u64 a_ = M64((rcx + 0xa0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r14 = rcx;
  if (zf) goto L_180427204;
  M64((rax + 0x18)) = (u64)(rbx);
  rbx = M64((u64)ext::DAT_1809c1e60);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804271fc;
  M64((rax - 0x18)) = (u64)(rsi);
  rcx = (rbp - 0x70);
  M64((rax - 0x20)) = (u64)(rdi);
  rdi = (u32)(M16((rbx)));
  M64((rax - 0x38)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M16((rbp - 0x34)) = (u16)((u16)r15);
  M32((rbp - 0x38)) = (u32)((u32)r15);
  M32((rbp - 0x30)) = (u32)((u32)r15);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  M32((rbp - 0x2c)) = (u32)((u32)0x1u);
  M32((rbp - 0x28)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b204d0);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M64((rbp - 0x2c)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180426fa6;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((r14 + 0x134)));
  M64((rbp - 0x38)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x24)) = (u16)((u16)rax);
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  goto L_180426fc6;
L_180426fa6:;
  M32((rbp - 0x50)) = (u32)((u32)0x3f000000u);
  M32((rbp - 0x40)) = (u32)((u32)0x8u);
  M32((rbp - 0x3c)) = (u32)((u32)0x1u);
  M32((r14 + 0x170)) = (u32)((u32)0x43c40000u);
L_180426fc6:;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u16 a_ = (u16)r15, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804271db;
  M64((rsp + 0x130)) = (u64)(r12);
  rbx = rbx + (u64)0x14ull;
  M64((rsp + 0x128)) = (u64)(r13);
  r12 = (u32)((u32)0x103u);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  r13 = (u32)((u32)0x313u);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdi = (u32)((u16)rdi);
L_180427043:;
  { u16 a_ = M16((rbx - 0x10)), b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804271a4;
  rdx = (u32)(M8((rbx)));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804271a4;
  rax = (u32)((s32)(s16)M16((rbx - 0x2)));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx - 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx - 0x6)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r15);
  r9 = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)r15);
  r8 = (rbp + 0x60);
  rdx = (rbp + 0x68);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804271a4;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x303u);
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  rdx = (u32)((u32)0xffeeu);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180427143;
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180427143;
  rax = (u32)(M8((rbx)));
  rcx = (rbp - 0x70);
  xmm3 = _mm_load_ss(MF((rbp + 0x60)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x12u);
  xmm2 = _mm_load_ss(MF((rbp + 0x68)));
  rdx = rsi;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm7);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180427180;
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  goto L_180427191;
L_180427143:;
  xmm3 = _mm_load_ss(MF((rbp + 0x60)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x68)));
  rdx = rsi;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm7);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm9);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
L_180427180:;
  rax = (u32)(M8((rbx - 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
L_180427191:;
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804271a4:;
  rbx = rbx + (u64)0x28ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180427043;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  r13 = M64((rsp + 0x128));
  r12 = M64((rsp + 0x130));
L_1804271db:;
  r15 = M64((rsp + 0x120));
  rdi = M64((rsp + 0x138));
  rsi = M64((rsp + 0x140));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_1804271fc:;
  rbx = M64((rsp + 0x170));
L_180427204:;
  rsp = rsp + (u64)0x148ull;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180426ef0)

// FUNCTION: MAIN 0x180427520
extern "C" __declspec(safebuffers) void FUN_180427520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x148ull;
  { u64 a_ = M64((rcx + 0xa0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_180427965;
  M64((rax - 0x18)) = (u64)(rsi);
  rcx = (rbp - 0x70);
  M64((rax - 0x38)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  M16((rbp - 0x34)) = (u16)((u16)r15);
  M32((rbp - 0x38)) = (u32)((u32)r15);
  M32((rbp - 0x30)) = (u32)((u32)r15);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  M32((rbp - 0x2c)) = (u32)((u32)0x1u);
  M32((rbp - 0x28)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b204d0);
  M64((rbp - 0x2c)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804275ae;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((rdi + 0x134)));
  M64((rbp - 0x38)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x24)) = (u16)((u16)rax);
  goto L_1804275ce;
L_1804275ae:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  M32((rbp - 0x40)) = (u32)((u32)0x8u);
  M32((rbp - 0x3c)) = (u32)((u32)0x1u);
  M32((rdi + 0x170)) = (u32)((u32)0x43c40000u);
L_1804275ce:;
  M64((rsp + 0x170)) = (u64)(rbx);
  rcx = (rsp + 0x70);
  M64((rsp + 0x128)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm9);
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)(M32((rax)));
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_180427744;
L_180427620:;
  rcx = M64((rdi + 0xa0));
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rax;
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rbx = rax;
  rcx = (u32)((s32)(s16)M16((rax + 0x6)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)((s32)(s16)M16((rax + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rbp - 0x80);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  r9 = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)r15);
  r8 = (rbp + 0x60);
  rdx = (rbp + 0x68);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((r14)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rax = (u32)((s32)(s16)M16((rbx + 0x8)));
  xmm0 = _mm_load_ss(MF((rdi + 0x13c)));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm8 = _mm_mul_ss(xmm8, xmm0);
  xmm9 = _mm_mul_ss(xmm9, xmm0);
  if (cf) goto L_18042773b;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e2c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042773b;
  rdx = (u32)((u32)0x4u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbp + 0x60)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x68)));
  rdx = rax;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80000000u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042773b:;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_180427620;
L_180427744:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042775e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
L_18042775e:;
  rax = M64((rdi + 0xa0));
  rsi = (u32)(M32((rax)));
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_180427923;
  M64((rsp + 0x138)) = (u64)(r12);
  r12 = (u32)((u32)0x80808080u);
  M64((rsp + 0x130)) = (u64)(r13);
  r13 = (u32)((u32)0x110u);
L_180427790:;
  rcx = M64((rdi + 0xa0));
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rax;
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rbx = rax;
  rcx = (u32)((s32)(s16)M16((rax + 0x6)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)((s32)(s16)M16((rax + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rbp - 0x80);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  r9 = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)r15);
  r8 = (rbp + 0x60);
  rdx = (rbp + 0x68);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x8)));
  xmm0 = _mm_load_ss(MF((rdi + 0x13c)));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r13);
  xmm8 = _mm_mul_ss(xmm8, xmm0);
  xmm9 = _mm_mul_ss(xmm9, xmm0);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180427870;
  { u8 a_ = M8((rbx + 0x12)), b_ = (u8)0x1cu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180427870;
  rax = M64((u64)ext::DAT_180b321c0);
  rcx = (u32)(M32((rax + 0xd4)));
  { u32 a_ = (u32)rcx; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042790a;
  { u32 a_ = M32((rdi + 0x198)), b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1804278a3;
L_180427870:;
  rdx = (u32)(M8((rbx + 0x13)));
  r8 = (u32)((u32)0x80000000u);
  rax = M64((u64)ext::DAT_180b321c0);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u32 a_ = M32((rax + rcx * 4 + 0xd4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042790a;
  rax = (u32)(M8((rbx + 0x12)));
  { u32 a_ = M32((rdi + 0x198)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1804278a3:;
  rbx = (u32)((u32)0x806c6ca0u);
  rdx = (u32)((u32)0x2u);
  rcx = r14;
  rbx = (u32)(!zf ? (u32)r12 : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbp + 0x60)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x68)));
  rdx = rax;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042790a:;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_180427790;
  r13 = M64((rsp + 0x130));
  r12 = M64((rsp + 0x138));
L_180427923:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rbx = M64((rsp + 0x170));
  r14 = M64((rsp + 0x128));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xe0)));
  r15 = M64((rsp + 0x120));
  rsi = M64((rsp + 0x140));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
L_180427965:;
  rsp = rsp + (u64)0x148ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180427520)

// FUNCTION: MAIN 0x180427970
extern "C" __declspec(safebuffers) void FUN_180427970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x138ull;
  { u64 a_ = M64((rcx + 0x88)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180427ded;
  { u64 a_ = M64((rcx + 0x90)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180427ded;
  M64((rax + 0x18)) = (u64)(rsi);
  rcx = (rbp - 0x70);
  M64((rax - 0x18)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rax - 0x28)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  M16((rbp - 0x34)) = (u16)((u16)r12);
  M32((rbp - 0x38)) = (u32)((u32)r12);
  M32((rbp - 0x30)) = (u32)((u32)r12);
  M32((rbp - 0x2c)) = (u32)((u32)0x1u);
  M32((rbp - 0x28)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b204d0);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M64((rbp - 0x2c)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180427a27;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((rbx + 0x134)));
  M64((rbp - 0x38)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x24)) = (u16)((u16)rax);
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  goto L_180427a3c;
L_180427a27:;
  M32((rbp - 0x50)) = (u32)((u32)0x3f000000u);
  M32((rbp - 0x40)) = (u32)((u32)0x8u);
  M32((rbp - 0x3c)) = (u32)((u32)0x1u);
L_180427a3c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x138)));
  M64((rsp + 0x168)) = (u64)(rdi);
  M64((rsp + 0x128)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  _mm_store_ss(MF((rbp - 0x54)), xmm0);
  _mm_store_ss(MF((rbp - 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x88));
  r15 = rax;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)r12);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180427c23;
L_180427ac0:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180427c11;
  rdi = (u32)((u32)rsi);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + M64((rbx + 0x90));
  r14 = (u32)((u32)rsi);
  { u64 a_ = M64((rbx + 0xa0)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180427da3;
  rax = (u32)(M16((rdi)));
  { u16 a_ = M16((rbx + 0x18e)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180427c11;
  rax = (u32)((s32)(s16)M16((rdi + 0x6)));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r12);
  r9 = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (rbp + 0x58);
  rdx = (rbp + 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180427c11;
  rax = (u32)((s32)(s16)M16((rdi + 0x8)));
  rcx = (u32)((u32)rsi);
  xmm2 = _mm_load_ss(MF((rbp + 0x50)));
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  xmm3 = _mm_load_ss(MF((rbp + 0x58)));
  rdx = (u32)((u32)0x80000000u);
  { u64 a_ = r14; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r14 = r_; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0xa)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((u64)ext::DAT_180b205c0);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x50)), xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rbp + 0x58)), xmm3);
  { u32 a_ = M32((rax + r14 * 4 + 0x11ac)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180427c11;
  M32((rsp + 0x68)) = (u32)((u32)r12);
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  rdx = r15;
  M32((rsp + 0x58)) = (u32)((u32)0x80000080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm7);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180427c11:;
  rax = M64((rbx + 0x88));
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180427ac0;
L_180427c23:;
  rax = M64((rbx + 0x88));
  rsi = (u32)((u32)r12);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180427da3;
L_180427c40:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180427d91;
  rdi = (u32)((u32)rsi);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + M64((rbx + 0x90));
  r14 = (u32)((u32)rsi);
  { u64 a_ = M64((rbx + 0xa0)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180427da3;
  rax = (u32)(M16((rdi)));
  { u16 a_ = M16((rbx + 0x18e)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180427d91;
  rax = (u32)((s32)(s16)M16((rdi + 0x6)));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r12);
  r9 = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (rbp + 0x58);
  rdx = (rbp + 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180427d91;
  rax = (u32)((s32)(s16)M16((rdi + 0x8)));
  rcx = (u32)((u32)rsi);
  xmm2 = _mm_load_ss(MF((rbp + 0x50)));
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  xmm3 = _mm_load_ss(MF((rbp + 0x58)));
  rdx = (u32)((u32)0x80000000u);
  { u64 a_ = r14; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r14 = r_; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0xa)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((u64)ext::DAT_180b205c0);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x50)), xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rbp + 0x58)), xmm3);
  { u32 a_ = M32((rax + r14 * 4 + 0x11ac)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180427d91;
  M32((rsp + 0x68)) = (u32)((u32)r12);
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  rdx = r15;
  M32((rsp + 0x58)) = (u32)((u32)0x80008080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm7);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180427d91:;
  rax = M64((rbx + 0x88));
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180427c40;
L_180427da3:;
  r14 = M64((rsp + 0x128));
  rdi = M64((rsp + 0x168));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  r15 = M64((rsp + 0x120));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  r12 = M64((rsp + 0x130));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rsi = M64((rsp + 0x160));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_180427ded:;
  rsp = rsp + (u64)0x138ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180427970)

// FUNCTION: MAIN 0x180427e00
extern "C" __declspec(safebuffers) void FUN_180427e00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[736];
  u64 rsp = (u64)frame + 488;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (rsp - 0x88);
  rsp = rsp - (u64)0x188ull;
  rsi = rcx;
  rcx = M64((rcx + 0xa0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804283a0;
  { u8 a_ = M8((rsi + 0x52)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804283a0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804283a0;
  M64((rsp + 0x180)) = (u64)(rbx);
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x178)) = (u64)(rdi);
  rcx = rax;
  M64((rsp + 0x170)) = (u64)(r12);
  M64((rsp + 0x168)) = (u64)(r13);
  M64((rsp + 0x158)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rbp - 0x1c)) = (u32)((u32)0x1u);
  rcx = (rbp - 0x60);
  M16((rbp - 0x24)) = (u16)((u16)rbx);
  M32((rbp - 0x28)) = (u32)((u32)rbx);
  rdi = rax;
  M32((rbp - 0x20)) = (u32)((u32)rbx);
  M32((rbp - 0x18)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b204d0);
  M64((rbp - 0x1c)) = (u64)(rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180427ed4;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((rsi + 0x134)));
  M64((rbp - 0x28)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x14)) = (u16)((u16)rax);
  goto L_180427eea;
L_180427ed4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M32((rbp - 0x30)) = (u32)((u32)0x8u);
  M32((rbp - 0x2c)) = (u32)((u32)0x1u);
L_180427eea:;
  r12 = (rsi + 0x18);
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  rcx = r12;
  rdx = (u32)((u32)0x56u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x55u);
  rcx = r12;
  r13 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba20);
  r8 = (u32)(M8((r13 + 0x7d)));
  rdx = (u32)(M8((r13 + 0x7c)));
  r8 = (u32)((u32)r8 + 1);
  M64((rsp + 0x78)) = (u64)(rax);
  rcx = M64((rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b204d8);
  rcx = (u64)ext::DAT_1809c15a0;
  M64((rbp - 0x80)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_1809c15a0;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cb0));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rbx);
  M32((rbp + 0xa8)) = (u32)((u32)rbx);
  M32((rbp + 0xa0)) = (u32)((u32)rbx);
  { u32 a_ = M32((rdi + 0x4)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180428378;
  M64((rsp + 0x160)) = (u64)(r14);
  r14 = (u32)((u32)0x10eu);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x110)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm7);
  M32((rbp + 0xb0)) = (u32)((u32)0xf50u);
L_180427fe0:;
  rbx = (u32)((u32)r15);
  rbx = rbx + rbx;
  { u32 a_ = M32((rdi + rbx * 8 + 0x1c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428341;
  rdx = (u32)(M16((rdi + rbx * 8 + 0x10)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180428341;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  { u16 a_ = (u16)rax, b_ = M16((rsi + 0x18e)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428341;
  rcx = (u32)((u32)0x111u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428030;
  { u16 a_ = M16((rdi + rbx * 8 + 0x10)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042834e;
L_180428030:;
  rdx = (u32)(M16((rdi + rbx * 8 + 0x10)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18042833b;
  rcx = M64((u64)ext::DAT_18079bef8);
  rax = (u32)((u32)0x22cu);
  r14 = (r14 & ~0xffffull) | (u16)((u16)r14 + (u16)rax);
  rdx = (u32)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042833b;
  rax = (u32)((s32)(s16)M16((rdi + rbx * 8 + 0x16)));
  rcx = (rbp);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rbx * 8 + 0x14)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rbx * 8 + 0x12)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  r9 = (rbp - 0x70);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  r8 = (rbp + 0xa8);
  rdx = (rbp + 0xa0);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042833b;
  rdx = r13;
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180428337;
  rcx = (u32)((s32)(s16)M16((rdi + rbx * 8 + 0x18)));
  xmm6 = _mm_load_ss(MF((rbp + 0xa0)));
  xmm7 = _mm_load_ss(MF((rbp + 0xa8)));
  r9 = (u32)(M32((u64)ext::DAT_180b6ac48));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)((s32)(s16)M16((rdi + rbx * 8 + 0x1a)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((r9 - 0x3));
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0xa0)), xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  _mm_store_ss(MF((rbp + 0xa8)), xmm7);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804281e2;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((u64)ext::DAT_1807a99d0), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804281e2;
  r8 = (u32)(M16((rsi + 0x18e)));
  r11 = (u64)ext::DAT_1807a99d0;
  r10 = (u32)(M16((u64)ext::DAT_180b205a0));
  rax = (u32)((u32)rax ^ (u32)rax);
L_180428172:;
  rcx = (u32)((u32)0xf0cu);
  { u16 a_ = (u16)r8, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428183;
  rcx = (u32)((u16)r8);
  goto L_180428193;
L_180428183:;
  { u16 a_ = (u16)r10, b_ = M16((rbp + 0xb0)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffffull) | (u16)(zf ? M16((rbp + 0xb0)) : (u16)rcx);
L_180428193:;
  { u16 a_ = (u16)rcx, b_ = M16((rax + r11 + 0x4)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804281ae;
  { u32 a_ = (u32)r9, b_ = M32((rax + r11)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804281ae;
  rax = (u32)(M16((rax + r11 + 0x6)));
  { u16 a_ = M16((rdi + rbx * 8 + 0x10)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804281c1;
L_1804281ae:;
  rdx = rdx + 1;
  rax = rdx;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  { u32 a_ = M32((rax + r11)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428172;
  goto L_1804281e2;
L_1804281c1:;
  rdx = rdx + rdx;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((r11 + rdx * 8 + 0x8))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((r11 + rdx * 8 + 0xc))));
  _mm_store_ss(MF((rbp + 0xa0)), xmm6);
  _mm_store_ss(MF((rbp + 0xa8)), xmm7);
L_1804281e2:;
  rax = M64((rsp + 0x78));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm2 = _mm_load_ss(MF((rax + 0x48)));
  xmm1 = _mm_load_ss(MF((rax + 0x44)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)rbx);
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809c15a0;
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rbx);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax + 1);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r12 + 0x2e4))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbx + 0x3));
  xmm2 = xmm7;
  xmm1 = xmm6;
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u16)r14);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rbp + 0xb8);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbbd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r13 + 0x60)));
  rcx = (rbp - 0x10);
  xmm1 = _mm_load_ss(MF((r13 + 0x5c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r13 + 0x48))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r13 + 0x44))));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r13 + 0x70)));
  rcx = (rbp - 0x60);
  xmm1 = _mm_load_ss(MF((r13 + 0x6c)));
  xmm3 = xmm7;
  rax = (u32)(M32((r13 + 0x50)));
  xmm2 = xmm6;
  xmm4 = _mm_load_ss(MF((rbp + 0xb8)));
  rdx = M64((rbp - 0x80));
  xmm4 = _mm_add_ss(xmm4, xmm9);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x60)), xmm8);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm0 = _mm_load_ss(MF((r13 + 0x68)));
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm1 = _mm_load_ss(MF((r13 + 0x64)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((r13 + 0x4c)));
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0xc)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm4);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180428337:;
  r12 = (rsi + 0x18);
L_18042833b:;
  r14 = (u32)((u32)0x10eu);
L_180428341:;
  r15 = (u32)((u32)r15 + 1);
  { u32 a_ = (u32)r15, b_ = M32((rdi + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180427fe0;
L_18042834e:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
  r14 = M64((rsp + 0x160));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x110)));
L_180428378:;
  r13 = M64((rsp + 0x168));
  r12 = M64((rsp + 0x170));
  rdi = M64((rsp + 0x178));
  rbx = M64((rsp + 0x180));
  r15 = M64((rsp + 0x158));
L_1804283a0:;
  rsp = rsp + (u64)0x188ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180427e00)

// FUNCTION: MAIN 0x1804283b0
extern "C" __declspec(safebuffers) void FUN_1804283b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbp = rdx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdx = (u32)((u32)0x7u);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rcx = M64((u64)ext::DAT_18079ba28);
  _mm_storeu_ps(MF((rax - 0x48)), xmm11);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x7u);
  rbx = rax;
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  M32((rsp + 0xa4)) = (u32)((u32)0x1u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0xa8)) = (u32)((u32)0x1u);
  rcx = (rsp + 0x60);
  M16((rsp + 0x9c)) = (u16)((u16)rax);
  M32((rsp + 0x98)) = (u32)((u32)rax);
  M32((rsp + 0xa0)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x134)));
  rcx = (rsp + 0x60);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = rbx;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2168));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806831b4));
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm11);
  _mm_store_ss(MF((rsp + 0x80)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x16c)));
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x170)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x16c)));
  rcx = (rsp + 0x60);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b218c));
  rdx = rdi;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806831b4));
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm11);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x170)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x16c)));
  rcx = (rsp + 0x60);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2168));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806831b4));
  rdx = rbp;
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm11);
  _mm_store_ss(MF((rsp + 0x40)), xmm11);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b2184));
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x170)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804283b0)

// FUNCTION: MAIN 0x1804285d0
extern "C" __declspec(safebuffers) void FUN_1804285d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rdx = (u32)((u32)0x1u);
  rdi = rcx;
  rcx = M64((u64)ext::DAT_18079ba28);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x51)));
  rsi = rax;
  rbx = (u32)((u32)0x80808080u);
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428612;
  rbx = (u32)((u32)0x80212828u);
  goto L_180428618;
L_180428612:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rbx : (u32)rbx);
L_180428618:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0xa4)) = (u32)((u32)0x1u);
  rcx = (rsp + 0x60);
  M16((rsp + 0x9c)) = (u16)((u16)rax);
  M32((rsp + 0x98)) = (u32)((u32)rax);
  M32((rsp + 0xa0)) = (u32)((u32)rax);
  M32((rsp + 0xa8)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((rdi + 0x16c)));
  rdx = rsi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2168));
  M32((rsp + 0x50)) = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x170)));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2184));
  _mm_store_ss(MF((rsp + 0x30)), xmm2);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806831b4));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804285d0)

// FUNCTION: MAIN 0x180428880
extern "C" __declspec(safebuffers) void FUN_180428880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x118ull;
  rbx = rcx;
  r9 = (u64)ext::DAT_1806b1a80;
  rcx = (u32)(M32((rcx + 0x190)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)((u32)rbp);
  rdx = r9;
  r8 = (u32)(M16((rbx + 0x18e)));
L_1804288b0:;
  { u16 a_ = (u16)r8, b_ = M16((rdx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804288c8;
  rax = (u32)((u32)rax + 1);
  rdx = rdx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804288b0;
  rcx = (u32)((u32)0xffffec78u);
  goto L_1804288ee;
L_1804288c8:;
  rdx = (r9 + rax * 4);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804288d8;
  rcx = (u32)((u32)0xffffec78u);
  goto L_1804288ee;
L_1804288d8:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1804288de;
  rcx = (u32)((u32)rcx + 1);
L_1804288de:;
  rdx = (u32)((s32)(s8)M8((rdx + 0x3)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804288ec;
  rcx = (u32)((u32)rbp);
  goto L_1804288ee;
L_1804288ec:;
  rcx = (u32)((u32)rcx - (u32)rax);
L_1804288ee:;
  { u8 a_ = M8((rbx + 0x1b1)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428cdb;
  { u8 a_ = M8((rbx + 0x51)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042891a;
  { u8 a_ = M8((rbx + 0x52)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428cdb;
  rax = (u32)((s32)(s8)M8((rbx + 0x1a0)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428cdb;
L_18042891a:;
  M64((rsp + 0x140)) = (u64)(rsi);
  rcx = (rsp + 0x80);
  M64((rsp + 0x110)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm9);
  M16((rsp + 0xbc)) = (u16)((u16)rbp);
  M32((rsp + 0xb8)) = (u32)((u32)rbp);
  M32((rsp + 0xc0)) = (u32)((u32)rbp);
  M32((rsp + 0xc4)) = (u32)((u32)0x1u);
  M32((rsp + 0xc8)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b204d0);
  xmm0 = _mm_load_ss(MF((rbx + 0x130)));
  M64((rsp + 0xc4)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804289cc;
  rax = M64((u64)ext::DAT_180b204d8);
  M64((rsp + 0xb8)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rsp + 0xcc)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x134))));
  goto L_1804289f9;
L_1804289cc:;
  M32((rsp + 0xb0)) = (u32)((u32)0x8u);
  M32((rsp + 0xb4)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  M32((rbx + 0x170)) = (u32)((u32)0x43c40000u);
L_1804289f9:;
  _mm_store_ss(MF((rsp + 0xa0)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x168)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u64)ext::DAT_1806b1f70;
  xmm9 = xmm0;
  rsi = (u64)ext::DAT_1806b1c40;
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u8 a_ = M8((rbx + 0x186)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428aa7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180428aa7;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (u64)ext::DAT_1806b2030;
  rcx = (u32)((u32)rbp);
L_180428a57:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428aa7;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180428a57;
  { u8 a_ = M8((rbx + 0x51)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428aab;
  rdx = (u32)(M16((rbx + 0x18e)));
  rcx = (u32)((u32)rbp);
  rax = rdi;
L_180428a80:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428aab;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180428a80;
  rcx = (u32)((u32)rbp);
  rax = rsi;
L_180428a95:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428aa7;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xaull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180428a95;
  goto L_180428aab;
L_180428aa7:;
  xmm9 = xmm8;
L_180428aab:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180428af6;
  { u8 a_ = M8((rbx + 0x51)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428af6;
  rdx = (u32)(M16((rbx + 0x18e)));
  rax = (u32)((u32)rbp);
L_180428ac7:;
  { u16 a_ = (u16)rdx, b_ = M16((rdi)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428af6;
  rax = (u32)((u32)rax + 1);
  rdi = rdi + (u64)0xcull;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180428ac7;
  rcx = (u32)((u32)rbp);
  rax = rsi;
L_180428ae0:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428af2;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xaull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180428ae0;
  goto L_180428af6;
L_180428af2:;
  xmm9 = xmm8;
L_180428af6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b2188));
  rdx = (u32)((u32)0xfu);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x170))));
  xmm7 = _mm_load_ss(MF((rbx + 0x160)));
  rcx = M64((u64)ext::DAT_18079ba28);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x18e)));
  rcx = (u32)((u32)rbp);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
L_180428b34:;
  { u16 a_ = (u16)rdx, b_ = M16((rsi)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428b4e;
  rcx = (u32)((u32)rcx + 1);
  rsi = rsi + (u64)0xaull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180428b34;
  xmm2 = _mm_load_ss(MF((rbx + 0x160)));
  goto L_180428b51;
L_180428b4e:;
  xmm2 = xmm7;
L_180428b51:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x80);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  rdx = rax;
  xmm3 = _mm_load_ss(MF((rbx + 0x164)));
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rax = (u32)((u32)0xf0cu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rsi = M64((rsp + 0x140));
  if (!zf) goto L_180428cc2;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180647ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180428cc2;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x51)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  if (zf) goto L_180428c2c;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180428cc2;
L_180428c2c:;
  rcx = (u32)(M16((rbx + 0x18e)));
  r9 = (rsp + 0x70);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  r8 = (rsp + 0x130);
  rcx = rbx;
  rdx = (rsp + 0x138);
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180428cc2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679968));
  rcx = (rsp + 0x80);
  xmm3 = _mm_load_ss(MF((rsp + 0x130)));
  rdx = rdi;
  xmm2 = _mm_load_ss(MF((rsp + 0x138)));
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180428cc2:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  rdi = M64((rsp + 0x110));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_180428cdb:;
  rsp = rsp + (u64)0x118ull;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180428880)

// FUNCTION: MAIN 0x180428cf0
extern "C" __declspec(safebuffers) void FUN_180428cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x138ull;
  { u64 a_ = M64((rcx + 0x68)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180429606;
  { u64 a_ = M64((rcx + 0x70)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429606;
  M64((rax + 0x20)) = (u64)(rsi);
  rcx = (rbp - 0x70);
  M64((rax - 0x20)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rax - 0x28)) = (u64)(r13);
  M64((rax - 0x30)) = (u64)(r14);
  M64((rax - 0x38)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  M16((rbp - 0x34)) = (u16)((u16)r12);
  M32((rbp - 0x38)) = (u32)((u32)r12);
  M32((rbp - 0x30)) = (u32)((u32)r12);
  M32((rbp - 0x2c)) = (u32)((u32)0x1u);
  M32((rbp - 0x28)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b204d0);
  M64((rbp - 0x2c)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180428d97;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((rbx + 0x134)));
  M64((rbp - 0x38)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x24)) = (u16)((u16)rax);
  goto L_180428db7;
L_180428d97:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M32((rbp - 0x40)) = (u32)((u32)0x8u);
  M32((rbp - 0x3c)) = (u32)((u32)0x1u);
  M32((rbx + 0x170)) = (u32)((u32)0x43c40000u);
L_180428db7:;
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  M64((rsp + 0x130)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r15 = (r15 & ~0xffull) | (u8)((u8)(!zf));
  r8 = (u32)((rdx + 0x58));
  M8((rbp + 0x50)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x68));
  r9 = (u64)ext::DAT_1807ad9b0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = rax;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rsi = (u32)((u32)r12);
  r13 = (u32)((u32)0xffffu);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180428fd5;
  rdi = r12;
  r15 = (u32)((u32)0x10cu);
L_180428e40:;
  { u8 a_ = M8((rbx + 0x1a5)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428e75;
  rax = M64((rbx + 0x70));
  rcx = (u32)((u32)r12);
  rdx = (u32)(M16((rdi + rax)));
  rax = (u64)ext::DAT_1806b2028;
L_180428e60:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428e75;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180428e60;
  goto L_180428fbd;
L_180428e75:;
  rax = M64((rbx + 0x70));
  { u8 a_ = M8((rdi + rax + 0x2)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428fbd;
  r8 = (u32)(M16((rdi + rax)));
  rdx = (u32)((u32)r12);
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428fbd;
L_180428ea0:;
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428ec1;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r9 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180428ea0;
  goto L_180428fbd;
L_180428ec1:;
  rax = (u32)((u32)rdx);
  rcx = (rax + rax * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r9 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180428fb6;
  rax = M64((rbx + 0x70));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rdi + rax + 0x10)));
  xmm2 = _mm_load_ss(MF((rdi + rax + 0xc)));
  xmm1 = _mm_load_ss(MF((rdi + rax + 0x8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180428fb6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180428fb6;
  rax = M64((rbx + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x58);
  rdx = (rbp + 0x60);
  rcx = (u32)(M16((rdi + rax)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180428fb6;
  xmm3 = _mm_load_ss(MF((rbp + 0x58)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x60)));
  rdx = r14;
  M32((rsp + 0x68)) = (u32)((u32)r12);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180428fb6:;
  r9 = (u64)ext::DAT_1807ad9b0;
L_180428fbd:;
  rax = M64((rbx + 0x68));
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x14ull;
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180428e40;
  r15 = (u32)(M8((rbp + 0x50)));
L_180428fd5:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x5a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x68));
  r14 = rax;
  rsi = (u32)((u32)r12);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180429217;
  r13 = (u32)((u32)0xf04u);
  rdi = r12;
  r15 = (u32)((u32)0x10cu);
  r12 = (u32)((r13 - 0x1));
L_180429011:;
  { u8 a_ = M8((rbx + 0x1a5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429045;
  rax = M64((rbx + 0x70));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)(M16((rdi + rax)));
  rax = (u64)ext::DAT_1806b2028;
L_180429030:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429045;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180429030;
  goto L_1804291f6;
L_180429045:;
  rcx = M64((rbx + 0x70));
  { u8 a_ = M8((rdi + rcx + 0x2)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804291f6;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x4a0)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804291f6;
  rcx = (u32)(M8((rdi + rcx + 0x3)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802fe460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804291f6;
  rax = M64((rbx + 0x70));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((u32)0xffffu);
  r8 = (u32)(M16((rdi + rax)));
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804291f6;
  r10 = (u64)ext::DAT_1807ad9b0;
L_1804290a6:;
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804290c7;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r10 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804290a6;
  goto L_1804291f6;
L_1804290c7:;
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r10 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804291f6;
  rax = M64((rbx + 0x70));
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)(M16((rdi + rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042910e;
  { u8 a_ = M8((rdi + rax + 0x3)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042910e;
  { u16 a_ = (u16)rdx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804291f6;
L_18042910e:;
  { u16 a_ = (u16)rcx, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180429125;
  { u8 a_ = M8((rdi + rax + 0x3)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180429125;
  { u16 a_ = (u16)rdx, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804291f6;
L_180429125:;
  xmm3 = _mm_load_ss(MF((rdi + rax + 0x10)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rdi + rax + 0xc)));
  xmm1 = _mm_load_ss(MF((rdi + rax + 0x8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804291f6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804291f6;
  rax = M64((rbx + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x58);
  rdx = (rbp + 0x60);
  rcx = (u32)(M16((rdi + rax)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804291f6;
  xmm3 = _mm_load_ss(MF((rbp + 0x58)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x60)));
  rdx = r14;
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804291f6:;
  rax = M64((rbx + 0x68));
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x14ull;
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180429011;
  r15 = (u32)(M8((rbp + 0x50)));
  r13 = (u32)((u32)0xffffu);
  r12 = (u32)((u32)r12 ^ (u32)r12);
L_180429217:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x68));
  r14 = rax;
  rsi = (u32)((u32)r12);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804293fc;
  rdi = r12;
  r12 = (u32)((u32)0x20du);
L_180429250:;
  { u8 a_ = M8((rbx + 0x1a5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429285;
  rax = M64((rbx + 0x70));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)(M16((rdi + rax)));
  rax = (u64)ext::DAT_1806b2028;
L_180429270:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429285;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180429270;
  goto L_1804293e6;
L_180429285:;
  rax = M64((rbx + 0x70));
  { u8 a_ = M8((rdi + rax + 0x2)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804293e6;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804293e6;
  r8 = (u32)(M16((rdi + rax)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804293e6;
  r9 = (u64)ext::DAT_1807ad9b0;
L_1804292c0:;
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804292e1;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r9 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804292c0;
  goto L_1804293e6;
L_1804292e1:;
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r9 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804293e6;
  rax = M64((rbx + 0x70));
  { u16 a_ = M16((rdi + rax)), b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804293e6;
  xmm3 = _mm_load_ss(MF((rdi + rax + 0x10)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rdi + rax + 0xc)));
  xmm1 = _mm_load_ss(MF((rdi + rax + 0x8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x10cu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804293e6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804293e6;
  rax = M64((rbx + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x58);
  rdx = (rbp + 0x60);
  rcx = (u32)(M16((rdi + rax)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804293e6;
  xmm3 = _mm_load_ss(MF((rbp + 0x58)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x60)));
  rdx = r14;
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804293e6:;
  rax = M64((rbx + 0x68));
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x14ull;
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180429250;
  r12 = (u32)((u32)r12 ^ (u32)r12);
L_1804293fc:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x5b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x68));
  r14 = rax;
  r15 = M64((rsp + 0x110));
  rsi = (u32)((u32)r12);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804295c5;
  rdi = r12;
L_180429430:;
  { u8 a_ = M8((rbx + 0x1a5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429465;
  rax = M64((rbx + 0x70));
  rcx = (u32)((u32)r12);
  rdx = (u32)(M16((rdi + rax)));
  rax = (u64)ext::DAT_1806b2028;
L_180429450:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429465;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180429450;
  goto L_1804295b2;
L_180429465:;
  rax = M64((rbx + 0x70));
  { u8 a_ = M8((rdi + rax + 0x2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804295b2;
  r8 = (u32)(M16((rdi + rax)));
  rdx = (u32)((u32)r12);
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804295b2;
  r9 = (u64)ext::DAT_1807ad9b0;
L_180429494:;
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804294b5;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r9 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180429494;
  goto L_1804295b2;
L_1804294b5:;
  rax = (u32)((u32)rdx);
  rcx = (rax + rax * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r9 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804295b2;
  rax = M64((rbx + 0x70));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rdi + rax + 0x10)));
  xmm2 = _mm_load_ss(MF((rdi + rax + 0xc)));
  xmm1 = _mm_load_ss(MF((rdi + rax + 0x8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x10cu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804295b2;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804295b2;
  rax = M64((rbx + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x58);
  rdx = (rbp + 0x60);
  rcx = (u32)(M16((rdi + rax)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804295b2;
  xmm3 = _mm_load_ss(MF((rbp + 0x58)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x60)));
  rdx = r14;
  M32((rsp + 0x68)) = (u32)((u32)r12);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804295b2:;
  rax = M64((rbx + 0x68));
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x14ull;
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180429430;
L_1804295c5:;
  rdi = M64((rsp + 0x130));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  r14 = M64((rsp + 0x118));
  r13 = M64((rsp + 0x120));
  r12 = M64((rsp + 0x128));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rsi = M64((rsp + 0x168));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_180429606:;
  rsp = rsp + (u64)0x138ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180428cf0)

// FUNCTION: MAIN 0x180429820
extern "C" __declspec(safebuffers) void FUN_180429820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x148ull;
  { u64 a_ = M64((rcx + 0x88)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_180429cd5;
  { u64 a_ = M64((rcx + 0x90)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429cd5;
  rcx = M64((rcx + 0xa0));
  { u32 a_ = M32((rcx)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180429cd5;
  M64((rax - 0x18)) = (u64)(rsi);
  rdx = (u32)((u32)0x3u);
  M64((rax - 0x20)) = (u64)(r12);
  M64((rax - 0x28)) = (u64)(r13);
  M64((rax - 0x38)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M32((rbp - 0x2c)) = (u32)((u32)0x1u);
  rcx = (rbp - 0x70);
  M16((rbp - 0x34)) = (u16)((u16)r12);
  M32((rbp - 0x38)) = (u32)((u32)r12);
  M32((rbp - 0x30)) = (u32)((u32)r12);
  M32((rbp - 0x28)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b204d0);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M64((rbp - 0x2c)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804298f5;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((rdi + 0x134)));
  M64((rbp - 0x38)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x24)) = (u16)((u16)rax);
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  goto L_18042990a;
L_1804298f5:;
  M32((rbp - 0x50)) = (u32)((u32)0x3f000000u);
  M32((rbp - 0x40)) = (u32)((u32)0x8u);
  M32((rbp - 0x3c)) = (u32)((u32)0x1u);
L_18042990a:;
  xmm0 = _mm_load_ss(MF((rdi + 0x138)));
  M64((rsp + 0x170)) = (u64)(rbx);
  M64((rsp + 0x128)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_18079ba28);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  r8 = (u32)((rdx + 0xb));
  _mm_store_ss(MF((rbp - 0x54)), xmm0);
  _mm_store_ss(MF((rbp - 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  r15 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x88));
  r13 = (u64)ext::DAT_1806b2028;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)r12);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180429b03;
L_1804299a0:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180429af1;
  rbx = (u32)((u32)rsi);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rdi + 0x90));
  r14 = (u32)((u32)rsi);
  { u8 a_ = M8((rdi + 0x1a5)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804299ed;
  rdx = (u32)(M16((rbx)));
  rcx = (u32)((u32)r12);
  rax = r13;
L_1804299d8:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804299ed;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804299d8;
  goto L_180429af1;
L_1804299ed:;
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx)));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x68);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (rbp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180429af1;
  rax = (u32)((s32)(s16)M16((rbx + 0x8)));
  rcx = (u32)((u32)rsi);
  xmm2 = _mm_load_ss(MF((rbp + 0x60)));
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  xmm3 = _mm_load_ss(MF((rbp + 0x68)));
  rdx = (u32)((u32)0x80000000u);
  { u64 a_ = r14; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r14 = r_; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((u64)ext::DAT_180b205c0);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x60)), xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rbp + 0x68)), xmm3);
  { u32 a_ = M32((rax + r14 * 4 + 0x11ac)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180429af1;
  M32((rsp + 0x68)) = (u32)((u32)r12);
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  rdx = r15;
  M32((rsp + 0x58)) = (u32)((u32)0x80000080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm7);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180429af1:;
  rax = M64((rdi + 0x88));
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804299a0;
L_180429b03:;
  rax = M64((rdi + 0x88));
  rsi = (u32)((u32)r12);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180429c83;
L_180429b20:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180429c71;
  rbx = (u32)((u32)rsi);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rdi + 0x90));
  r14 = (u32)((u32)rsi);
  { u8 a_ = M8((rdi + 0x1a5)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429b6d;
  rdx = (u32)(M16((rbx)));
  rcx = (u32)((u32)r12);
  rax = r13;
L_180429b58:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429b6d;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180429b58;
  goto L_180429c71;
L_180429b6d:;
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx)));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x68);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (rbp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180429c71;
  rax = (u32)((s32)(s16)M16((rbx + 0x8)));
  rcx = (u32)((u32)rsi);
  xmm2 = _mm_load_ss(MF((rbp + 0x60)));
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  xmm3 = _mm_load_ss(MF((rbp + 0x68)));
  rdx = (u32)((u32)0x80000000u);
  { u64 a_ = r14; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r14 = r_; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((u64)ext::DAT_180b205c0);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x60)), xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rbp + 0x68)), xmm3);
  { u32 a_ = M32((rax + r14 * 4 + 0x11ac)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180429c71;
  M32((rsp + 0x68)) = (u32)((u32)r12);
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  rdx = r15;
  M32((rsp + 0x58)) = (u32)((u32)0x80008080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm7);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180429c71:;
  rax = M64((rdi + 0x88));
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180429b20;
L_180429c83:;
  r14 = M64((rsp + 0x128));
  rbx = M64((rsp + 0x170));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  r15 = M64((rsp + 0x120));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  r13 = M64((rsp + 0x130));
  r12 = M64((rsp + 0x138));
  rsi = M64((rsp + 0x140));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_180429cd5:;
  rsp = rsp + (u64)0x148ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180429820)

// FUNCTION: MAIN 0x180429ce0
extern "C" __declspec(safebuffers) void FUN_180429ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[736];
  u64 rsp = (u64)frame + 488;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x98);
  rsp = rsp - (u64)0x188ull;
  r14 = rcx;
  rcx = M64((rcx + 0xa0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a318;
  { u8 a_ = M8((r14 + 0x52)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a318;
  { u32 a_ = M32((rcx)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a318;
  M64((rax - 0x18)) = (u64)(rbx);
  rdx = (u32)((u32)0x3u);
  M64((rax - 0x20)) = (u64)(rsi);
  M64((rax - 0x28)) = (u64)(rdi);
  M64((rax - 0x30)) = (u64)(r12);
  M64((rax - 0x38)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbp - 0x1c)) = (u32)((u32)0x1u);
  rcx = (rbp - 0x60);
  M16((rbp - 0x24)) = (u16)((u16)rdi);
  M32((rbp - 0x28)) = (u32)((u32)rdi);
  rsi = rax;
  M32((rbp - 0x20)) = (u32)((u32)rdi);
  M32((rbp - 0x18)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b204d0);
  M64((rbp - 0x1c)) = (u64)(rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180429d97;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((r14 + 0x134)));
  M64((rbp - 0x28)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x14)) = (u16)((u16)rax);
  goto L_180429dad;
L_180429d97:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M32((rbp - 0x30)) = (u32)((u32)0x8u);
  M32((rbp - 0x2c)) = (u32)((u32)0x1u);
L_180429dad:;
  rdx = (u32)((u32)0x56u);
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  rcx = (r14 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x55u);
  rcx = (r14 + 0x18);
  r13 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba20);
  r8 = (u32)(M8((r13 + 0x7d)));
  rdx = (u32)(M8((r13 + 0x7c)));
  r8 = (u32)((u32)r8 + 1);
  M64((rsp + 0x78)) = (u64)(rax);
  rcx = M64((rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b204d8);
  rcx = (u64)ext::DAT_1809c15a0;
  M64((rbp - 0x80)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_1809c15a0;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cb0));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)rdi);
  M32((rbp + 0xa8)) = (u32)((u32)rdi);
  M32((rbp + 0xa0)) = (u32)((u32)rdi);
  { u32 a_ = M32((rsi + 0x4)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042a2f0;
  M64((rsp + 0x158)) = (u64)(r15);
  r15 = (u32)((u32)0xf0cu);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x110)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm7);
  M32((rbp + 0xb0)) = (u32)((u32)0xf50u);
L_180429ea0:;
  rbx = (u32)((u32)r12);
  rbx = rbx + rbx;
  { u32 a_ = M32((rsi + rbx * 8 + 0x1c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a2b9;
  rdx = (u32)(M16((rsi + rbx * 8 + 0x10)));
  rcx = r14;
  M16((u64)ext::DAT_180b205b4) = (u16)((u16)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a2b9;
  rdi = (u32)(M16((rsi + rbx * 8 + 0x10)));
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x203u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180429f62;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180429f4f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180429f36;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180429f0e;
  { u32 a_ = (u32)rcx, b_ = (u32)0xcf9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180429f85;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180429f7f;
L_180429f0e:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x85c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042a2b9;
  { u32 a_ = M32((rax + 0x77c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180429f85;
  goto L_18042a2b9;
L_180429f36:;
  { u16 a_ = M16((r14 + 0x18e)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180429f85;
  { u8 a_ = M8((r14 + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429f85;
  goto L_18042a2b9;
L_180429f4f:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x7c0)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180429f7f;
L_180429f62:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x85c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180429f85;
  { u32 a_ = M32((rax + 0x77c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_180429f7f:;
  if (!zf) goto L_18042a2b9;
L_180429f85:;
  rdx = (u32)((u16)rdi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18042a2b3;
  { u8 a_ = M8((r14 + 0x1a5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429fc5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1806b2028;
L_180429fb0:;
  { u16 a_ = (u16)rdi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180429fc5;
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0x2ull;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180429fb0;
  goto L_18042a2b3;
L_180429fc5:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rax = (u32)((u32)0x22cu);
  r15 = (r15 & ~0xffffull) | (u16)((u16)r15 + (u16)rax);
  rdx = (u32)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a2b3;
  rax = (u32)((s32)(s16)M16((rsi + rbx * 8 + 0x16)));
  rcx = (rbp);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + rbx * 8 + 0x14)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + rbx * 8 + 0x12)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((r14 + 0x18e)));
  r9 = (rbp - 0x70);
  r8 = (rbp + 0xa8);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (rbp + 0xa0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042c6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a2b3;
  rdx = r13;
  rcx = (r14 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a2b3;
  rcx = (u32)((s32)(s16)M16((rsi + rbx * 8 + 0x18)));
  xmm6 = _mm_load_ss(MF((rbp + 0xa0)));
  xmm7 = _mm_load_ss(MF((rbp + 0xa8)));
  r9 = (u32)(M32((u64)ext::DAT_180b6ac48));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)((s32)(s16)M16((rsi + rbx * 8 + 0x1a)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((r9 - 0x3));
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0xa0)), xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  _mm_store_ss(MF((rbp + 0xa8)), xmm7);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042a160;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((u64)ext::DAT_1807a99d0), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a160;
  r8 = (u32)(M16((r14 + 0x18e)));
  r11 = (u64)ext::DAT_1807a99d0;
  r10 = (u32)(M16((u64)ext::DAT_180b205a0));
  rax = (u32)((u32)rax ^ (u32)rax);
L_18042a0f0:;
  rcx = (u32)((u32)0xf0cu);
  { u16 a_ = (u16)r8, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a101;
  rcx = (u32)((u16)r8);
  goto L_18042a111;
L_18042a101:;
  { u16 a_ = (u16)r10, b_ = M16((rbp + 0xb0)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffffull) | (u16)(zf ? M16((rbp + 0xb0)) : (u16)rcx);
L_18042a111:;
  { u16 a_ = (u16)rcx, b_ = M16((rax + r11 + 0x4)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a12c;
  { u32 a_ = (u32)r9, b_ = M32((rax + r11)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a12c;
  rax = (u32)(M16((rax + r11 + 0x6)));
  { u16 a_ = M16((rsi + rbx * 8 + 0x10)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a13f;
L_18042a12c:;
  rdx = rdx + 1;
  rax = rdx;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  { u32 a_ = M32((rax + r11)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a0f0;
  goto L_18042a160;
L_18042a13f:;
  rdx = rdx + rdx;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((r11 + rdx * 8 + 0x8))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((r11 + rdx * 8 + 0xc))));
  _mm_store_ss(MF((rbp + 0xa0)), xmm6);
  _mm_store_ss(MF((rbp + 0xa8)), xmm7);
L_18042a160:;
  rax = M64((rsp + 0x78));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm2 = _mm_load_ss(MF((rax + 0x48)));
  xmm1 = _mm_load_ss(MF((rax + 0x44)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)rbx);
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809c15a0;
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rbx);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax + 1);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x2e4))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbx + 0x3));
  xmm2 = xmm7;
  xmm1 = xmm6;
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u16)r15);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rbp + 0xb8);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbbd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r13 + 0x60)));
  rcx = (rbp - 0x10);
  xmm1 = _mm_load_ss(MF((r13 + 0x5c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r13 + 0x48))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r13 + 0x44))));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r13 + 0x70)));
  rcx = (rbp - 0x60);
  xmm1 = _mm_load_ss(MF((r13 + 0x6c)));
  xmm3 = xmm7;
  rax = (u32)(M32((r13 + 0x50)));
  xmm2 = xmm6;
  xmm4 = _mm_load_ss(MF((rbp + 0xb8)));
  rdx = M64((rbp - 0x80));
  xmm4 = _mm_add_ss(xmm4, xmm9);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x60)), xmm8);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm0 = _mm_load_ss(MF((r13 + 0x68)));
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm1 = _mm_load_ss(MF((r13 + 0x64)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((r13 + 0x4c)));
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0xc)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm4);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042a2b3:;
  r15 = (u32)((u32)0xf0cu);
L_18042a2b9:;
  r12 = (u32)((u32)r12 + 1);
  { u32 a_ = (u32)r12, b_ = M32((rsi + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180429ea0;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  r15 = M64((rsp + 0x158));
L_18042a2f0:;
  r12 = M64((rsp + 0x168));
  rdi = M64((rsp + 0x170));
  rsi = M64((rsp + 0x178));
  rbx = M64((rsp + 0x180));
  r13 = M64((rsp + 0x160));
L_18042a318:;
  rsp = rsp + (u64)0x188ull;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180429ce0)

// FUNCTION: MAIN 0x18042a330
extern "C" __declspec(safebuffers) void FUN_18042a330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x128ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  r15 = rcx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  rcx = (rsp + 0x70);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rbp - 0x2c)) = (u32)((u32)0x1u);
  rcx = (rbp - 0x70);
  M16((rbp - 0x34)) = (u16)((u16)rbx);
  M32((rbp - 0x38)) = (u32)((u32)rbx);
  M32((rbp - 0x30)) = (u32)((u32)rbx);
  M32((rbp - 0x28)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b204d0);
  M64((rbp - 0x2c)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042a3bd;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((r15 + 0x134)));
  M64((rbp - 0x38)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x24)) = (u16)((u16)rax);
  goto L_18042a3d3;
L_18042a3bd:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M32((rbp - 0x40)) = (u32)((u32)0x8u);
  M32((rbp - 0x3c)) = (u32)((u32)0x2u);
L_18042a3d3:;
  M64((rsp + 0x120)) = (u64)(rsi);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((u32)0x1eu);
  M64((rsp + 0x118)) = (u64)(rdi);
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M8((rbp + 0x60)) = (u8)((u8)(!zf));
  r8 = (u32)((rdx + 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0x68));
  rdx = (u64)ext::DAT_1806b1c40;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u64)ext::DAT_1807ad9b0;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r13 = rax;
  M16((rbp + 0x68)) = (u16)((u16)rbx);
  r12 = (u32)((u32)rbx);
  r8 = (u32)((u32)0xffffu);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18042a65e;
  rsi = rbx;
L_18042a460:;
  r14 = M64((r15 + 0x70));
  rcx = rdx;
  rax = (u32)((u32)rbx);
  rdi = (u32)(M16((rsi + r14)));
L_18042a470:;
  { u16 a_ = (u16)rdi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a485;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a470;
  goto L_18042a63c;
L_18042a485:;
  rcx = (rax + rax * 4);
  rdx = (rdx + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a635;
  rax = (u32)(M8((r15 + 0x1aa)));
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a635;
  rcx = (u32)((u32)rbx);
  rax = (u64)ext::DAT_1806b1f70;
  rbx = (u32)(M16((rdx)));
L_18042a4b3:;
  { u16 a_ = (u16)rbx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a4c5;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a4b3;
  goto L_18042a4ed;
L_18042a4c5:;
  r8 = (u32)(M16((rdx + 0x2)));
  rcx = r15;
  rdx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = M16((rbp + 0x68)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a633;
  r8 = (u32)((u32)0xffffu);
  r9 = (u64)ext::DAT_1807ad9b0;
L_18042a4ed:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = M8((r15 + 0x1a5)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a51b;
  rdx = (u32)(M16((rsi + r14)));
  rax = (u64)ext::DAT_1806b2028;
  rcx = (u32)((u32)rbx);
L_18042a506:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a51b;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a506;
  goto L_18042a635;
L_18042a51b:;
  { u8 a_ = M8((rsi + r14 + 0x2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a635;
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  rdx = (u32)((u32)rbx);
  { u16 a_ = (u16)rax, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a635;
L_18042a540:;
  { u16 a_ = (u16)rdi, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a560;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r9 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a540;
  goto L_18042a635;
L_18042a560:;
  rax = (u32)((u32)rdx);
  rcx = (rax + rax * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r9 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a635;
  rax = M64((r15 + 0x70));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rsi + rax + 0x10)));
  xmm2 = _mm_load_ss(MF((rsi + rax + 0xc)));
  xmm1 = _mm_load_ss(MF((rsi + rax + 0x8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x70);
  rdx = (rbp + 0x78);
  rcx = (u32)(M16((rsi + rax)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ce00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a635;
  xmm3 = _mm_load_ss(MF((rbp + 0x70)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x78)));
  rdx = r13;
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042a635;
L_18042a633:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18042a635:;
  rdx = (u64)ext::DAT_1806b1c40;
L_18042a63c:;
  rax = M64((r15 + 0x68));
  r9 = (u64)ext::DAT_1807ad9b0;
  r12 = (u32)((u32)r12 + 1);
  rsi = rsi + (u64)0x14ull;
  r8 = (u32)((u32)0xffffu);
  { u32 a_ = (u32)r12, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18042a460;
L_18042a65e:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x5a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0x68));
  r12 = rax;
  r14 = (u32)((u32)rbx);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18042a8ac;
  rdi = rbx;
  r13 = (u32)((u32)0xffffu);
L_18042a690:;
  rsi = M64((r15 + 0x70));
  r8 = (u64)ext::DAT_1806b1c40;
  rcx = (u32)((u32)rbx);
  rax = r8;
  rdx = (u32)(M16((rdi + rsi)));
L_18042a6a4:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a6b9;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xaull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a6a4;
  goto L_18042a897;
L_18042a6b9:;
  rax = (u32)((u32)rcx);
  rcx = (rax + rax * 4);
  rdx = (r8 + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a897;
  rax = (u32)(M8((r15 + 0x1aa)));
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a897;
  rcx = (u32)((u32)rbx);
  rax = (u64)ext::DAT_1806b1f70;
  rbx = (u32)(M16((rdx)));
L_18042a6f0:;
  { u16 a_ = (u16)rbx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a702;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a6f0;
  goto L_18042a71d;
L_18042a702:;
  r8 = (u32)(M16((rdx + 0x2)));
  rcx = r15;
  rdx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = M16((rbp + 0x68)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a895;
L_18042a71d:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = M8((r15 + 0x1a5)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a74a;
  rdx = (u32)(M16((rdi + rsi)));
  rax = (u64)ext::DAT_1806b2028;
  rcx = (u32)((u32)rbx);
L_18042a735:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a74a;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a735;
  goto L_18042a897;
L_18042a74a:;
  { u8 a_ = M8((rdi + rsi + 0x2)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a897;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x4a0)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a897;
  rcx = (u32)(M8((rdi + rsi + 0x3)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802fe460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a897;
  rax = M64((r15 + 0x70));
  rdx = (u32)((u32)rbx);
  r8 = (u32)(M16((rdi + rax)));
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a897;
  r9 = (u64)ext::DAT_1807ad9b0;
L_18042a7a1:;
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a7c2;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r9 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a7a1;
  goto L_18042a897;
L_18042a7c2:;
  rax = (u32)((u32)rdx);
  rcx = (rax + rax * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r9 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a897;
  rax = M64((r15 + 0x70));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rdi + rax + 0x10)));
  xmm2 = _mm_load_ss(MF((rdi + rax + 0xc)));
  xmm1 = _mm_load_ss(MF((rdi + rax + 0x8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x70);
  rdx = (rbp + 0x78);
  rcx = (u32)(M16((rdi + rax)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ce00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042a897;
  xmm3 = _mm_load_ss(MF((rbp + 0x70)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x78)));
  rdx = r12;
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042a897;
L_18042a895:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18042a897:;
  rax = M64((r15 + 0x68));
  r14 = (u32)((u32)r14 + 1);
  rdi = rdi + (u64)0x14ull;
  { u32 a_ = (u32)r14, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18042a690;
L_18042a8ac:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0x68));
  r13 = rax;
  r12 = (u32)((u32)rbx);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18042aae1;
  rsi = rbx;
  rdx = (u64)ext::DAT_1806b1c40;
L_18042a8e0:;
  r14 = M64((r15 + 0x70));
  rcx = (u32)((u32)rbx);
  rax = rdx;
  rdi = (u32)(M16((rsi + r14)));
L_18042a8f0:;
  { u16 a_ = (u16)rdi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a905;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xaull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a8f0;
  goto L_18042aacc;
L_18042a905:;
  rax = (u32)((u32)rcx);
  rcx = (rax + rax * 4);
  rdx = (rdx + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042aac5;
  rax = (u32)(M8((r15 + 0x1aa)));
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042aac5;
  rcx = (u32)((u32)rbx);
  rax = (u64)ext::DAT_1806b1f70;
  rbx = (u32)(M16((rdx)));
L_18042a935:;
  { u16 a_ = (u16)rbx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a947;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a935;
  goto L_18042a962;
L_18042a947:;
  r8 = (u32)(M16((rdx + 0x2)));
  rcx = r15;
  rdx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = M16((rbp + 0x68)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042aac3;
L_18042a962:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = M8((r15 + 0x1a5)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a995;
  rdx = (u32)(M16((rsi + r14)));
  rax = (u64)ext::DAT_1806b2028;
  rcx = (u32)((u32)rbx);
L_18042a980:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a995;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042a980;
  goto L_18042aac5;
L_18042a995:;
  { u8 a_ = M8((rsi + r14 + 0x2)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042aac5;
  { u8 a_ = M8((rbp + 0x60)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042aac5;
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  r8 = (u32)((u32)0xffffu);
  rdx = (u32)((u32)rbx);
  { u16 a_ = (u16)rax, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042aac5;
  r9 = (u64)ext::DAT_1807ad9b0;
L_18042a9d0:;
  { u16 a_ = (u16)rdi, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042a9f0;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r9 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042a9d0;
  goto L_18042aac5;
L_18042a9f0:;
  rax = (u32)((u32)rdx);
  rcx = (rax + rax * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r9 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042aac5;
  rax = M64((r15 + 0x70));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rsi + rax + 0x10)));
  xmm2 = _mm_load_ss(MF((rsi + rax + 0xc)));
  xmm1 = _mm_load_ss(MF((rsi + rax + 0x8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x70);
  rdx = (rbp + 0x78);
  rcx = (u32)(M16((rsi + rax)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ce00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042aac5;
  xmm3 = _mm_load_ss(MF((rbp + 0x70)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbp + 0x78)));
  rdx = r13;
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042aac5;
L_18042aac3:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18042aac5:;
  rdx = (u64)ext::DAT_1806b1c40;
L_18042aacc:;
  rax = M64((r15 + 0x68));
  r12 = (u32)((u32)r12 + 1);
  rsi = rsi + (u64)0x14ull;
  { u32 a_ = (u32)r12, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18042a8e0;
L_18042aae1:;
  rdi = M64((rsp + 0x118));
  r11 = (rsp + 0x128);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x28)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x48)));
  rsi = M64((rsp + 0x120));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042a330)

// FUNCTION: MAIN 0x18042ab20
extern "C" __declspec(safebuffers) void FUN_18042ab20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x138ull;
  { u64 a_ = M64((rcx + 0x88)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_18042afb1;
  { u64 a_ = M64((rcx + 0x90)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042afb1;
  M64((rax - 0x18)) = (u64)(rdi);
  rcx = (rsp + 0x70);
  M64((rax - 0x20)) = (u64)(r12);
  M64((rax - 0x28)) = (u64)(r13);
  M64((rax - 0x30)) = (u64)(r14);
  M64((rax - 0x38)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rbp - 0x3c)) = (u32)((u32)0x1u);
  rcx = (rbp - 0x80);
  M16((rbp - 0x44)) = (u16)((u16)r15);
  M32((rbp - 0x48)) = (u32)((u32)r15);
  r14 = rax;
  M32((rbp - 0x40)) = (u32)((u32)r15);
  M32((rbp - 0x38)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b204d0);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M64((rbp - 0x3c)) = (u64)(rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042ac04;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((rbx + 0x134)));
  M64((rbp - 0x48)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x34)) = (u16)((u16)rax);
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  goto L_18042ac19;
L_18042ac04:;
  M32((rbp - 0x60)) = (u32)((u32)0x3f000000u);
  M32((rbp - 0x50)) = (u32)((u32)0x8u);
  M32((rbp - 0x4c)) = (u32)((u32)0x2u);
L_18042ac19:;
  xmm0 = _mm_load_ss(MF((rbx + 0x138)));
  M64((rsp + 0x160)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  r13 = (u64)ext::DAT_1806b2028;
  rax = M64((rbx + 0x88));
  r12 = (u64)ext::DAT_1806b1c40;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)r15);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  _mm_store_ss(MF((rbp - 0x64)), xmm0);
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042addf;
L_18042ac80:;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042adcd;
  rdx = (u32)((u32)rdi);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rsi = (u32)((u32)rdi);
  { u64 a_ = rdx, b_ = M64((rbx + 0x90)); u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdx = r_; }
  if (zf) goto L_18042adcd;
  { u8 a_ = M8((rbx + 0x1a5)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042acd6;
  r8 = (u32)(M16((rdx)));
  rcx = (u32)((u32)r15);
  rax = r13;
L_18042acc0:;
  { u16 a_ = (u16)r8, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042acd6;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042acc0;
  goto L_18042adcd;
L_18042acd6:;
  r8 = (u32)(M16((rdx)));
  rcx = r12;
  rax = (u32)((u32)r15);
L_18042ace0:;
  { u16 a_ = (u16)r8, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042acf6;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ace0;
  goto L_18042adcd;
L_18042acf6:;
  rcx = (rax + rax * 4);
  r8 = (r12 + rcx * 2);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042adcd;
  rax = (u32)(M8((rbx + 0x1aa)));
  { u8 a_ = M8((r8 + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042adcd;
  rax = (u32)((s32)(s16)M16((rdx + 0x2)));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x50);
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  rax = (u32)(M16((rdx)));
  rdx = (rbp + 0x58);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18042ce00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rsi = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + rsi * 4 + 0x11ac)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042adcd;
  xmm3 = _mm_load_ss(MF((rbp + 0x50)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rbp + 0x58)));
  rdx = r14;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  M32((rsp + 0x58)) = (u32)((u32)0x80000080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm8);
  _mm_store_ss(MF((rsp + 0x48)), xmm8);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042adcd:;
  rax = M64((rbx + 0x88));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ac80;
L_18042addf:;
  rax = M64((rbx + 0x88));
  rdi = (u32)((u32)r15);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042af5f;
L_18042ae00:;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042af4d;
  rdx = (u32)((u32)rdi);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rsi = (u32)((u32)rdi);
  { u64 a_ = rdx, b_ = M64((rbx + 0x90)); u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdx = r_; }
  if (zf) goto L_18042af4d;
  { u8 a_ = M8((rbx + 0x1a5)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ae56;
  r8 = (u32)(M16((rdx)));
  rcx = (u32)((u32)r15);
  rax = r13;
L_18042ae40:;
  { u16 a_ = (u16)r8, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ae56;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ae40;
  goto L_18042af4d;
L_18042ae56:;
  r8 = (u32)(M16((rdx)));
  rcx = r12;
  rax = (u32)((u32)r15);
L_18042ae60:;
  { u16 a_ = (u16)r8, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ae76;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ae60;
  goto L_18042af4d;
L_18042ae76:;
  rcx = (rax + rax * 4);
  r8 = (r12 + rcx * 2);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042af4d;
  rax = (u32)(M8((rbx + 0x1aa)));
  { u8 a_ = M8((r8 + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042af4d;
  rax = (u32)((s32)(s16)M16((rdx + 0x2)));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x50);
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  rax = (u32)(M16((rdx)));
  rdx = (rbp + 0x58);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18042ce00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rsi = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + rsi * 4 + 0x11ac)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042af4d;
  xmm3 = _mm_load_ss(MF((rbp + 0x50)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rbp + 0x58)));
  rdx = r14;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  M32((rsp + 0x58)) = (u32)((u32)0x80008080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm8);
  _mm_store_ss(MF((rsp + 0x48)), xmm8);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042af4d:;
  rax = M64((rbx + 0x88));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ae00;
L_18042af5f:;
  rsi = M64((rsp + 0x160));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  r15 = M64((rsp + 0x110));
  r14 = M64((rsp + 0x118));
  r13 = M64((rsp + 0x120));
  r12 = M64((rsp + 0x128));
  rdi = M64((rsp + 0x130));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_18042afb1:;
  rsp = rsp + (u64)0x138ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042ab20)

// FUNCTION: MAIN 0x18042afd0
extern "C" __declspec(safebuffers) void FUN_18042afd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x38);
  rsp = rsp - (u64)0x128ull;
  { u8 a_ = M8((rcx + 0x51)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_18042b588;
  M64((rax + 0x20)) = (u64)(rbx);
  rcx = (rsp + 0x70);
  M64((rax - 0x20)) = (u64)(r12);
  M64((rax - 0x28)) = (u64)(r13);
  M64((rax - 0x38)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M32((rbp - 0x3c)) = (u32)((u32)0x1u);
  rcx = (rbp - 0x80);
  M16((rbp - 0x44)) = (u16)((u16)r13);
  M32((rbp - 0x48)) = (u32)((u32)r13);
  M32((rbp - 0x40)) = (u32)((u32)r13);
  M32((rbp - 0x38)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b204d0);
  M64((rbp - 0x3c)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042b087;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((rdi + 0x134)));
  M64((rbp - 0x48)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x34)) = (u16)((u16)rax);
  goto L_18042b09d;
L_18042b087:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M32((rbp - 0x50)) = (u32)((u32)0x8u);
  M32((rbp - 0x4c)) = (u32)((u32)0x2u);
L_18042b09d:;
  rax = M64((rdi + 0x68));
  r10 = (u64)ext::DAT_1807ad9b0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u64)ext::DAT_1806b1c40;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r12 = (u32)((u32)r13);
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  r9 = (u32)((u32)0xffffu);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M64((rsp + 0x120)) = (u64)(rsi);
  M64((rsp + 0x108)) = (u64)(r14);
  M16((rbp + 0x40)) = (u16)((u16)r13);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18042b30c;
  r14 = r13;
L_18042b0f3:;
  { u8 a_ = M8((rdi + 0x1a5)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b125;
  rax = M64((rdi + 0x70));
  rcx = (u32)((u32)r13);
  rdx = (u32)(M16((r14 + rax)));
  rax = (u64)ext::DAT_1806b2028;
L_18042b110:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b125;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b110;
  goto L_18042b2f7;
L_18042b125:;
  rax = M64((rdi + 0x70));
  rdx = (u32)((u32)r13);
  r8 = (u32)(M16((r14 + rax)));
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b2f7;
L_18042b142:;
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b163;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r10 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042b142;
  goto L_18042b2f7;
L_18042b163:;
  rax = (u32)((u32)rdx);
  rcx = (rax + rax * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r10 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b2ea;
  r15 = M64((rdi + 0x70));
  rcx = rbx;
  rax = (u32)((u32)r13);
  rdx = (u32)(M16((r14 + r15)));
L_18042b195:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b1aa;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b195;
  goto L_18042b2ea;
L_18042b1aa:;
  rcx = (rax + rax * 4);
  rdx = (rbx + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b2ea;
  rbx = (u32)(M16((rdx)));
  rax = (u64)ext::DAT_1806b1f70;
  rcx = (u32)((u32)r13);
L_18042b1c8:;
  { u16 a_ = (u16)rbx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b1da;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b1c8;
  goto L_18042b1f5;
L_18042b1da:;
  r8 = (u32)(M16((rdx + 0x2)));
  rcx = rdi;
  rdx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = M16((rbp + 0x40)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042b2e3;
L_18042b1f5:;
  rsi = (u32)((u32)0x80808080u);
  { u8 a_ = M8((r14 + r15 + 0x2)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042b2e3;
  rax = (u32)(M8((rdi + 0x186)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b23d;
  { u8 a_ = M8((rdi + 0x185)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b2e3;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b23d;
  rcx = (u32)(M8((r14 + r15 + 0x3)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x80484848u);
  rsi = (u32)(zf ? (u32)rax : (u32)rsi);
L_18042b23d:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x48);
  rbx = rax;
  rdx = (rbp + 0x50);
  xmm0 = _mm_load_ss(MF((r14 + rcx + 0x8)));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm1 = _mm_load_ss(MF((r14 + rcx + 0x10)));
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  rcx = (u32)(M16((r14 + rcx)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbp + 0x48)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rbp + 0x50)));
  rdx = rbx;
  M32((rsp + 0x68)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042b2e3:;
  rbx = (u64)ext::DAT_1806b1c40;
L_18042b2ea:;
  r9 = (u32)((u32)0xffffu);
  r10 = (u64)ext::DAT_1807ad9b0;
L_18042b2f7:;
  rax = M64((rdi + 0x68));
  r12 = (u32)((u32)r12 + 1);
  r14 = r14 + (u64)0x14ull;
  { u32 a_ = (u32)r12, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18042b0f3;
L_18042b30c:;
  rax = M64((rdi + 0x68));
  r15 = (u32)((u32)r13);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18042b53f;
  rsi = r13;
  r12 = (u64)ext::DAT_1806b1f70;
L_18042b327:;
  { u8 a_ = M8((rdi + 0x1a5)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b357;
  rax = M64((rdi + 0x70));
  rcx = (u32)((u32)r13);
  rdx = (u32)(M16((rsi + rax)));
  rax = (u64)ext::DAT_1806b2028;
L_18042b342:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b357;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b342;
  goto L_18042b516;
L_18042b357:;
  rax = M64((rdi + 0x70));
  rdx = (u32)((u32)r13);
  r8 = (u32)(M16((rsi + rax)));
  rax = (u32)(M16((u64)ext::DAT_1807ad9b0));
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b516;
L_18042b374:;
  { u16 a_ = (u16)r8, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b395;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = (rdx + rdx * 2);
  rcx = rcx + rcx;
  rax = (u32)(M16((r10 + rcx * 8)));
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042b374;
  goto L_18042b516;
L_18042b395:;
  rax = (u32)((u32)rdx);
  rcx = (rax + rax * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r10 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b516;
  r14 = M64((rdi + 0x70));
  rcx = rbx;
  rax = (u32)((u32)r13);
  rdx = (u32)(M16((rsi + r14)));
L_18042b3c7:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b3dc;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b3c7;
  goto L_18042b516;
L_18042b3dc:;
  rcx = (rax + rax * 4);
  rdx = (rbx + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b516;
  rbx = (u32)(M16((rdx)));
  rcx = (u32)((u32)r13);
  rax = r12;
L_18042b3f6:;
  { u16 a_ = (u16)rbx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b408;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b3f6;
  goto L_18042b423;
L_18042b408:;
  r8 = (u32)(M16((rdx + 0x2)));
  rcx = rdi;
  rdx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = M16((rbp + 0x40)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042b516;
L_18042b423:;
  { u8 a_ = M8((rsi + r14 + 0x2)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042b516;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x4a0)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b516;
  { u8 a_ = M8((rdi + 0x186)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b45c;
  { u8 a_ = M8((rdi + 0x185)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042b516;
L_18042b45c:;
  rcx = (u32)(M8((rsi + r14 + 0x3)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802fe460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b516;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x5a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x70));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x48);
  rbx = rax;
  rdx = (rbp + 0x50);
  xmm0 = _mm_load_ss(MF((rsi + rcx + 0x8)));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + rcx + 0x10)));
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  rcx = (u32)(M16((rsi + rcx)));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbp + 0x48)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rbp + 0x50)));
  rdx = rbx;
  M32((rsp + 0x68)) = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042b516:;
  rax = M64((rdi + 0x68));
  r10 = (u64)ext::DAT_1807ad9b0;
  r15 = (u32)((u32)r15 + 1);
  rbx = (u64)ext::DAT_1806b1c40;
  rsi = rsi + (u64)0x14ull;
  r9 = (u32)((u32)0xffffu);
  { u32 a_ = (u32)r15, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18042b327;
L_18042b53f:;
  r14 = M64((rsp + 0x108));
  rsi = M64((rsp + 0x120));
  r15 = M64((rsp + 0x100));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  r13 = M64((rsp + 0x110));
  r12 = M64((rsp + 0x118));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rbx = M64((rsp + 0x158));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_18042b588:;
  rsp = rsp + (u64)0x128ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042afd0)

// FUNCTION: MAIN 0x18042b5a0
extern "C" __declspec(safebuffers) void FUN_18042b5a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x138ull;
  { u64 a_ = M64((rcx + 0x88)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_18042ba00;
  { u64 a_ = M64((rcx + 0x90)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ba00;
  M64((rax + 0x18)) = (u64)(rbx);
  rcx = (rsp + 0x70);
  M64((rax - 0x20)) = (u64)(r12);
  M64((rax - 0x28)) = (u64)(r13);
  M64((rax - 0x30)) = (u64)(r14);
  M64((rax - 0x38)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rbp - 0x3c)) = (u32)((u32)0x1u);
  rcx = (rbp - 0x80);
  M16((rbp - 0x44)) = (u16)((u16)r15);
  M32((rbp - 0x48)) = (u32)((u32)r15);
  r14 = rax;
  M32((rbp - 0x40)) = (u32)((u32)r15);
  M32((rbp - 0x38)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b204d0);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M64((rbp - 0x3c)) = (u64)(rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042b684;
  rax = M64((u64)ext::DAT_180b204d8);
  xmm0 = _mm_load_ss(MF((rdi + 0x134)));
  M64((rbp - 0x48)) = (u64)(rax);
  rax = (u32)((u32)0x384u);
  M16((rbp - 0x34)) = (u16)((u16)rax);
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  goto L_18042b699;
L_18042b684:;
  M32((rbp - 0x60)) = (u32)((u32)0x3f000000u);
  M32((rbp - 0x50)) = (u32)((u32)0x8u);
  M32((rbp - 0x4c)) = (u32)((u32)0x2u);
L_18042b699:;
  xmm0 = _mm_load_ss(MF((rdi + 0x138)));
  M64((rsp + 0x130)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  r13 = (u64)ext::DAT_1806b2028;
  rax = M64((rdi + 0x88));
  r12 = (u64)ext::DAT_1806b1c40;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u32)((u32)r15);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  _mm_store_ss(MF((rbp - 0x64)), xmm0);
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042b84e;
L_18042b700:;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b83c;
  rdx = (u32)((u32)rbx);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rsi = (u32)((u32)rbx);
  { u64 a_ = rdx, b_ = M64((rdi + 0x90)); u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdx = r_; }
  if (zf) goto L_18042b83c;
  { u8 a_ = M8((rdi + 0x1a5)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b756;
  r8 = (u32)(M16((rdx)));
  rcx = (u32)((u32)r15);
  rax = r13;
L_18042b740:;
  { u16 a_ = (u16)r8, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b756;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b740;
  goto L_18042b83c;
L_18042b756:;
  r8 = (u32)(M16((rdx)));
  rcx = r12;
  rax = (u32)((u32)r15);
L_18042b760:;
  { u16 a_ = (u16)r8, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b776;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b760;
  goto L_18042b83c;
L_18042b776:;
  rcx = (rax + rax * 4);
  rax = (r12 + rcx * 2);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b83c;
  rax = (u32)((s32)(s16)M16((rdx + 0x2)));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x50);
  rcx = rdi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  rax = (u32)(M16((rdx)));
  rdx = (rbp + 0x58);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18042d9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rsi = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + rsi * 4 + 0x11ac)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042b83c;
  xmm3 = _mm_load_ss(MF((rbp + 0x50)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rbp + 0x58)));
  rdx = r14;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  M32((rsp + 0x58)) = (u32)((u32)0x80000080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm8);
  _mm_store_ss(MF((rsp + 0x48)), xmm8);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042b83c:;
  rax = M64((rdi + 0x88));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b700;
L_18042b84e:;
  rax = M64((rdi + 0x88));
  rbx = (u32)((u32)r15);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042b9ae;
L_18042b861:;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b99c;
  rdx = (u32)((u32)rbx);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rsi = (u32)((u32)rbx);
  { u64 a_ = rdx, b_ = M64((rdi + 0x90)); u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdx = r_; }
  if (zf) goto L_18042b99c;
  { u8 a_ = M8((rdi + 0x1a5)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b8b6;
  r8 = (u32)(M16((rdx)));
  rcx = (u32)((u32)r15);
  rax = r13;
L_18042b8a0:;
  { u16 a_ = (u16)r8, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b8b6;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b8a0;
  goto L_18042b99c;
L_18042b8b6:;
  r8 = (u32)(M16((rdx)));
  rcx = r12;
  rax = (u32)((u32)r15);
L_18042b8c0:;
  { u16 a_ = (u16)r8, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042b8d6;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b8c0;
  goto L_18042b99c;
L_18042b8d6:;
  rcx = (rax + rax * 4);
  rax = (r12 + rcx * 2);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b99c;
  rax = (u32)((s32)(s16)M16((rdx + 0x2)));
  r9 = (rsp + 0x70);
  r8 = (rbp + 0x50);
  rcx = rdi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  rax = (u32)(M16((rdx)));
  rdx = (rbp + 0x58);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18042d9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rsi = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + rsi * 4 + 0x11ac)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042b99c;
  xmm3 = _mm_load_ss(MF((rbp + 0x50)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rbp + 0x58)));
  rdx = r14;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  M32((rsp + 0x58)) = (u32)((u32)0x80008080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm8);
  _mm_store_ss(MF((rsp + 0x48)), xmm8);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042b99c:;
  rax = M64((rdi + 0x88));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042b861;
L_18042b9ae:;
  rsi = M64((rsp + 0x130));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  r15 = M64((rsp + 0x110));
  r14 = M64((rsp + 0x118));
  r13 = M64((rsp + 0x120));
  r12 = M64((rsp + 0x128));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rbx = M64((rsp + 0x160));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_18042ba00:;
  rsp = rsp + (u64)0x138ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042b5a0)

// FUNCTION: MAIN 0x18042bae0
extern "C" __declspec(safebuffers) void FUN_18042bae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u64)ext::DAT_1806b1ac0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = r8;
L_18042baf0:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042bb03;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x8ull;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042baf0;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18042bb03:;
  rax = (r8 + rax * 8);
  LIFT_RET
}
LIFT_STUB(FUN_18042bae0)

// FUNCTION: MAIN 0x18042bb10
extern "C" __declspec(safebuffers) void FUN_18042bb10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r10 = (u64)ext::DAT_1806b1a80;
  rax = (u32)((u32)r9);
  rcx = r10;
L_18042bb20:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042bb36;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042bb20;
  rax = (u32)((u32)0xffffec78u);
  LIFT_RET
L_18042bb36:;
  rcx = (r10 + rax * 4);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042bb45;
  rax = (u32)((u32)0xffffec78u);
  LIFT_RET
L_18042bb45:;
  rdx = (u32)((s32)(s8)M8((rcx + 0x3)));
  rax = (u32)((r8 + 0x1));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)((u32)rdx);
  rax = (u32)(!sf ? (u32)r8 : (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18042bb60;
  r9 = (u32)((u32)rax);
  r9 = (u32)((u32)r9 - (u32)rdx);
L_18042bb60:;
  rax = (u32)((u32)r9);
  LIFT_RET
}
LIFT_STUB(FUN_18042bb10)

// FUNCTION: MAIN 0x18042bb70
extern "C" __declspec(safebuffers) void FUN_18042bb70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (u64)ext::DAT_1806b1b12;
L_18042bb80:;
  { u16 a_ = (u16)rdx, b_ = M16((rax - 0x2)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042bb8c;
  { u16 a_ = (u16)r8, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042bb9a;
L_18042bb8c:;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x8ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x25u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042bb80;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18042bb9a:;
  rax = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_1806b1b10;
  rax = (rcx + rax * 8);
  LIFT_RET
}
LIFT_STUB(FUN_18042bb70)

// FUNCTION: MAIN 0x18042bbb0
extern "C" __declspec(safebuffers) void FUN_18042bbb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = (u32)((u16)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x207u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042bc0c;
  if (zf) goto L_18042bc34;
  rcx = (u32)((u32)rcx + (u32)0xfffffefcu);
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042bc73;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x42bc78 + ((u64)ext::DAT_18042bc78 - (u64)&__ImageBase - 0x42bc78))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42bbe2: goto L_18042bbe2; case 0x42bbf0: goto L_18042bbf0; case 0x42bbfe: goto L_18042bbfe; case 0x42bc73: goto L_18042bc73; default: LIFT_TRAP(); return; }
L_18042bbe2:;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = rax + (u64)0x1194ull;
  LIFT_RET
L_18042bbf0:;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = rax + (u64)0x1198ull;
  LIFT_RET
L_18042bbfe:;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = rax + (u64)0x119cull;
  LIFT_RET
L_18042bc0c:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042bc50;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18042bc42;
  { u32 a_ = (u32)rcx, b_ = (u32)0x208u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042bc73;
  { u32 a_ = (u32)rcx, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042bc42;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042bc73;
L_18042bc34:;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = rax + (u64)0x11a0ull;
  LIFT_RET
L_18042bc42:;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = rax + (u64)0x11a4ull;
  LIFT_RET
L_18042bc50:;
  rax = (u32)((rcx - 0x303));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffeeu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042bc73;
  { u32 a_ = (u32)rcx, b_ = (u32)0x313u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042bc73;
  rax = M64((u64)ext::DAT_180b205c0);
  rax = rax + (u64)0x11a8ull;
  LIFT_RET
L_18042bc73:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18042bbb0)

// FUNCTION: MAIN 0x18042bcb0
extern "C" __declspec(safebuffers) void FUN_18042bcb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(r8);
  M64((rsp + 0x10)) = (u64)(rdx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x17);
  rsp = rsp - (u64)0xc8ull;
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 ^ (u8)r12);
  r14 = r9;
  { u64 a_ = M64((rcx + 0xa0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r13 = r8;
  rbx = rdx;
  rdi = rcx;
  if (!zf) goto L_18042bcfb;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xc8ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18042bcfb:;
  M64((rsp + 0x118)) = (u64)(rsi);
  rcx = (rbp - 0x61);
  M64((rsp + 0xc0)) = (u64)(r15);
  rdx = r14;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbp + 0x6f)));
  rcx = M64((rdi + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r9 = (rsp + 0x30);
  r15 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rax = (rbp - 0x7d);
  M32((rbp - 0x7d)) = (u32)((u32)rsi);
  r8 = (rbp + 0x4f);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rbp - 0x61);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180af75a0;
  M32((rbp + 0x4f)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042bfd8;
  rdx = (u32)(M32((rbp + 0x4f)));
  r9 = (u64)ext::DAT_1806b1a80;
  r8 = (u32)(M16((rdi + 0x18e)));
  rcx = r9;
  rax = (u32)((u32)rsi);
L_18042bd98:;
  { u16 a_ = (u16)r8, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042bdb0;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042bd98;
  rdx = (u32)((u32)0xffffec78u);
  goto L_18042bdd6;
L_18042bdb0:;
  rcx = (r9 + rax * 4);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042bdc0;
  rdx = (u32)((u32)0xffffec78u);
  goto L_18042bdd6;
L_18042bdc0:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18042bdc6;
  rdx = (u32)((u32)rdx + 1);
L_18042bdc6:;
  rcx = (u32)((s32)(s8)M8((rcx + 0x3)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18042bdd4;
  rdx = (u32)((u32)rsi);
  goto L_18042bdd6;
L_18042bdd4:;
  rdx = (u32)((u32)rdx - (u32)rax);
L_18042bdd6:;
  rax = (u32)((s32)(s8)M8((rdi + 0x1a0)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042be1f;
  { u8 a_ = M8((rbp + 0x77)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042be1c;
  rdx = (u32)(M32((rsp + 0x30)));
  r8 = (u32)((u32)0x80000000u);
  rax = M64((u64)ext::DAT_180b321c0);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u32 a_ = M32((rax + rcx * 4 + 0xd4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042be1c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e2c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042be1f;
L_18042be1c:;
  r12 = (r12 & ~0xffull) | (u8)((u8)0x1u);
L_18042be1f:;
  { u8 a_ = M8((rbp + 0x7f)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042bfd8;
  rax = M64((rdi + 0x78));
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042bfd8;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  r13 = (u32)((u32)0x303u);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
L_18042be60:;
  rax = M64((rdi + 0x80));
  rcx = (rsi + rsi * 4);
  rbx = (rax + rcx * 4);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042bfa9;
  rcx = (u32)(M16((rbx)));
  { u16 a_ = (u16)rcx, b_ = M16((rdi + 0x18e)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042bfa9;
  rdx = (u32)((s32)(s16)M16((rbx + 0x2)));
  { u32 a_ = (u32)rdx, b_ = M32((rbp - 0x7d)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042bfa9;
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042becf;
  { u16 a_ = (u16)rdx, b_ = (u16)0x19u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042becf;
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm8 = _mm_load_ss(MF((rbp - 0x61)));
  xmm9 = _mm_load_ss(MF((rbp - 0x59)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = _mm_sub_ss(xmm9, xmm0);
  goto L_18042bf07;
L_18042becf:;
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm8 = _mm_load_ss(MF((rbp - 0x61)));
  xmm9 = _mm_load_ss(MF((rbp - 0x59)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((rbx + 0xc))));
  xmm9 = _mm_sub_ss(xmm9, xmm0);
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((rbx + 0xc))));
L_18042bf07:;
  xmm6 = _mm_load_ss(MF((rbx + 0x10)));
  xmm6 = _mm_mul_ss(xmm6, xmm10);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0xa)));
  rcx = (rbp - 0x51);
  rdx = M64((u64)ext::DAT_1807a90b8);
  xmm3 = xmm0;
  xmm1 = xmm7;
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  rdx = rdx + (u64)0x70ull;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = xmm0;
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm3 = _mm_add_ss(xmm3, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x8)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_add_ss(xmm3, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x59)), xmm3);
  _mm_store_ss(MF((rbp - 0x61)), xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x51);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042bfa9;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rdi + 0x168)), xmm0);
L_18042bfa9:;
  rax = M64((rdi + 0x78));
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = M32((rax + 0x4)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042be60;
  r13 = M64((rbp + 0x5f));
  rbx = M64((rbp + 0x57));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
L_18042bfd8:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  rsi = M64((rsp + 0x118));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042bfff;
  M32((rdi + 0x170)) = (u32)((u32)0x43c40000u);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_18042bfff:;
  xmm7 = _mm_load_ss(MF((rdi + 0x140)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b2188));
  xmm6 = _mm_load_ss(MF((rdi + 0x144)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x170))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806831ac)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c04b;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806b21ec)));
L_18042c04b:;
  rcx = (rbp - 0x71);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0x18e)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x207u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c114;
  if (zf) goto L_18042c0ce;
  { u32 a_ = (u32)rcx, b_ = (u32)0x104u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042c0c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042c0c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042c185;
  { u8 a_ = M8((rdi + 0x1a0)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rbp - 0x51);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  if (!zf) goto L_18042c0ae;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  goto L_18042c172;
L_18042c0ae:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2200));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067c0ac));
  goto L_18042c172;
L_18042c0c3:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  goto L_18042c15d;
L_18042c0ce:;
  rax = (u32)(M8((rdi + 0x1a0)));
  rcx = (rbp - 0x51);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c102;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2280));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  goto L_18042c172;
L_18042c102:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2294));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b2234));
  goto L_18042c172;
L_18042c114:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x208u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c132;
  rax = (u32)((u32)0x303u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042c185;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180684a80));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  goto L_18042c15d;
L_18042c132:;
  { u8 a_ = M8((rdi + 0x1a0)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18042c14d;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b2270));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b221c));
  goto L_18042c15d;
L_18042c14d:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b223c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067d278));
L_18042c15d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x51);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
L_18042c172:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x71);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042c185:;
  rax = (u32)(M8((r15 + 0xd)));
  xmm1 = _mm_load_ss(MF((rbp - 0x61)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp - 0x71))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u8)r12);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x13c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  _mm_store_ss(MF((rbx)), xmm1);
  rcx = (u32)(M8((r15 + 0xd)));
  xmm1 = _mm_load_ss(MF((rbp - 0x59)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp - 0x69))));
  r15 = M64((rsp + 0xc0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x13c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  _mm_store_ss(MF((r13)), xmm1);
  rsp = rsp + (u64)0xc8ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042bcb0)

// FUNCTION: MAIN 0x18042c250
extern "C" __declspec(safebuffers) void FUN_18042c250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u16)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c2d0;
  if (zf) goto L_18042c2ca;
  rax = (u32)((u32)rax - (u32)0x100u);
  { u32 a_ = (u32)rax, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c3ef;
  rax = (u64)(s64)(s32)rax;
  rcx = ((u64)&__ImageBase);
  rax = (u32)(M32((rcx + rax * 4 + 0x42c3f4 + ((u64)ext::DAT_18042c3f4 - (u64)&__ImageBase - 0x42c3f4))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x42c27f: goto L_18042c27f; case 0x42c285: goto L_18042c285; case 0x42c288: goto L_18042c288; case 0x42c28e: goto L_18042c28e; case 0x42c294: goto L_18042c294; case 0x42c29a: goto L_18042c29a; case 0x42c2a0: goto L_18042c2a0; case 0x42c2a6: goto L_18042c2a6; case 0x42c2ac: goto L_18042c2ac; case 0x42c2b2: goto L_18042c2b2; case 0x42c2b8: goto L_18042c2b8; case 0x42c2be: goto L_18042c2be; case 0x42c2c4: goto L_18042c2c4; case 0x42c3ef: goto L_18042c3ef; default: LIFT_TRAP(); return; }
L_18042c27f:;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_18042c285:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18042c288:;
  rax = (u32)((u32)0x2u);
  LIFT_RET
L_18042c28e:;
  rax = (u32)((u32)0x9u);
  LIFT_RET
L_18042c294:;
  rax = (u32)((u32)0x4u);
  LIFT_RET
L_18042c29a:;
  rax = (u32)((u32)0xcu);
  LIFT_RET
L_18042c2a0:;
  rax = (u32)((u32)0x10u);
  LIFT_RET
L_18042c2a6:;
  rax = (u32)((u32)0x14u);
  LIFT_RET
L_18042c2ac:;
  rax = (u32)((u32)0x15u);
  LIFT_RET
L_18042c2b2:;
  rax = (u32)((u32)0x17u);
  LIFT_RET
L_18042c2b8:;
  rax = (u32)((u32)0x18u);
  LIFT_RET
L_18042c2be:;
  rax = (u32)((u32)0x16u);
  LIFT_RET
L_18042c2c4:;
  rax = (u32)((u32)0x31u);
  LIFT_RET
L_18042c2ca:;
  rax = (u32)((u32)0x1eu);
  LIFT_RET
L_18042c2d0:;
  { u32 a_ = (u32)rax, b_ = (u32)0x301u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c338;
  if (zf) goto L_18042c332;
  rax = (u32)((u32)rax - (u32)0x201u);
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c3ef;
  rax = (u64)(s64)(s32)rax;
  rcx = ((u64)&__ImageBase);
  rax = (u32)(M32((rcx + rax * 4 + 0x42c480 + ((u64)ext::DAT_18042c480 - (u64)&__ImageBase - 0x42c480))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x42c285: goto L_18042c285; case 0x42c2fc: goto L_18042c2fc; case 0x42c302: goto L_18042c302; case 0x42c308: goto L_18042c308; case 0x42c30e: goto L_18042c30e; case 0x42c314: goto L_18042c314; case 0x42c31a: goto L_18042c31a; case 0x42c320: goto L_18042c320; case 0x42c326: goto L_18042c326; case 0x42c32c: goto L_18042c32c; case 0x42c3ef: goto L_18042c3ef; default: LIFT_TRAP(); return; }
L_18042c2fc:;
  rax = (u32)((u32)0x1bu);
  LIFT_RET
L_18042c302:;
  rax = (u32)((u32)0x1au);
  LIFT_RET
L_18042c308:;
  rax = (u32)((u32)0x38u);
  LIFT_RET
L_18042c30e:;
  rax = (u32)((u32)0x22u);
  LIFT_RET
L_18042c314:;
  rax = (u32)((u32)0x23u);
  LIFT_RET
L_18042c31a:;
  rax = (u32)((u32)0x24u);
  LIFT_RET
L_18042c320:;
  rax = (u32)((u32)0x32u);
  LIFT_RET
L_18042c326:;
  rax = (u32)((u32)0x34u);
  LIFT_RET
L_18042c32c:;
  rax = (u32)((u32)0x33u);
  LIFT_RET
L_18042c332:;
  rax = (u32)((u32)0x26u);
  LIFT_RET
L_18042c338:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf01u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c394;
  if (zf) goto L_18042c3b3;
  rax = (u32)((u32)rax - (u32)0x302u);
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c3ef;
  rax = (u64)(s64)(s32)rax;
  rcx = ((u64)&__ImageBase);
  rax = (u32)(M32((rcx + rax * 4 + 0x42c4bc + ((u64)ext::DAT_18042c4bc - (u64)&__ImageBase - 0x42c4bc))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x42c364: goto L_18042c364; case 0x42c36a: goto L_18042c36a; case 0x42c370: goto L_18042c370; case 0x42c376: goto L_18042c376; case 0x42c37c: goto L_18042c37c; case 0x42c382: goto L_18042c382; case 0x42c388: goto L_18042c388; case 0x42c38e: goto L_18042c38e; case 0x42c3ef: goto L_18042c3ef; default: LIFT_TRAP(); return; }
L_18042c364:;
  rax = (u32)((u32)0x37u);
  LIFT_RET
L_18042c36a:;
  rax = (u32)((u32)0x27u);
  LIFT_RET
L_18042c370:;
  rax = (u32)((u32)0x28u);
  LIFT_RET
L_18042c376:;
  rax = (u32)((u32)0x29u);
  LIFT_RET
L_18042c37c:;
  rax = (u32)((u32)0x2cu);
  LIFT_RET
L_18042c382:;
  rax = (u32)((u32)0x2eu);
  LIFT_RET
L_18042c388:;
  rax = (u32)((u32)0x2fu);
  LIFT_RET
L_18042c38e:;
  rax = (u32)((u32)0x30u);
  LIFT_RET
L_18042c394:;
  rax = (u32)((u32)rax - (u32)0xf02u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c3ef;
  rax = (u64)(s64)(s32)rax;
  rcx = ((u64)&__ImageBase);
  rax = (u32)(M32((rcx + rax * 4 + 0x42c504 + ((u64)ext::DAT_18042c504 - (u64)&__ImageBase - 0x42c504))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x42c3b3: goto L_18042c3b3; case 0x42c3b9: goto L_18042c3b9; case 0x42c3bf: goto L_18042c3bf; case 0x42c3c5: goto L_18042c3c5; case 0x42c3cb: goto L_18042c3cb; case 0x42c3d1: goto L_18042c3d1; case 0x42c3d7: goto L_18042c3d7; case 0x42c3dd: goto L_18042c3dd; case 0x42c3e3: goto L_18042c3e3; case 0x42c3e9: goto L_18042c3e9; case 0x42c3ef: goto L_18042c3ef; default: LIFT_TRAP(); return; }
L_18042c3b3:;
  rax = (u32)((u32)0x3u);
  LIFT_RET
L_18042c3b9:;
  rax = (u32)((u32)0x7u);
  LIFT_RET
L_18042c3bf:;
  rax = (u32)((u32)0x11u);
  LIFT_RET
L_18042c3c5:;
  rax = (u32)((u32)0x6u);
  LIFT_RET
L_18042c3cb:;
  rax = (u32)((u32)0x19u);
  LIFT_RET
L_18042c3d1:;
  rax = (u32)((u32)0x1du);
  LIFT_RET
L_18042c3d7:;
  rax = (u32)((u32)0x25u);
  LIFT_RET
L_18042c3dd:;
  rax = (u32)((u32)0x2bu);
  LIFT_RET
L_18042c3e3:;
  rax = (u32)((u32)0x2du);
  LIFT_RET
L_18042c3e9:;
  rax = (u32)((u32)0x35u);
  LIFT_RET
L_18042c3ef:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  LIFT_RET
}
LIFT_STUB(FUN_18042c250)

// FUNCTION: MAIN 0x18042c590
extern "C" __declspec(safebuffers) void FUN_18042c590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18042c60f;
  if (zf) goto L_18042c60f;
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c60f;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x42c614 + ((u64)ext::DAT_18042c614 - (u64)&__ImageBase - 0x42c614))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42c5b5: goto L_18042c5b5; case 0x42c5bb: goto L_18042c5bb; case 0x42c5c1: goto L_18042c5c1; case 0x42c5c7: goto L_18042c5c7; case 0x42c5cd: goto L_18042c5cd; case 0x42c5d3: goto L_18042c5d3; case 0x42c5d9: goto L_18042c5d9; case 0x42c5df: goto L_18042c5df; case 0x42c5e5: goto L_18042c5e5; case 0x42c5eb: goto L_18042c5eb; case 0x42c5f1: goto L_18042c5f1; case 0x42c5f7: goto L_18042c5f7; case 0x42c5fd: goto L_18042c5fd; case 0x42c603: goto L_18042c603; case 0x42c609: goto L_18042c609; default: LIFT_TRAP(); return; }
L_18042c5b5:;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_18042c5bb:;
  rax = (u32)((u32)0x3u);
  LIFT_RET
L_18042c5c1:;
  rax = (u32)((u32)0x7u);
  LIFT_RET
L_18042c5c7:;
  rax = (u32)((u32)0x11u);
  LIFT_RET
L_18042c5cd:;
  rax = (u32)((u32)0x14u);
  LIFT_RET
L_18042c5d3:;
  rax = (u32)((u32)0x15u);
  LIFT_RET
L_18042c5d9:;
  rax = (u32)((u32)0x16u);
  LIFT_RET
L_18042c5df:;
  rax = (u32)((u32)0x19u);
  LIFT_RET
L_18042c5e5:;
  rax = (u32)((u32)0x1du);
  LIFT_RET
L_18042c5eb:;
  rax = (u32)((u32)0x39u);
  LIFT_RET
L_18042c5f1:;
  rax = (u32)((u32)0x23u);
  LIFT_RET
L_18042c5f7:;
  rax = (u32)((u32)0x25u);
  LIFT_RET
L_18042c5fd:;
  rax = (u32)((u32)0x26u);
  LIFT_RET
L_18042c603:;
  rax = (u32)((u32)0x29u);
  LIFT_RET
L_18042c609:;
  rax = (u32)((u32)0x35u);
  LIFT_RET
L_18042c60f:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  LIFT_RET
}
LIFT_STUB(FUN_18042c590)

// FUNCTION: MAIN 0x18042c650
extern "C" __declspec(safebuffers) void FUN_18042c650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18042c6b1;
  if (zf) goto L_18042c6b1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042c6b1;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x42c6b8 + ((u64)ext::DAT_18042c6b8 - (u64)&__ImageBase - 0x42c6b8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42c675: goto L_18042c675; case 0x42c67b: goto L_18042c67b; case 0x42c681: goto L_18042c681; case 0x42c687: goto L_18042c687; case 0x42c68d: goto L_18042c68d; case 0x42c693: goto L_18042c693; case 0x42c699: goto L_18042c699; case 0x42c69f: goto L_18042c69f; case 0x42c6a5: goto L_18042c6a5; case 0x42c6ab: goto L_18042c6ab; default: LIFT_TRAP(); return; }
L_18042c675:;
  rax = (u32)((u32)0x3u);
  LIFT_RET
L_18042c67b:;
  rax = (u32)((u32)0x7u);
  LIFT_RET
L_18042c681:;
  rax = (u32)((u32)0x11u);
  LIFT_RET
L_18042c687:;
  rax = (u32)((u32)0x15u);
  LIFT_RET
L_18042c68d:;
  rax = (u32)((u32)0x19u);
  LIFT_RET
L_18042c693:;
  rax = (u32)((u32)0x1du);
  LIFT_RET
L_18042c699:;
  rax = (u32)((u32)0x23u);
  LIFT_RET
L_18042c69f:;
  rax = (u32)((u32)0x25u);
  LIFT_RET
L_18042c6a5:;
  rax = (u32)((u32)0x1eu);
  LIFT_RET
L_18042c6ab:;
  rax = (u32)((u32)0x22u);
  LIFT_RET
L_18042c6b1:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  LIFT_RET
}
LIFT_STUB(FUN_18042c650)

// FUNCTION: MAIN 0x18042c6e0
extern "C" __declspec(safebuffers) void FUN_18042c6e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rdx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rbp = rsp;
  rsp = rsp - (u64)0x78ull;
  { u64 a_ = M64((rcx + 0x60)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r13 = r8;
  r12 = rdx;
  rsi = rcx;
  if (!zf) goto L_18042c70f;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x78ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18042c70f:;
  M64((rsp + 0xb0)) = (u64)(rbx);
  rax = (u32)((u32)0x20du);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x70)) = (u64)(rdi);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)(M16((rbp + 0x48)));
  if (!zf) goto L_18042c739;
  { u32 a_ = M32((rcx + 0x198)), b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042c756;
L_18042c739:;
  rcx = (u32)((u32)rbx);
  rax = (u64)ext::DAT_1806b1a80;
L_18042c742:;
  { u16 a_ = (u16)rdi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ccee;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x4ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042c742;
L_18042c756:;
  M64((rsp + 0x68)) = (u64)(r14);
  rcx = (rbp - 0x38);
  rdx = r9;
  M64((rsp + 0x60)) = (u64)(r15);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M16((rbp + 0x28)) = (u16)((u16)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c78b;
  M32((rsi + 0x170)) = (u32)((u32)0x43c40000u);
L_18042c78b:;
  r15 = (u32)(M16((rsi + 0x18e)));
  rdx = (u64)ext::DAT_1806b1f70;
  rax = rdx;
  rcx = (u32)((u32)rbx);
L_18042c7a0:;
  { u16 a_ = (u16)r15, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c940;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042c7a0;
L_18042c7b5:;
  rax = (u32)((u32)0x200u);
  { u16 a_ = (u16)r15, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c7e9;
  { u16 a_ = (u16)r15, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042c975;
  rax = (u32)((u32)0x202u);
  { u16 a_ = (u16)rdi, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042c975;
  rdx = (u64)ext::DAT_180b20500;
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042c7e9:;
  xmm4 = _mm_load_ss(MF((rsi + 0x140)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b2188));
  xmm3 = _mm_load_ss(MF((rsi + 0x144)));
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi + 0x170))));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806831ac)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c83a;
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806b21ec)));
L_18042c83a:;
  rcx = M64((rsi + 0x60));
  xmm1 = _mm_load_ss(MF((rbp - 0x38)));
  rax = (u32)((s32)(s16)M16((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0x9)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x13c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm4);
  _mm_store_ss(MF((r12)), xmm1);
  rcx = M64((rsi + 0x60));
  xmm1 = _mm_load_ss(MF((rbp - 0x30)));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0x9)));
  rcx = rsi;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x13c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  _mm_store_ss(MF((r13)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c937;
  rax = (rbp + 0x28);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (rbp - 0x48);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rbp - 0x44);
  M32((rbp + 0x28)) = (u32)((u32)rbx);
  rdx = (rbp - 0x38);
  M32((rbp - 0x48)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180af75a0;
  M32((rbp - 0x44)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c904;
  rax = (u32)(M32((rsi + 0x198)));
  { u32 a_ = M32((rbp + 0x28)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c937;
L_18042c904:;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)0xf08u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042ccac;
  { u32 a_ = (u32)rdx, b_ = (u32)0xf07u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18042c937;
  { u32 a_ = (u32)rcx, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042c937;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042c937;
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ccca;
L_18042c937:;
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  rax = (u32)((u8)r14);
  goto L_18042c977;
L_18042c940:;
  rcx = (u32)((u32)rbx);
  rax = rdx;
L_18042c945:;
  { u16 a_ = (u16)rdi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c7b5;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042c945;
  rdx = (u64)ext::DAT_1806b1c40;
  rax = (u32)((u32)rbx);
  rcx = rdx;
L_18042c965:;
  { u16 a_ = (u16)rdi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c999;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042c965;
L_18042c975:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18042c977:;
  r14 = M64((rsp + 0x68));
  r15 = M64((rsp + 0x60));
L_18042c981:;
  rbx = M64((rsp + 0xb0));
  rdi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x78ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18042c999:;
  rcx = (rax + rax * 4);
  rax = (rdx + rcx * 2);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c975;
  r8 = (u32)(M16((rax + 0x2)));
  rdx = (rbp + 0x28);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M16((rbp + 0x28)));
  { u16 a_ = (u16)r15, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042c975;
  rdx = (u64)ext::DAT_1806b1f70;
  rax = rdx;
L_18042c9d0:;
  { u16 a_ = (u16)r14, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c9e3;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042c9d0;
  goto L_18042c975;
L_18042c9e3:;
  rcx = (rbx + rbx * 2);
  rax = (rdx + rcx * 4);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c975;
  r12 = (u32)((u32)0xf0cu);
  { u16 a_ = (u16)r14, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ca36;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((r12 + 0x44));
  { u16 a_ = (u16)r15, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ca1a;
  { u8 a_ = M8((rsi + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ca1a;
  r14 = (u32)((u32)rcx);
L_18042ca1a:;
  rax = (u32)((u16)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x116u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ca36;
  { u32 a_ = (u32)rax, b_ = (u32)0x117u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042ca32;
  { u32 a_ = (u32)rax, b_ = (u32)0x11au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ca36;
L_18042ca32:;
  r14 = (u32)((u16)rcx);
L_18042ca36:;
  rdx = (u32)((u16)r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042cd90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c975;
  r8 = (u32)((u16)rdi);
  rdx = (u32)((u16)r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042c975;
  rax = (u32)((s32)(s16)M16((rax + 0x6)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  rcx = (rbp - 0x28);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u16)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x203u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042cb66;
  if (zf) goto L_18042cb31;
  { u32 a_ = (u32)rcx, b_ = (u32)0x109u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042cb09;
  if (zf) goto L_18042cafd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042cb85;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042caf1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042cbd4;
  rdx = (u64)ext::DAT_180b20570;
  goto L_18042cbca;
L_18042caf1:;
  rdx = (u64)ext::DAT_180b20560;
  goto L_18042cbca;
L_18042cafd:;
  rdx = (u64)ext::DAT_180b20580;
  goto L_18042cbca;
L_18042cb09:;
  rax = (u32)((rcx - 0x112));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042cb85;
  rax = (u32)((rcx - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042cbd4;
L_18042cb25:;
  rdx = (u64)ext::DAT_180b20540;
  goto L_18042cbca;
L_18042cb31:;
  rdx = (u64)ext::DAT_180b204e0;
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x85c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042cbd4;
  { u32 a_ = M32((rax + 0x77c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042cbd4;
  goto L_18042c975;
L_18042cb66:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x305u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042cbb0;
  if (zf) goto L_18042cbc3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x204u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042cb8e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042cb25;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042cbd4;
L_18042cb85:;
  rdx = (u64)ext::DAT_180b20550;
  goto L_18042cbca;
L_18042cb8e:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x7c0)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042c975;
  { u16 a_ = (u16)r14, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042cbd4;
  goto L_18042c975;
L_18042cbb0:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x30du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042cbc3;
  rax = (u32)((rcx - 0x310));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042cbd4;
L_18042cbc3:;
  rdx = (u64)ext::DAT_180b20590;
L_18042cbca:;
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042cbd4:;
  xmm4 = _mm_load_ss(MF((rsi + 0x140)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b2188));
  xmm3 = _mm_load_ss(MF((rsi + 0x144)));
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi + 0x170))));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806831ac)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042cc25;
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806b21ec)));
L_18042cc25:;
  rax = (u32)((s32)(s16)M16((rbx)));
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  xmm1 = _mm_load_ss(MF((rbp - 0x38)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x9)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbp + 0x30));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x13c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm4);
  _mm_store_ss(MF((rax)), xmm1);
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm1 = _mm_load_ss(MF((rbp - 0x30)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0x9)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((u8)r14);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x13c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  _mm_store_ss(MF((r13)), xmm1);
  goto L_18042c977;
L_18042ccac:;
  r12 = (u32)((u32)0xf0cu);
  { u32 a_ = (u32)rcx, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c937;
  rax = (u32)((rcx - 0xf11));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042c937;
L_18042ccca:;
  rax = (u64)ext::DAT_1806b2030;
L_18042ccd1:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042c937;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ccd1;
  rax = (u32)((u8)r14);
  goto L_18042c977;
L_18042ccee:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18042c981;
}
LIFT_STUB(FUN_18042c6e0)

// FUNCTION: MAIN 0x18042cd60
extern "C" __declspec(safebuffers) void FUN_18042cd60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u64)ext::DAT_1806b1c40;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = r8;
L_18042cd70:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042cd83;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042cd70;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18042cd83:;
  rax = (rax + rax * 4);
  rax = (r8 + rax * 2);
  LIFT_RET
}
LIFT_STUB(FUN_18042cd60)

// FUNCTION: MAIN 0x18042ce00
extern "C" __declspec(safebuffers) void FUN_18042ce00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  rsi = (u32)(M16((rsp + 0xb0)));
  rax = (u32)((u32)0x20du);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r10 = r9;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  r12 = r8;
  r13 = rdx;
  r14 = rcx;
  if (!zf) goto L_18042ce3a;
  { u32 a_ = M32((rcx + 0x198)), b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ce5a;
L_18042ce3a:;
  r9 = (u32)((u32)rbx);
  rax = (u64)ext::DAT_1806b1a80;
L_18042ce44:;
  { u16 a_ = (u16)rsi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042d235;
  r9 = (u32)((u32)r9 + 1);
  rax = rax + (u64)0x4ull;
  { u32 a_ = (u32)r9, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ce44;
L_18042ce5a:;
  rdx = r10;
  M64((rsp + 0xa0)) = (u64)(r15);
  rcx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u64)ext::DAT_1806b1f70;
  M64((rsp + 0x90)) = (u64)(rbp);
  rax = r15;
  M64((rsp + 0x98)) = (u64)(rdi);
  rcx = (u32)((u32)rbx);
L_18042ce91:;
  { u16 a_ = (u16)rsi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042d11a;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ce91;
  { u64 a_ = M64((r14 + 0xa0)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ced0;
  rdx = (u64)ext::DAT_1806b1c40;
  rax = (u32)((u32)rbx);
  rcx = rdx;
L_18042cec0:;
  { u16 a_ = (u16)rsi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042cef7;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042cec0;
L_18042ced0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18042ced2:;
  rdi = M64((rsp + 0x98));
  rbp = M64((rsp + 0x90));
  r15 = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18042cef7:;
  rcx = (rax + rax * 4);
  rdx = (rdx + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042ced0;
  rax = (u32)(M8((r14 + 0x1aa)));
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ced0;
  rdi = (u32)((u16)rsi);
  r8 = ((u64)&__ImageBase);
  rax = (u32)((rdi - 0x116));
  { u32 a_ = (u32)rax, b_ = (u32)0xf7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042cf40;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r8 + rax + 0x42d24c + ((u64)ext::DAT_18042d24c - (u64)&__ImageBase - 0x42d24c))));
  rcx = (u32)(M32((r8 + rax * 4 + 0x42d244 + ((u64)ext::DAT_18042d244 - (u64)&__ImageBase - 0x42d244))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42ced0: goto L_18042ced0; case 0x42cf40: goto L_18042cf40; default: LIFT_TRAP(); return; }
L_18042cf40:;
  r8 = (u32)(M16((rdx + 0x2)));
  rcx = r14;
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)(M16((rsp + 0x30)));
  rax = r15;
L_18042cf60:;
  { u16 a_ = (u16)rbp, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042cf75;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042cf60;
  goto L_18042ced0;
L_18042cf75:;
  rcx = (rbx + rbx * 2);
  rax = (u32)((u32)rbx);
  r15 = (r15 + rcx * 4);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042ced0;
  rdx = (u32)((u16)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042cd90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042ced0;
  r8 = (u32)((u16)rsi);
  rdx = (u32)((u16)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042ced0;
  rax = (u32)((s32)(s16)M16((rax + 0x6)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x206u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042d06b;
  if (zf) goto L_18042d062;
  { u32 a_ = (u32)rdi, b_ = (u32)0x109u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042d039;
  if (zf) goto L_18042d030;
  { u32 a_ = (u32)rdi, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18042d08c;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18042d027;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042d0b0;
  rdx = (u64)ext::DAT_180b20570;
  goto L_18042d0a5;
L_18042d027:;
  rdx = (u64)ext::DAT_180b20560;
  goto L_18042d0a5;
L_18042d030:;
  rdx = (u64)ext::DAT_180b20580;
  goto L_18042d0a5;
L_18042d039:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x112u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042d08c;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1ffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042d0b0;
  { u32 a_ = (u32)rdi, b_ = (u32)0x201u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042d062;
  { u32 a_ = (u32)rdi, b_ = (u32)0x203u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042d0b0;
  rdx = (u64)ext::DAT_180b204e0;
  goto L_18042d0a5;
L_18042d062:;
  rdx = (u64)ext::DAT_180b20540;
  goto L_18042d0a5;
L_18042d06b:;
  rdi = (u32)((u32)rdi - (u32)0x302u);
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042d0b0;
  rdx = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)rdi;
  rcx = (u32)(M32((rdx + rax * 4 + 0x42d344 + ((u64)ext::DAT_18042d344 - (u64)&__ImageBase - 0x42d344))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42d08c: goto L_18042d08c; case 0x42d095: goto L_18042d095; case 0x42d09e: goto L_18042d09e; case 0x42d0b0: goto L_18042d0b0; default: LIFT_TRAP(); return; }
L_18042d08c:;
  rdx = (u64)ext::DAT_180b20550;
  goto L_18042d0a5;
L_18042d095:;
  rdx = (u64)ext::DAT_180b20590;
  goto L_18042d0a5;
L_18042d09e:;
  rdx = (u64)ext::DAT_180b20530;
L_18042d0a5:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042d0b0:;
  rax = (u32)(M8((rbx + 0x9)));
  xmm3 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((s32)(s16)M16((r15 + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_div_ss(xmm3, xmm2);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r15 + 0x8))));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm4 = _mm_div_ss(xmm4, xmm2);
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((r15 + 0x8))));
  goto L_18042d1c0;
L_18042d11a:;
  rax = r15;
L_18042d120:;
  { u16 a_ = (u16)rsi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042d135;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042d120;
  goto L_18042ced0;
L_18042d135:;
  rcx = (rbx + rbx * 2);
  rax = (u32)((u32)rbx);
  rbx = (r15 + rcx * 4);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042ced0;
  rdx = (u32)((u16)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042cd90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042ced0;
  rax = (u32)(M8((rax + 0x9)));
  xmm3 = _mm_load_ss(MF((rsp + 0x50)));
  xmm4 = _mm_load_ss(MF((rsp + 0x58)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x8))));
  xmm3 = _mm_div_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbx + 0x8))));
  xmm4 = _mm_div_ss(xmm4, xmm2);
L_18042d1c0:;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_18067851c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b2188));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r14 + 0x170))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_18067851c)));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806831b4)));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_1806b2184)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_1806b2168)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((u32)_mm_cvttss_si32(xmm4));
  _mm_store_ss(MF((r13)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((r12)), xmm0);
  goto L_18042ced2;
L_18042d235:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042ce00)

// FUNCTION: MAIN 0x18042d390
extern "C" __declspec(safebuffers) void FUN_18042d390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  rdi = (u32)((u16)r8);
  rax = (u32)((u32)rax + (u32)0xfffffffdu);
  r9 = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042d3c1;
  rcx = (u32)((u32)0xf50u);
  rax = (u32)((u16)rdx);
  { u16 a_ = (u16)rdx, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffffull) | (u16)(zf ? (u16)rcx : (u16)rax);
  M16((u64)ext::DAT_180b205a0) = (u16)((u16)rax);
L_18042d3c1:;
  rcx = (u32)((u16)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)0xf01u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042d41c;
  if (zf) goto L_18042d412;
  { u32 a_ = (u32)rcx, b_ = (u32)0x105u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042d408;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042d3fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042d3f4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042d531;
  rdx = (u32)((rcx + 0xe));
  goto L_18042d4a2;
L_18042d3f4:;
  rdx = (u32)((u32)0xfu);
  goto L_18042d4a2;
L_18042d3fe:;
  rdx = (u32)((u32)0xeu);
  goto L_18042d4a2;
L_18042d408:;
  rdx = (u32)((u32)0x1u);
  goto L_18042d4a2;
L_18042d412:;
  rdx = (u32)((u32)0x2u);
  goto L_18042d4a2;
L_18042d41c:;
  rcx = (u32)((u32)rcx - (u32)0xf02u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x4eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042d531;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M8((rdx + rax + 0x42d5a0 + ((u64)ext::DAT_18042d5a0 - (u64)&__ImageBase - 0x42d5a0))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x42d568 + ((u64)ext::DAT_18042d568 - (u64)&__ImageBase - 0x42d568))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42d449: goto L_18042d449; case 0x42d450: goto L_18042d450; case 0x42d457: goto L_18042d457; case 0x42d45e: goto L_18042d45e; case 0x42d465: goto L_18042d465; case 0x42d46c: goto L_18042d46c; case 0x42d473: goto L_18042d473; case 0x42d47a: goto L_18042d47a; case 0x42d481: goto L_18042d481; case 0x42d488: goto L_18042d488; case 0x42d48f: goto L_18042d48f; case 0x42d496: goto L_18042d496; case 0x42d49d: goto L_18042d49d; case 0x42d531: goto L_18042d531; default: LIFT_TRAP(); return; }
L_18042d449:;
  rdx = (u32)((u32)0x3u);
  goto L_18042d4a2;
L_18042d450:;
  rdx = (u32)((u32)0x4u);
  goto L_18042d4a2;
L_18042d457:;
  rdx = (u32)((u32)0x5u);
  goto L_18042d4a2;
L_18042d45e:;
  rdx = (u32)((u32)0x6u);
  goto L_18042d4a2;
L_18042d465:;
  rdx = (u32)((u32)0x7u);
  goto L_18042d4a2;
L_18042d46c:;
  rdx = (u32)((u32)0x8u);
  goto L_18042d4a2;
L_18042d473:;
  rdx = (u32)((u32)0x9u);
  goto L_18042d4a2;
L_18042d47a:;
  rdx = (u32)((u32)0xau);
  goto L_18042d4a2;
L_18042d481:;
  rdx = (u32)((u32)0xbu);
  goto L_18042d4a2;
L_18042d488:;
  rdx = (u32)((u32)0xcu);
  goto L_18042d4a2;
L_18042d48f:;
  rdx = (u32)((u32)0xdu);
  goto L_18042d4a2;
L_18042d496:;
  rdx = (u32)((u32)0x11u);
  goto L_18042d4a2;
L_18042d49d:;
  rdx = (u32)((u32)0x12u);
L_18042d4a2:;
  rcx = M64((r9 + 0x98));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042d512;
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rdx = (u32)((u32)0x4u);
  rcx = M64((rax + rcx * 8));
  rax = (u32)(M32((rdx + rcx)));
  { u32 a_ = M32((u64)ext::DAT_180b205b0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18042d539;
L_18042d4ec:;
  rdx = (u32)(M32((rbx + 0x4)));
  r8 = (rbx + 0x10);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((u64)ext::DAT_180b205a8) = (u64)(r8);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042d512;
  rcx = r8;
L_18042d503:;
  { u16 a_ = M16((rcx)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042d51f;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x10ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042d503;
L_18042d512:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18042d51f:;
  rbx = M64((rsp + 0x30));
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + r8;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18042d531:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18042d539:;
  rcx = (u64)ext::DAT_180b205b0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b205b0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042d4ec;
  rax = (rbx + 0x10);
  rcx = (u64)ext::DAT_180b205b0;
  M64((u64)ext::DAT_180b205a8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042d4ec;
}
LIFT_STUB(FUN_18042d390)

// FUNCTION: MAIN 0x18042d5f0
extern "C" __declspec(safebuffers) void FUN_18042d5f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  r9 = (u32)((u16)rdx);
  rbx = (u32)((u16)r8);
  r10 = rcx;
  { u32 a_ = (u32)r9, b_ = (u32)0xf01u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042d682;
  if (zf) goto L_18042d671;
  { u32 a_ = (u32)r9, b_ = (u32)0x105u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18042d660;
  { u32 a_ = (u32)r9, b_ = (u32)0xfbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18042d64f;
  { u32 a_ = (u32)r9, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18042d63e;
  { u32 a_ = (u32)r9, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042d746;
  rcx = M64((rcx + 0x98));
  rdx = (u32)((r9 + 0xe));
  goto L_18042d711;
L_18042d63e:;
  rcx = M64((rcx + 0x98));
  rdx = (u32)((u32)0xfu);
  goto L_18042d711;
L_18042d64f:;
  rcx = M64((rcx + 0x98));
  rdx = (u32)((u32)0xeu);
  goto L_18042d711;
L_18042d660:;
  rcx = M64((rcx + 0x98));
  rdx = (u32)((u32)0x1u);
  goto L_18042d711;
L_18042d671:;
  rcx = M64((rcx + 0x98));
  rdx = (u32)((u32)0x2u);
  goto L_18042d711;
L_18042d682:;
  r9 = (u32)((u32)r9 - (u32)0xf02u);
  { u32 a_ = (u32)r9, b_ = (u32)0x4eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042d746;
  rdx = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)r9;
  rax = (u32)(M8((rdx + rax + 0x42d794 + ((u64)ext::DAT_18042d794 - (u64)&__ImageBase - 0x42d794))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x42d75c + ((u64)ext::DAT_18042d75c - (u64)&__ImageBase - 0x42d75c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42d6b1: goto L_18042d6b1; case 0x42d6b8: goto L_18042d6b8; case 0x42d6bf: goto L_18042d6bf; case 0x42d6c6: goto L_18042d6c6; case 0x42d6cd: goto L_18042d6cd; case 0x42d6d4: goto L_18042d6d4; case 0x42d6db: goto L_18042d6db; case 0x42d6e2: goto L_18042d6e2; case 0x42d6e9: goto L_18042d6e9; case 0x42d6f0: goto L_18042d6f0; case 0x42d6f7: goto L_18042d6f7; case 0x42d6fe: goto L_18042d6fe; case 0x42d705: goto L_18042d705; case 0x42d746: goto L_18042d746; default: LIFT_TRAP(); return; }
L_18042d6b1:;
  rdx = (u32)((u32)0x3u);
  goto L_18042d70a;
L_18042d6b8:;
  rdx = (u32)((u32)0x4u);
  goto L_18042d70a;
L_18042d6bf:;
  rdx = (u32)((u32)0x5u);
  goto L_18042d70a;
L_18042d6c6:;
  rdx = (u32)((u32)0x6u);
  goto L_18042d70a;
L_18042d6cd:;
  rdx = (u32)((u32)0x7u);
  goto L_18042d70a;
L_18042d6d4:;
  rdx = (u32)((u32)0x8u);
  goto L_18042d70a;
L_18042d6db:;
  rdx = (u32)((u32)0x9u);
  goto L_18042d70a;
L_18042d6e2:;
  rdx = (u32)((u32)0xau);
  goto L_18042d70a;
L_18042d6e9:;
  rdx = (u32)((u32)0xbu);
  goto L_18042d70a;
L_18042d6f0:;
  rdx = (u32)((u32)0xcu);
  goto L_18042d70a;
L_18042d6f7:;
  rdx = (u32)((u32)0xdu);
  goto L_18042d70a;
L_18042d6fe:;
  rdx = (u32)((u32)0x11u);
  goto L_18042d70a;
L_18042d705:;
  rdx = (u32)((u32)0x12u);
L_18042d70a:;
  rcx = M64((r10 + 0x98));
L_18042d711:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rax + 0x4)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042d746;
  r8 = (rax + 0x10);
  rax = (u32)((u32)rax ^ (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042d746;
  rcx = r8;
L_18042d737:;
  { u16 a_ = M16((rcx)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042d74e;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x10ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042d737;
L_18042d746:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18042d74e:;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + r8;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042d5f0)

// FUNCTION: MAIN 0x18042d9a0
extern "C" __declspec(safebuffers) void FUN_18042d9a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  r13 = rdx;
  r14 = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (rsp + 0x50);
  rdx = r9;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r12 = r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M16((rsp + 0xb0)));
  rax = (u64)ext::DAT_1806b1f70;
  M64((rsp + 0x90)) = (u64)(rbx);
  r9 = (u32)((u32)rdi);
  M64((rsp + 0x98)) = (u64)(rbp);
  M64((rsp + 0xa0)) = (u64)(r15);
L_18042d9f5:;
  { u16 a_ = (u16)rsi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042dcae;
  r9 = (u32)((u32)r9 + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)r9, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042d9f5;
  { u64 a_ = M64((r14 + 0xa0)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042da30;
  rdx = (u64)ext::DAT_1806b1c40;
  rax = (u32)((u32)rdi);
  rcx = rdx;
L_18042da20:;
  { u16 a_ = (u16)rsi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042da37;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042da20;
L_18042da30:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18042ddca;
L_18042da37:;
  rcx = (rax + rax * 4);
  rdx = (rdx + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042da30;
  rbx = (u32)((u16)rsi);
  rax = (u32)((rbx - 0x116));
  { u32 a_ = (u32)rax, b_ = (u32)0xf7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042da73;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r8 + rax + 0x42ddf8 + ((u64)ext::DAT_18042ddf8 - (u64)&__ImageBase - 0x42ddf8))));
  rcx = (u32)(M32((r8 + rax * 4 + 0x42ddf0 + ((u64)ext::DAT_18042ddf0 - (u64)&__ImageBase - 0x42ddf0))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42da30: goto L_18042da30; case 0x42da73: goto L_18042da73; default: LIFT_TRAP(); return; }
L_18042da73:;
  r8 = (u32)(M16((rdx + 0x2)));
  rcx = r14;
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)(M16((rsp + 0x30)));
  rdx = (u64)ext::DAT_1806b1ec0;
  rax = rdx;
L_18042da94:;
  { u16 a_ = (u16)rbp, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042daab;
  rdi = (u32)((u32)rdi + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rdi, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042da94;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18042ddca;
L_18042daab:;
  rcx = (rdi + rdi * 2);
  rax = (u32)((u32)rdi);
  r15 = (rdx + rcx * 4);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042da30;
  rdx = (u32)((u16)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042cd90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042da30;
  r8 = (u32)((u16)rsi);
  rdx = (u32)((u16)rbp);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042da30;
  rax = (u32)((s32)(s16)M16((rax + 0x6)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x206u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042dbac;
  if (zf) goto L_18042dba3;
  { u32 a_ = (u32)rbx, b_ = (u32)0x109u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042db76;
  if (zf) goto L_18042db6d;
  { u32 a_ = (u32)rbx, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18042dc5d;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18042db64;
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042dbf3;
  rdx = (u64)ext::DAT_180b20570;
  goto L_18042dbe8;
L_18042db64:;
  rdx = (u64)ext::DAT_180b20560;
  goto L_18042dbe8;
L_18042db6d:;
  rdx = (u64)ext::DAT_180b20580;
  goto L_18042dbe8;
L_18042db76:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x112u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042dc5d;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1ffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042dbf3;
  { u32 a_ = (u32)rbx, b_ = (u32)0x201u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042dba3;
  { u32 a_ = (u32)rbx, b_ = (u32)0x203u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042dbf3;
  rdx = (u64)ext::DAT_180b204e0;
  goto L_18042dbe8;
L_18042dba3:;
  rdx = (u64)ext::DAT_180b20540;
  goto L_18042dbe8;
L_18042dbac:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x30cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042dc72;
  { u32 a_ = (u32)rbx, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18042dca2;
  { u32 a_ = (u32)rbx, b_ = (u32)0x20au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18042dc66;
  { u32 a_ = (u32)rbx, b_ = (u32)0xf8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_18042dc5d;
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042dbf3;
L_18042dbe1:;
  rdx = (u64)ext::DAT_180b20590;
L_18042dbe8:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042dbf3:;
  rax = (u32)(M8((rdi + 0x9)));
  xmm3 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((s32)(s16)M16((r15 + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_div_ss(xmm3, xmm2);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r15 + 0x8))));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm4 = _mm_div_ss(xmm4, xmm2);
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((r15 + 0x8))));
  goto L_18042dd5a;
L_18042dc5d:;
  rdx = (u64)ext::DAT_180b20550;
  goto L_18042dbe8;
L_18042dc66:;
  rdx = (u64)ext::DAT_180b204f0;
  goto L_18042dbe8;
L_18042dc72:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x30du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042dbe1;
  { u32 a_ = (u32)rbx, b_ = (u32)0x30fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042dbf3;
  { u32 a_ = (u32)rbx, b_ = (u32)0x311u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042dbe1;
  { u32 a_ = (u32)rbx, b_ = (u32)0x312u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042dbf3;
L_18042dca2:;
  rdx = (u64)ext::DAT_180b20530;
  goto L_18042dbe8;
L_18042dcae:;
  rdx = (u64)ext::DAT_1806b1ec0;
  rax = rdx;
L_18042dcb8:;
  { u16 a_ = (u16)rsi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042dccf;
  rdi = (u32)((u32)rdi + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rdi, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042dcb8;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18042ddca;
L_18042dccf:;
  rcx = (rdi + rdi * 2);
  rax = (u32)((u32)rdi);
  rbx = (rdx + rcx * 4);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042da30;
  rdx = (u32)((u16)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18042cd90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042da30;
  rax = (u32)(M8((rax + 0x9)));
  xmm3 = _mm_load_ss(MF((rsp + 0x50)));
  xmm4 = _mm_load_ss(MF((rsp + 0x58)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x8))));
  xmm3 = _mm_div_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbx + 0x8))));
  xmm4 = _mm_div_ss(xmm4, xmm2);
L_18042dd5a:;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_18067851c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b2188));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r14 + 0x170))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_18067851c)));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806831b4)));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_1806b2184)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_1806b2168)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((u32)_mm_cvttss_si32(xmm4));
  _mm_store_ss(MF((r13)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((r12)), xmm0);
L_18042ddca:;
  r15 = M64((rsp + 0xa0));
  rbp = M64((rsp + 0x98));
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042d9a0)

// FUNCTION: MAIN 0x18042e110
extern "C" __declspec(safebuffers) void FUN_18042e110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (u64)ext::DAT_1806b1f70;
L_18042e120:;
  { u16 a_ = M16((rax)), b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e134;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042e120;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_18042e134:;
  rax = (u32)((u16)r8);
  r9 = (u32)((u32)0xf0au);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042e226;
  r8 = (u32)((u32)0xf09u);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18042e207;
  r8 = (u32)((u32)0xf04u);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042e1d1;
  r9 = (u32)((u32)0xf03u);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18042e1b2;
  rcx = (u32)((u32)0x105u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e24a;
  rax = (u32)((u32)rax + (u32)0xfffff0ffu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042e273;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xc3c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((r8 - 0x2));
  if (!zf) goto L_18042e24c;
  rcx = (u32)((u32)0xf01u);
  M16((rdx)) = (u16)((u16)rcx);
  LIFT_RET
L_18042e1b2:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xc5c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042e221;
L_18042e1cc:;
  M16((rdx)) = (u16)((u16)r9);
  LIFT_RET
L_18042e1d1:;
  rax = (u32)((u32)rax + (u32)0xfffff0f9u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042e273;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xc9c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0xf08u);
  if (!zf) goto L_18042e24c;
  rcx = (u32)((u32)0xf07u);
  M16((rdx)) = (u16)((u16)rcx);
  LIFT_RET
L_18042e207:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xcbc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042e1cc;
L_18042e221:;
  M16((rdx)) = (u16)((u16)r8);
  LIFT_RET
L_18042e226:;
  rcx = (u32)((u32)0xf0cu);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e24a;
  { u32 a_ = (u32)rax, b_ = (u32)0xf10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042e273;
  r8 = (u32)((u32)0xf12u);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042e250;
  rcx = (u32)((u32)0xf13u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042e273;
L_18042e24a:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18042e24c:;
  M16((rdx)) = (u16)((u16)rcx);
  LIFT_RET
L_18042e250:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xd1c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042e221;
  rcx = (u32)((u32)0xf11u);
  M16((rdx)) = (u16)((u16)rcx);
  LIFT_RET
L_18042e273:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_18042e110)

// FUNCTION: MAIN 0x18042e2c0
extern "C" __declspec(safebuffers) void FUN_18042e2c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M16((rcx + 0x18e)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x207u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042e325;
  if (zf) goto L_18042e34d;
  rdx = (u32)((u32)rdx + (u32)0xfffffefcu);
  { u32 a_ = (u32)rdx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042e377;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x42e380 + ((u64)ext::DAT_18042e380 - (u64)&__ImageBase - 0x42e380))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42e2fa: goto L_18042e2fa; case 0x42e317: goto L_18042e317; case 0x42e31e: goto L_18042e31e; case 0x42e377: goto L_18042e377; default: LIFT_TRAP(); return; }
L_18042e2fa:;
  rdx = (u32)((u32)0xf8u);
L_18042e2ff:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18042e377;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18042e317:;
  rdx = (u32)((u32)0xfdu);
  goto L_18042e2ff;
L_18042e31e:;
  rdx = (u32)((u32)0xf9u);
  goto L_18042e2ff;
L_18042e325:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042e35b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18042e354;
  { u32 a_ = (u32)rdx, b_ = (u32)0x208u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042e377;
  { u32 a_ = (u32)rdx, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18042e354;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042e377;
L_18042e34d:;
  rdx = (u32)((u32)0xfau);
  goto L_18042e2ff;
L_18042e354:;
  rdx = (u32)((u32)0xfbu);
  goto L_18042e2ff;
L_18042e35b:;
  rax = (u32)((rdx - 0x303));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffeeu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042e377;
  { u32 a_ = (u32)rdx, b_ = (u32)0x313u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e377;
  rdx = (u32)((u32)0xfcu);
  goto L_18042e2ff;
L_18042e377:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18042e2c0)

// FUNCTION: MAIN 0x18042e5f0
extern "C" __declspec(safebuffers) void FUN_18042e5f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = (u32)(M16((u64)ext::DAT_1807ad9b0));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r10 = (u32)((u32)0xffffu);
  r9 = (u32)((u16)rdx);
  { u16 a_ = (u16)rcx, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e62f;
  r11 = (u64)ext::DAT_1807ad9b0;
L_18042e611:;
  { u16 a_ = (u16)r9, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e632;
  r8 = (u32)((u32)r8 + 1);
  rcx = (u32)((u32)r8);
  rdx = (r8 + r8 * 2);
  rdx = rdx + rdx;
  rcx = (u32)(M16((r11 + rdx * 8)));
  { u16 a_ = (u16)rcx, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042e611;
L_18042e62f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_18042e632:;
  rcx = (r8 + r8 * 2);
  rcx = rcx + rcx;
  rdx = (u32)((s32)(s16)M16((r11 + rcx * 8 + 0x2)));
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437b30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18042e5f0)

// FUNCTION: MAIN 0x18042e670
extern "C" __declspec(safebuffers) void FUN_18042e670_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x80)) = (u64)(rax);
  rax = (u32)((u32)0x20du);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042e6a9;
  { u32 a_ = M32((rcx + 0x198)), b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042e6d0;
L_18042e6a9:;
  rax = (u32)(M16((rcx + 0x18e)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1806b1a80;
L_18042e6c0:;
  { u16 a_ = (u16)rax, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e6d7;
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rdx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042e6c0;
L_18042e6d0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18042e7a8;
L_18042e6d7:;
  rcx = (u32)((u32)0x104u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042e731;
  { u8 a_ = M8((rbx + 0x1a0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042e731;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x3fc)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042e731;
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  r8 = (u32)((u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  rdx = (u64)ext::DAT_1806b2120;
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042e762;
L_18042e731:;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u8)rax);
  { u16 a_ = (u16)rcx; u8 c_ = 8; u16 r_ = (u16)(a_ >> c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  r8 = (u32)((u8)rcx);
  rcx = (u32)((s32)(s8)M8((rbx + 0x1a0)));
  r9 = (u32)((u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)rdx);
  rdx = (u64)ext::DAT_1806b2100;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042e762:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ba10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r8 = (rbx + 0xa0);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u64)ext::DAT_1809a8c40;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  M8((rbx + 0x1b2)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x128)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18042e7a8:;
  rcx = M64((rsp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042e670)

// FUNCTION: MAIN 0x18042e890
extern "C" __declspec(safebuffers) void FUN_18042e890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x80)) = (u64)(rax);
  r9 = (u32)(M16((u64)ext::DAT_180b6b240));
  r8 = (u64)ext::DAT_1806b1c40;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = r8;
  rdx = (u32)((u32)rdi);
  rbx = rcx;
L_18042e8c8:;
  { u16 a_ = (u16)r9, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e8e0;
  rdx = (u32)((u32)rdx + 1);
  rax = rax + (u64)0xaull;
  { u32 a_ = (u32)rdx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042e8c8;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18042eb87;
L_18042e8e0:;
  rdx = (u32)(M32((rcx + 0x198)));
  rcx = (u32)((u16)r9);
  { u32 a_ = (u32)rcx, b_ = (u32)0x11au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042e9f2;
  if (zf) goto L_18042e927;
  { u32 a_ = (u32)rcx, b_ = (u32)0x105u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e9dd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x10au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e9a4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x10cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042e96e;
  rax = (u32)((rcx - 0x116));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042ea1b;
L_18042e927:;
  rax = (u32)((u32)0xf0cu);
  M8((rbx + 0x1a6)) = (u8)((u8)rdi);
  M16((rbx + 0x18e)) = (u16)((u16)rax);
L_18042e93a:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042eac7;
  { u32 a_ = M32((rax + 0x85c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r9 = (u32)((u32)0xf50u);
  if (zf) goto L_18042eaa0;
  rdx = (u32)((u32)0x1u);
  goto L_18042eac7;
L_18042e96e:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b248));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)0xf02u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042e98f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042e98f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042eb15;
L_18042e98f:;
  M16((rbx + 0x18e)) = (u16)((u16)r8);
  r9 = (u32)(M16((u64)ext::DAT_180b6b248));
  goto L_18042eb15;
L_18042e9a4:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc5c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042e9ca;
  r9 = (u32)((u32)0xf04u);
  M16((rbx + 0x18e)) = (u16)((u16)r9);
  goto L_18042eb15;
L_18042e9ca:;
  r9 = (u32)((u32)0xf03u);
  M16((rbx + 0x18e)) = (u16)((u16)r9);
  goto L_18042eb15;
L_18042e9dd:;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)(M32((rax + 0x41c)));
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  goto L_18042eb12;
L_18042e9f2:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042eb00;
  { u32 a_ = (u32)rcx, b_ = (u32)0x101u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042eae6;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc0bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042e93a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ea86;
L_18042ea1b:;
  rcx = (u32)((u32)rdi);
  rax = (u64)ext::DAT_1806b2030;
L_18042ea24:;
  { u16 a_ = (u16)r9, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ea3a;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ea24;
  goto L_18042eb15;
L_18042ea3a:;
  rax = (u32)((u32)rdi);
  rcx = r8;
L_18042ea40:;
  { u16 a_ = (u16)r9, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ea68;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ea40;
  rax = rdi;
  rax = (u32)(M16((rax + 0x2)));
  M16((rbx + 0x18e)) = (u16)((u16)rax);
  r9 = (u32)((u16)rax);
  goto L_18042eb15;
L_18042ea68:;
  rcx = (rax + rax * 4);
  rax = (r8 + rcx * 2);
  rax = (u32)(M16((r8 + rcx * 2 + 0x2)));
  M16((rbx + 0x18e)) = (u16)((u16)rax);
  r9 = (u32)((u16)rax);
  goto L_18042eb15;
L_18042ea86:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042eb15;
  rdx = (u32)((u32)0x1u);
  goto L_18042eb15;
L_18042eaa0:;
  { u32 a_ = M32((rax + 0x77c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(M32((rax + 0xd00)));
  if (zf) goto L_18042eac1;
  rdx = (u32)((u32)rdx & (u32)0x2000u);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xeu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rdx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  goto L_18042eac7;
L_18042eac1:;
  { u32 a_ = (u32)rdx; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rdx = (u32)((u32)rdx & (u32)0x1u);
L_18042eac7:;
  { u32 a_ = M32((rax + 0xd00)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042eb15;
  { u32 a_ = M32((rax + 0x85c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042eb15;
  rdx = (u32)((u32)0x3u);
  goto L_18042eb15;
L_18042eae6:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x93c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042eb15;
  rdx = (u32)((u32)0x1u);
  goto L_18042eb15;
L_18042eb00:;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)(M32((rax + 0x73c)));
  { u32 a_ = (u32)rdx; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rdx = (u32)(~(u32)rdx);
L_18042eb12:;
  rdx = (u32)((u32)rdx & (u32)0x1u);
L_18042eb15:;
  rax = (u32)((u16)r9);
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  { u16 a_ = (u16)rax; u8 c_ = 8; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  rdx = (u64)ext::DAT_1806b2140;
  r8 = (u32)((u8)rax);
  rcx = (rsp + 0x40);
  rax = (u32)((u8)r9);
  r9 = (u32)((u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ba10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r8 = (rbx + 0xa0);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u64)ext::DAT_1809a8c40;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  M8((rbx + 0x1b2)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x128)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18042eb87:;
  rcx = M64((rsp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042e890)

// FUNCTION: MAIN 0x18042ebb0
extern "C" __declspec(safebuffers) void FUN_18042ebb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  rdx = (u32)((u32)0x202u);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ec17;
  { u32 a_ = M32((rcx + 0x48)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042ec17;
  r8 = (u64)ext::DAT_1806b1c40;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = r8;
L_18042ebf0:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ec04;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042ebf0;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18042ec0c;
L_18042ec04:;
  rax = (rax + rax * 4);
  rax = (r8 + rax * 2);
L_18042ec0c:;
  rax = (u32)(M16((rax + 0x2)));
  M16((rbx + 0x18e)) = (u16)((u16)rax);
L_18042ec17:;
  r8 = (u32)((s32)(s8)M8((rbx + 0x1aa)));
  rdx = (u64)ext::DAT_1806b20e0;
  rcx = (rsp + 0x30);
  M8((rbx + 0x1a8)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ba10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xa0);
  M8((rbx + 0x1b2)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (u64)ext::DAT_1809a8c40;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x128)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042ebb0)

// FUNCTION: MAIN 0x18042ec90
extern "C" __declspec(safebuffers) void FUN_18042ec90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  r8 = (u32)((s32)(s8)M8((rcx + 0x1ac)));
  rdx = (u64)ext::DAT_1806b20c0;
  rbx = rcx;
  M8((rcx + 0x1a8)) = (u8)((u8)0x1u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ba10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xa0);
  M8((rbx + 0x1b2)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (u64)ext::DAT_1809a8c40;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x128)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042ec90)

// FUNCTION: MAIN 0x18042ed20
extern "C" __declspec(safebuffers) void FUN_18042ed20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbx + 0x198);
  r8 = (rbx + 0x194);
  rdx = (rbx + 0x190);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rbx + 0x1a6)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042ed74;
  M64((rbx + 0x194)) = (u64)(rbp);
  M32((rbx + 0x190)) = (u32)((u32)rbp);
L_18042ed74:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ee50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042eda2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042ed98;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042edaa;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180431980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042edaa;
L_18042ed98:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042f980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042edaa;
L_18042eda2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042f200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042edaa:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad20);
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x40));
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6ad28);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042ee2c;
  rax = (u32)(M32((rbx + 0x4c)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042ee2c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbp);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180416840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042ee2c:;
  rax = (u32)(M32((rbx + 0x4c)));
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042ed20)

// FUNCTION: MAIN 0x18042ee50
extern "C" __declspec(safebuffers) void FUN_18042ee50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x98ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rsi = rcx;
  M32((rcx + 0x168)) = (u32)((u32)r14);
  { u8 a_ = M8((rcx + 0x50)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f1f2;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042eeb6;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042eeb6;
L_18042eea0:;
  rdx = (u32)(M32((rsi + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042eea0;
  goto L_18042eed4;
L_18042eeb6:;
L_18042eec0:;
  rdx = (u32)(M32((rsi + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042eec0;
L_18042eed4:;
  xmm0 = _mm_load_ss(MF((rsi + 0x130)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x130)), xmm0);
  if (cf) goto L_18042ef00;
  M32((rsi + 0x130)) = (u32)((u32)r14);
L_18042ef00:;
  xmm0 = _mm_load_ss(MF((rsi + 0x138)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806816f8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x138)), xmm0);
  if (cf) goto L_18042ef24;
  M32((rsi + 0x138)) = (u32)((u32)r14);
L_18042ef24:;
  M64((rsp + 0x88)) = (u64)(rbp);
  { u8 a_ = M8((rsi + 0x186)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042f1e1;
  M64((rsp + 0x90)) = (u64)(rbx);
  M64((rsp + 0x80)) = (u64)(rdi);
  { u8 a_ = M8((rsi + 0x1b0)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f09e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rsi + 0x18);
  rbp = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rbp; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rbp = (u32)(r_); }
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp & (u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x53u);
  rcx = (rsp + 0x50);
  rbx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rbx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xb0)));
  r9 = (rsp + 0x50);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x58)) = (u64)((u64)0x80000ull);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f05a;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f091;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f091;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u8 a_ = M8((rsi + 0x1af)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f043;
  r8 = (u32)((u32)0x86u);
  M8((rsi + 0x1af)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x16u);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b32f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x15u);
  rcx = (rsi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b32f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042f1d1;
L_18042f043:;
  r8 = (u32)((u32)0x87u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1af)) = (u8)((u8)0x1u);
  goto L_18042f134;
L_18042f05a:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f091;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f091;
  { u8 a_ = M8((rsi + 0x1af)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x14u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x1af)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x13u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  goto L_18042f1c8;
L_18042f091:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042f1d1;
L_18042f09e:;
  rdx = (u32)(M8((rsp + 0xb0)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x40)) = (u64)(r14);
  rcx = (rsp + 0x60);
  M64((rsp + 0x48)) = (u64)((u64)0x80000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18042f0e4;
  { u64 a_ = M64((rsp + 0x60)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f1d1;
L_18042f0e4:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x87u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rsi + 0x1af)) = (u16)((u16)0x101u);
  rdx = (u32)((u32)0x1u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042f134:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x5u);
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
  r8 = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbx);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x4u);
  rbx = (u32)(M32((rax + 0x4a0)));
  { u32 a_ = (u32)rbx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1u);
  r8 = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbx);
  rdx = (u32)((u32)0x8u);
L_18042f1c8:;
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042f1d1:;
  rbx = M64((rsp + 0x90));
  rdi = M64((rsp + 0x80));
L_18042f1e1:;
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x88));
L_18042f1f2:;
  rsp = rsp + (u64)0x98ull;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042ee50)

// FUNCTION: MAIN 0x18042f200
extern "C" __declspec(safebuffers) void FUN_18042f200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x68ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f907;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042f94e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f8e6;
  r8 = M64((rdi + 0x8));
  rdx = (u32)((u32)0x7u);
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0x98)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x58)) = (u64)(r14);
  M64((rsp + 0x50)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbp = (rdi + 0x18);
  rcx = rbp;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rsi = (rdi + 0xc8);
  rcx = rsi;
  rbx = (u32)((u8)rax);
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  r14 = (rdi + 0xf8);
  r8 = (u32)((u32)rdx);
  rcx = r14;
  r15 = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f8c5;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f8c5;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f8c5;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  M16((rdi + 0x18e)) = (u16)((u16)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1fu);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x34)) = (u32)((u32)rcx);
  rcx = (rsp + 0x30);
  M64((rsp + 0x38)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rsp + 0x30);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rsp + 0x30);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rsp + 0x30);
  r8 = (u32)((rdx + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  rcx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x40);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0xb0)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbp;
  M32((rdi + 0xb4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rbp;
  r8 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2003u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2001u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2002u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xcu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x17u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x36));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  rdx = (u32)((r8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xb8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f4ff;
  { u64 a_ = M64((rdi + 0xc0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f4ff;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rdi + 0xc0));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_18042f4ff:;
  rcx = (u64)ext::DAT_1809a7c34;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a7c34;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180b205c0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rax + 0x11ac)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f573;
  rsi = (u32)((u32)rbx);
L_18042f540:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f56c;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f56c;
  rcx = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)rsi);
  rcx = rcx + (u64)0x11acull;
  { u64 v_ = LIFT_CALL(ext::FUN_180400330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042f56c:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042f540;
L_18042f573:;
  rsi = (u32)(M16((rdi + 0x18e)));
  rcx = rdi;
  rdx = (u32)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18042e280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f5e5;
  rdx = (u64)ext::DAT_1806b1ac0;
  rcx = rdx;
L_18042f597:;
  { u16 a_ = (u16)rsi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f5cb;
  rbx = (u32)((u32)rbx + 1);
  rcx = rcx + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042f597;
L_18042f5a7:;
  rdx = (u32)((u16)rsi);
L_18042f5aa:;
  r8 = (u32)(M32((rdi + 0x190)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1a0)) = (u8)((u8)rax);
  M32((rdi + 0x50)) = (u32)((u32)0x301u);
  goto L_18042f660;
L_18042f5cb:;
  rcx = (rdx + rbx * 8);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f5a7;
  rax = (u32)(M16((rcx + 0x2)));
  M16((rdi + 0x18e)) = (u16)((u16)rax);
  rdx = (u32)(M16((rcx + 0x2)));
  goto L_18042f5aa;
L_18042f5e5:;
  rdx = (u64)ext::DAT_1806b1c40;
  rax = (u32)((u32)rbx);
  rcx = rdx;
L_18042f5f1:;
  { u16 a_ = (u16)rsi, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f603;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042f5f1;
  goto L_18042f61a;
L_18042f603:;
  rcx = (rax + rax * 4);
  rax = (rdx + rcx * 2);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f61a;
  rax = (u32)(M8((rax + 0x4)));
  M8((rdi + 0x1aa)) = (u8)((u8)rax);
L_18042f61a:;
  r8 = (u32)(M32((rdi + 0x190)));
  rdx = (u32)((u16)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1a0)) = (u8)((u8)rax);
  rax = (u64)ext::DAT_1806b2028;
L_18042f640:;
  { u16 a_ = (u16)rsi, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042f652;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0x2ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042f640;
  goto L_18042f659;
L_18042f652:;
  M8((rdi + 0x1a5)) = (u8)((u8)0x1u);
L_18042f659:;
  M32((rdi + 0x50)) = (u32)((u32)0x101u);
L_18042f660:;
  { u8 a_ = M8((rdi + 0x1a5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042f69a;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f685;
  M8((rdi + 0x1ac)) = (u8)((u8)0x2u);
  goto L_18042f6a1;
L_18042f685:;
  { u32 a_ = M32((rax + 0x41c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f69a;
  M8((rdi + 0x1ac)) = (u8)((u8)0x1u);
  goto L_18042f6a1;
L_18042f69a:;
  M8((rdi + 0x1ac)) = (u8)((u8)0x0u);
L_18042f6a1:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)0x1000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f6c6;
  r8 = (u32)((u32)0x1000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042f6c6:;
  rdx = (u32)(M32((rdi + 0x48)));
  rax = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18042f82a;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x42f958 + ((u64)ext::DAT_18042f958 - (u64)&__ImageBase - 0x42f958))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x42f6eb: goto L_18042f6eb; case 0x42f6f7: goto L_18042f6f7; case 0x42f712: goto L_18042f712; case 0x42f725: goto L_18042f725; case 0x42f738: goto L_18042f738; case 0x42f74b: goto L_18042f74b; case 0x42f82a: goto L_18042f82a; case 0x42f861: goto L_18042f861; default: LIFT_TRAP(); return; }
L_18042f6eb:;
  M32((rdi + 0x50)) = (u32)((u32)0x1u);
  goto L_18042f868;
L_18042f6f7:;
  rax = (u32)(M8((rdi + 0x1ac)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rdi + 0x50)) = (u32)((u32)0x101u);
  M8((rdi + 0x1aa)) = (u8)((u8)rax);
  goto L_18042f868;
L_18042f712:;
  M8((rdi + 0x1aa)) = (u8)((u8)0x1u);
  M32((rdi + 0x50)) = (u32)((u32)0x101u);
  goto L_18042f868;
L_18042f725:;
  M8((rdi + 0x1aa)) = (u8)((u8)0x2u);
  M32((rdi + 0x50)) = (u32)((u32)0x101u);
  goto L_18042f868;
L_18042f738:;
  M8((rdi + 0x1aa)) = (u8)((u8)0x3u);
  M32((rdi + 0x50)) = (u32)((u32)0x101u);
  goto L_18042f868;
L_18042f74b:;
  rcx = (u32)((u32)0x22u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x178));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f7be;
  rcx = (u32)(M8((rcx)));
  r9 = (rsp + 0x90);
  { u8 a_ = M8((rdi + 0x185)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (rsp + 0x88);
  rdx = (rsp + 0x80);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rsp + 0x28)) = (u8)((u8)rax);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f7be;
  xmm2 = _mm_load_ss(MF((rsp + 0x80)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm3 = _mm_load_ss(MF((rsp + 0x88)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042f7be:;
  rdx = (u32)(M32((rsp + 0x90)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18042f7de;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18042f7d9;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042f7eb;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xbu);
  goto L_18042f7e1;
L_18042f7d9:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xau);
  goto L_18042f7e1;
L_18042f7de:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
L_18042f7e1:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042f7eb:;
  M8((rdi + 0x186)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x50)) = (u32)((u32)0x1u);
  goto L_18042f868;
L_18042f82a:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f861;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042f858;
  rax = (u32)(M8((rdi + 0x19f)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f858;
  rdx = (u32)(M16((rdi + 0x18e)));
  rcx = rdi;
  r8 = (u32)((s32)(s8)(u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1a0)) = (u8)((u8)rax);
L_18042f858:;
  M32((rdi + 0x50)) = (u32)((u32)0x301u);
  goto L_18042f868;
L_18042f861:;
  M32((rdi + 0x50)) = (u32)((u32)0x201u);
L_18042f868:;
  rdx = (u32)((s32)(s8)M8((rdi + 0x1ac)));
  rax = (u32)((s32)(s8)M8((rdi + 0x1aa)));
  rcx = (u32)((rdx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18042f885;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rdi + 0x1aa)) = (u8)((u8)rdx);
L_18042f885:;
  rax = (u32)((u32)0x10cu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042f8c5;
  rcx = (u32)(M16((u64)ext::DAT_180b6b248));
  { u32 a_ = (u32)rcx, b_ = (u32)0xf02u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042f8be;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042f8b5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042f8c5;
  M8((rdi + 0x1aa)) = (u8)((u8)0x3u);
  goto L_18042f8c5;
L_18042f8b5:;
  M8((rdi + 0x1aa)) = (u8)((u8)0x2u);
  goto L_18042f8c5;
L_18042f8be:;
  M8((rdi + 0x1aa)) = (u8)((u8)0x1u);
L_18042f8c5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180431b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x50));
  r14 = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rbp = M64((rsp + 0x98));
L_18042f8e6:;
  rax = (u32)(M8((rdi + 0x1a0)));
  M8((rdi + 0x1a1)) = (u8)((u8)rax);
  rax = (u32)(M8((rdi + 0x1aa)));
  M8((rdi + 0x1ab)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x68ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18042f907:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M8((rdi + 0x1a7)) = (u8)((u8)0x1u);
  rcx = rdi;
  M32((rdi + 0x16c)) = (u32)((u32)rbx);
  M16((rdi + 0x1ad)) = (u16)((u16)0x0u);
  M32((rdi + 0x170)) = (u32)((u32)0x43c40000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180432020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180431e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x51)) = (u8)(M8((rdi + 0x51)) + 1);
  M16((rdi + 0x52)) = (u16)((u16)rbx);
L_18042f94e:;
  rsp = rsp + (u64)0x68ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042f200)

// FUNCTION: MAIN 0x18042f980
extern "C" __declspec(safebuffers) void FUN_18042f980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((s32)(s8)M8((rcx + 0x51)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042f9c1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18042f9ba;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18042f9b3;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042f9c6;
  { u64 v_ = LIFT_CALL(ext::FUN_18042fb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042f9c6;
L_18042f9b3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804303b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042f9c6;
L_18042f9ba:;
  { u64 v_ = LIFT_CALL(ext::FUN_180430640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042f9c6;
L_18042f9c1:;
  { u64 v_ = LIFT_CALL(ext::FUN_180430cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042f9c6:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = M32((rbx + 0xb4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042fa9e;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x20)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1fu);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x18);
  M32((rbp - 0x1c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rbp - 0x20);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x20);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rbp - 0x20);
  r8 = (u32)((rdx + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x10)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0xf8);
  M32((rbp - 0xc)) = (u32)((u32)rcx);
  rcx = (rbp - 0x10);
  M64((rbp - 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x10);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb4)) = (u32)((u32)rdi);
L_18042fa9e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0xb0)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042fb7d;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1fu);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x18);
  M32((rbp - 0x1c)) = (u32)((u32)rcx);
  rcx = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rbp - 0x20);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x20);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rbp - 0x20);
  r8 = (u32)((rdx + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x10)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0xf8);
  M32((rbp - 0xc)) = (u32)((u32)rcx);
  rcx = (rbp - 0x10);
  M64((rbp - 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x10);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0xb0)) = (u32)((u32)rcx);
L_18042fb7d:;
  rbx = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042f980)

// FUNCTION: MAIN 0x18042fb90
extern "C" __declspec(safebuffers) void FUN_18042fb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0xc0ull;
  rdx = (u32)(M16((rcx + 0x18e)));
  r8 = (u64)ext::DAT_1806b1a80;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x98)) = (u64)(r15);
  rdi = rcx;
  rax = (u32)((u32)rsi);
  rcx = r8;
L_18042fbc0:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042fbd5;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18042fbc0;
  r15 = rsi;
  goto L_18042fbd9;
L_18042fbd5:;
  r15 = (r8 + rax * 4);
L_18042fbd9:;
  rcx = (u32)((s32)(s8)M8((rdi + 0x52)));
  r13 = (u32)((u32)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042fda6;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042fdb5;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042fe85;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18042fc4e;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042febb;
L_18042fc10:;
  rdx = (u32)(M32((rdi + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042fc10;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042febb;
  rax = (u32)(M8((rdi + 0x1a1)));
  M8((rdi + 0x1a0)) = (u8)((u8)rax);
  M16((rdi + 0x51)) = (u16)((u16)0x3u);
  goto L_18042feb7;
L_18042fc4e:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xe0)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rsp + 0x48)) = (u64)((u64)0x1000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042fd31;
  { u64 a_ = M64((rsp + 0x50)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042fd31;
  rdx = (u32)(M8((rsp + 0xe0)));
  r9 = (rsp + 0x60);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rsp + 0x60)) = (u64)(rsi);
  rcx = (rsp + 0x70);
  M64((rsp + 0x68)) = (u64)((u64)0x2000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x78)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042fcdb;
  { u64 a_ = M64((rsp + 0x70)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042febb;
L_18042fcdb:;
  rdx = (u32)((s32)(s8)M8((rdi + 0x1a0)));
  rcx = (u32)(M8((rdi + 0x18d)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18042febb;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18042febb;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - 1);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M8((rdi + 0x1a1)) = (u8)((u8)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r8 = (u32)((u32)0x83u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042feb4;
L_18042fd31:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042febb;
  rcx = (u32)((s32)(s8)M8((rdi + 0x1a0)));
  rax = (u32)(M8((rdi + 0x18c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18042febb;
  rax = (u32)((s32)(s8)M8((r15 + 0x2)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18042febb;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x1a0)));
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M8((rdi + 0x1a1)) = (u8)((u8)rax);
  r8 = (u32)((u32)0x83u);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18042feb4;
L_18042fda6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x52)) = (u8)(M8((rdi + 0x52)) + 1);
  M8((rdi + 0x53)) = (u8)((u8)rsi);
L_18042fdb5:;
L_18042fdc0:;
  rdx = (u32)(M32((rdi + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042fdc0;
  rdx = (u32)(M32((rdi + 0x128)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042febb;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18042febb;
  rcx = M64((rdi + 0xa0));
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r13);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rax = r_; }
  if (zf) goto L_18042fe4c;
  rcx = (u32)(M8((rax + 0xd)));
  M8((rdi + 0x1a2)) = (u8)((u8)rcx);
  M64((rdi + 0x140)) = (u64)(rsi);
  rax = (u32)(M8((rax + 0xd)));
  M8((rdi + 0x1a2)) = (u8)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  _mm_store_ss(MF((rdi + 0x13c)), xmm0);
L_18042fe4c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180431720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)r13);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180431b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x52)) = (u8)(M8((rdi + 0x52)) + 1);
  rcx = (u64)ext::DAT_180792020;
  r8 = M64((rdi + 0xa0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0x53)) = (u8)((u8)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042fe85:;
L_18042fe90:;
  rdx = (u32)(M32((rdi + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042fe90;
  rdx = (u32)((u8)r13);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042febb;
L_18042feb4:;
  M8((rdi + 0x52)) = (u8)(M8((rdi + 0x52)) + 1);
L_18042feb7:;
  M8((rdi + 0x53)) = (u8)((u8)rsi);
L_18042febb:;
  M16((rdi + 0x1a3)) = (u16)((u16)0xff80u);
  M8((rdi + 0x1b1)) = (u8)((u8)r13);
  { u64 a_ = M64((rdi + 0xa0)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18042ff24;
  { u8 a_ = M8((rdi + 0x52)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18043038d;
  rdx = M64((u64)ext::DAT_1807a90b8);
  rcx = (rsp + 0x80);
  rdx = rdx + (u64)0x70ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rsi);
  r8 = (rdi + 0x164);
  rdx = (rdi + 0x160);
  M8((rsp + 0x28)) = (u8)((u8)rsi);
  r9 = (rsp + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042ff24:;
  { u8 a_ = M8((rdi + 0x52)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18043038d;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043038d;
  r8 = (u32)((s32)(s8)M8((rdi + 0x1a0)));
  rcx = rdi;
  rdx = (u32)(M16((rdi + 0x18e)));
  M64((rsp + 0xb0)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042ff81;
  rcx = (u32)((s32)(s16)M16((rax + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi + 0x140)), xmm0);
  rax = (u32)((s32)(s16)M16((rax + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rdi + 0x144)), xmm1);
L_18042ff81:;
  r8 = (u32)(M8((rdi + 0x1a1)));
  rbp = (rdi + 0xc8);
  M64((rsp + 0xb8)) = (u64)(rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0x2u);
  rcx = rbp;
  M64((rsp + 0xa8)) = (u64)(r12);
  rdx = (u32)((u8)r13);
  M64((rsp + 0xa0)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rdi + 0x190)));
  rcx = rdi;
  rdx = (u32)(M16((rdi + 0x18e)));
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rbp;
  r8 = (u32)((rax + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0x18c)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x17u);
  xmm3 = _mm_load_ss(MF((rax + 0x2c)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rbp;
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  rax = (u32)((u32)rax + (u32)0xfffffffdu);
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180430219;
  rbx = (u32)((u32)rsi);
L_180430032:;
  rax = (u32)((s32)(s8)M8((r15 + 0x2)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)(M8((rdi + 0x18c)));
  r12 = (r12 & ~0xffull) | (u8)((u8)((sf != of)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180430059;
  rax = (u32)(M8((rdi + 0x18d)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180430059;
  r14 = (u32)((u8)r13);
  goto L_18043005c;
L_180430059:;
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
L_18043005c:;
  rax = (u32)((rbx + 0x22));
  r8 = (u32)((u8)r12);
  rdx = (u32)((rax + 0xa));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043007e;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043007e;
  r8 = (u32)((u8)r13);
  goto L_180430081;
L_18043007e:;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 ^ (u8)r8);
L_180430081:;
  rdx = (u32)((rbx + 0x22));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x22));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180430032;
  rdx = (u32)(M8((rdi + 0x1a0)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x39u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x22u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r15 + 0x3)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18043010a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rsi);
  { u8 a_ = M8((r15 + 0x2)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1804300f0;
L_1804300d3:;
  rbx = (u32)((rcx + 0x1));
  rdx = (u32)((rcx + 0x2c));
  r8 = (u32)((u32)rbx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((r15 + 0x2)));
  rcx = (u32)((u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804300d3;
L_1804300f0:;
  rdx = (u32)((rsi + 0x36));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804300f0;
  goto L_180430365;
L_18043010a:;
  rax = (u32)((s32)(s8)(u8)rax);
  rbx = (u32)((u32)rsi);
  r13 = (u32)((u32)r13 - (u32)rax);
  M8((rsp + 0xe0)) = (u8)((u8)rsi);
L_180430120:;
  rax = (u32)(M8((rdi + 0x18c)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18043013b;
  rax = (u32)(M8((rdi + 0x18d)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043013b;
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  goto L_18043013e;
L_18043013b:;
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
L_18043013e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx + 0x36));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((r15 + 0x3)));
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180430178;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430178;
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rbx + 0x36));
  r8 = (u32)((u8)r14);
  M8((rsp + 0xe0)) = (u8)((u8)r14);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180430181;
L_180430178:;
  r14 = (u32)(M8((rsp + 0xe0)));
L_180430181:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180430120;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804301b1;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x18u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x19u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 - M8((r15 + 0x3)));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804301b1:;
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804301d7;
  rdi = (u32)((u32)r13);
L_1804301c0:;
  rdx = (u32)((rbx + 0x2c));
  r8 = (u32)((u32)rdi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  rdi = (u32)((u32)rdi - 1);
  { u32 a_ = (u32)rbx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804301c0;
L_1804301d7:;
  rcx = (u32)((s32)(s8)M8((r15 + 0x2)));
  rax = (u32)((s32)(s8)M8((r15 + 0x3)));
  rcx = (u32)((u32)rcx + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180430365;
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 + (u8)0x2cu);
L_1804301f0:;
  rbx = (u32)((rsi + 0x1));
  rcx = rbp;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((rsi + r13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((r15 + 0x2)));
  rsi = (u32)((u32)rbx);
  rax = (u32)((s32)(s8)M8((r15 + 0x3)));
  rcx = (u32)((u32)rcx + (u32)rax);
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804301f0;
  goto L_180430365;
L_180430219:;
  r14 = (u32)((u32)rsi);
L_180430220:;
  rax = (u32)((s32)(s8)M8((r15 + 0x2)));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)(M8((rdi + 0x18c)));
  rcx = (rcx & ~0xffull) | (u8)((u8)((sf != of)));
  M8((rsp + 0xe0)) = (u8)((u8)rcx);
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180430250;
  rax = (u32)(M8((rdi + 0x18d)));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180430250;
  r12 = (u32)((u8)r13);
  goto L_180430253;
L_180430250:;
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 ^ (u8)r12);
L_180430253:;
  rax = (u32)((r14 + 0x22));
  r8 = (u32)((u8)rcx);
  rdx = (u32)((rax + 0xa));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((r14 + 0x3c));
  rcx = rbp;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + M8((r15 + 0x3)));
  rbx = (u32)((r14 + 0x2c));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((r14 + 0x3c));
  rdx = (u32)((u8)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + M8((r15 + 0x3)));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b38d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsp + 0xe0)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804302a5;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804302a5;
  r8 = (u32)((u8)r13);
  goto L_1804302a8;
L_1804302a5:;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 ^ (u8)r8);
L_1804302a8:;
  rdx = (u32)((r14 + 0x22));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x22));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 + 1);
  { u32 a_ = (u32)r14, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180430220;
  rdx = (u32)(M8((rdi + 0x1a0)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x39u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x22u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r15 + 0x3)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1804302fc;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  rdx = (u32)((r8 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180430365;
L_1804302fc:;
  r8 = (u32)(M8((rdi + 0x18c)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  rdx = (u32)((s32)(s8)(u8)rax);
  { u32 a_ = 0, b_ = (u32)rdx; u32 r_ = (u32)(0 - b_); rdx = (u32)(r_); }
L_180430310:;
  { u32 a_ = (u32)rsi, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180430326;
  rax = (u32)(M8((rdi + 0x18d)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180430326;
  rax = (u32)((u8)r13);
  goto L_180430328;
L_180430326:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180430328:;
  { u32 a_ = (u32)rsi, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180430335;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u8)rcx);
  rcx = (u32)(!zf ? (u32)r13 : (u32)rcx);
L_180430335:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180430310;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430365;
  r8 = (u32)((u8)r13);
  rdx = (u32)((u32)0x18u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x19u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 - M8((r15 + 0x3)));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180430365:;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0xa0));
  r12 = M64((rsp + 0xa8));
  rbp = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xb8));
L_18043038d:;
  r15 = M64((rsp + 0x98));
  rsp = rsp + (u64)0xc0ull;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18042fb90)
