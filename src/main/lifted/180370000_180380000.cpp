#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_18037f040[]; extern u8 DAT_180670668[]; extern u8 DAT_1806709a8[]; extern u8 DAT_1806709b0[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671130[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c10[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e24[]; extern u8 DAT_180671e80[]; extern u8 DAT_18067210c[]; extern u8 DAT_180672120[]; extern u8 DAT_180672928[]; extern u8 DAT_180672930[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a94[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675aec[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675c30[]; extern u8 DAT_180675d58[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067807c[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679038[]; extern u8 DAT_180679040[]; extern u8 DAT_180679050[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_1806799e0[]; extern u8 DAT_1806799e4[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c60[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679cac[]; extern u8 DAT_180679ccc[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067a780[]; extern u8 DAT_18067a958[]; extern u8 DAT_18067b6a4[]; extern u8 DAT_18067b870[]; extern u8 DAT_18067c090[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067c0b4[]; extern u8 DAT_18067cac8[]; extern u8 DAT_18067d870[]; extern u8 DAT_18067ec90[]; extern u8 DAT_18067f1b8[]; extern u8 DAT_18067f1bc[]; extern u8 DAT_18067f3f8[]; extern u8 DAT_1806800e8[]; extern u8 DAT_1806821d4[]; extern u8 DAT_180682800[]; extern u8 DAT_1806831ac[]; extern u8 DAT_1806831bc[]; extern u8 DAT_1806835a0[]; extern u8 DAT_180687b40[]; extern u8 DAT_180687b50[]; extern u8 DAT_1806a7c30[]; extern u8 DAT_1806a7f28[]; extern u8 DAT_1806a80b8[]; extern u8 DAT_1806a83b8[]; extern u8 DAT_1806a8840[]; extern u8 DAT_1806a8cc8[]; extern u8 DAT_1806a9150[]; extern u8 DAT_1806a9448[]; extern u8 DAT_1806a9740[]; extern u8 DAT_1806aa078[]; extern u8 DAT_1806aa1e0[]; extern u8 DAT_1806ab2e8[]; extern u8 DAT_1806ab450[]; extern u8 DAT_1806ab5b8[]; extern u8 DAT_1806ab720[]; extern u8 DAT_1806abd38[]; extern u8 DAT_1806ac180[]; extern u8 DAT_1806ad180[]; extern u8 DAT_1806ad184[]; extern u8 DAT_1806ad188[]; extern u8 DAT_1806ad18c[]; extern u8 DAT_1806ad190[]; extern u8 DAT_1806ad194[]; extern u8 DAT_1806ad198[]; extern u8 DAT_1806ad19c[]; extern u8 DAT_1806ad1a0[]; extern u8 DAT_1806ad1a4[]; extern u8 DAT_1806ad1a8[]; extern u8 DAT_1806ad1ac[]; extern u8 DAT_1806ad1b0[]; extern u8 DAT_1806ad1b4[]; extern u8 DAT_1806ad1b8[]; extern u8 DAT_1806ad1bc[]; extern u8 DAT_1806ad1c0[]; extern u8 DAT_1806ad1c4[]; extern u8 DAT_1806ad1c8[]; extern u8 DAT_1806ad1cc[]; extern u8 DAT_1806ad1d0[]; extern u8 DAT_1806ad1d4[]; extern u8 DAT_1806ad1d8[]; extern u8 DAT_1806ad1dc[]; extern u8 DAT_1806ad1e0[]; extern u8 DAT_1806ad1e4[]; extern u8 DAT_1806ad1e8[]; extern u8 DAT_1806ad1ec[]; extern u8 DAT_1806ad1f0[]; extern u8 DAT_1806ad1f4[]; extern u8 DAT_1806ad1f8[]; extern u8 DAT_1806ad1fc[]; extern u8 DAT_1806ad200[]; extern u8 DAT_1806ad204[]; extern u8 DAT_1806ad208[]; extern u8 DAT_1806ad20c[]; extern u8 DAT_1806ad210[]; extern u8 DAT_1806ad214[]; extern u8 DAT_1806ad218[]; extern u8 DAT_1806ad21c[]; extern u8 DAT_1806ad220[]; extern u8 DAT_1806ad224[]; extern u8 DAT_1806ad228[]; extern u8 DAT_1806ad22c[]; extern u8 DAT_1806ad230[]; extern u8 DAT_1806ad234[]; extern u8 DAT_1806ad238[]; extern u8 DAT_1806ad23c[]; extern u8 DAT_1806ad240[]; extern u8 DAT_1806ad244[]; extern u8 DAT_1806ad248[]; extern u8 DAT_1806ad24c[]; extern u8 DAT_1806ad250[]; extern u8 DAT_1806ad254[]; extern u8 DAT_1806ad258[]; extern u8 DAT_1806ad25c[]; extern u8 DAT_1806ad260[]; extern u8 DAT_1806ad264[]; extern u8 DAT_1806ad268[]; extern u8 DAT_1806ad26c[]; extern u8 DAT_1806ad270[]; extern u8 DAT_1806ad274[]; extern u8 DAT_1806ad278[]; extern u8 DAT_1806ad27c[]; extern u8 DAT_1806ad280[]; extern u8 DAT_1806ad284[]; extern u8 DAT_1806ad288[]; extern u8 DAT_1806ad28c[]; extern u8 DAT_1806ad290[]; extern u8 DAT_1806ad294[]; extern u8 DAT_1806ad298[]; extern u8 DAT_1806ad29c[]; extern u8 DAT_1806ad2a0[]; extern u8 DAT_1806ad2a4[]; extern u8 DAT_1806ad2a8[]; extern u8 DAT_1806ad2ac[]; extern u8 DAT_1806ad2b0[]; extern u8 DAT_1806ad2b4[]; extern u8 DAT_1806ad2b8[]; extern u8 DAT_1806ad2bc[]; extern u8 DAT_1806ad2c0[]; extern u8 DAT_1806ad2c4[]; extern u8 DAT_1806ad2c8[]; extern u8 DAT_1806ad2cc[]; extern u8 DAT_1806ad2d0[]; extern u8 DAT_1806ad2d4[]; extern u8 DAT_1806ad2d8[]; extern u8 DAT_1806ad2dc[]; extern u8 DAT_1806ad2e0[]; extern u8 DAT_1806ad2e4[]; extern u8 DAT_1806ad2e8[]; extern u8 DAT_1806ad2ec[]; extern u8 DAT_1806ad2f0[]; extern u8 DAT_1806ad2f4[]; extern u8 DAT_1806ad2f8[]; extern u8 DAT_1806ad2fc[]; extern u8 DAT_1806ad300[]; extern u8 DAT_1806ad304[]; extern u8 DAT_1806ad308[]; extern u8 DAT_1806ad30c[]; extern u8 DAT_1806ad310[]; extern u8 DAT_1806ad314[]; extern u8 DAT_1806ad318[]; extern u8 DAT_1806ad31c[]; extern u8 DAT_1806ad320[]; extern u8 DAT_1806ad324[]; extern u8 DAT_1806ad328[]; extern u8 DAT_1806ad32c[]; extern u8 DAT_1806ad330[]; extern u8 DAT_1806ad334[]; extern u8 DAT_1806ad338[]; extern u8 DAT_1806ad33c[]; extern u8 DAT_1806ad340[]; extern u8 DAT_1806ad344[]; extern u8 DAT_1806ad348[]; extern u8 DAT_1806ad34c[]; extern u8 DAT_1806ad350[]; extern u8 DAT_1806ad354[]; extern u8 DAT_1806ad358[]; extern u8 DAT_1806ad35c[]; extern u8 DAT_1806ad360[]; extern u8 DAT_1806ad364[]; extern u8 DAT_1806ad370[]; extern u8 DAT_1807a81e8[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c6dd0[]; extern u8 DAT_1809c6fc8[]; extern u8 DAT_1809c70c8[]; extern u8 DAT_1809c70d0[]; extern u8 DAT_1809c70d4[]; extern u8 DAT_1809c70d8[]; extern u8 DAT_1809c70e0[]; extern u8 DAT_1809c70f0[]; extern u8 DAT_1809c7100[]; extern u8 DAT_1809c7110[]; extern u8 DAT_1809c7114[]; extern u8 DAT_1809c7118[]; extern u8 DAT_1809c7120[]; extern u8 DAT_1809c7130[]; extern u8 DAT_1809c7140[]; extern u8 DAT_1809c7150[]; extern u8 DAT_1809c7154[]; extern u8 DAT_1809c7158[]; extern u8 DAT_1809c7160[]; extern u8 DAT_1809c7170[]; extern u8 DAT_1809c7180[]; extern u8 DAT_1809c7190[]; extern u8 DAT_1809c7194[]; extern u8 DAT_1809c7198[]; extern u8 DAT_1809c71a0[]; extern u8 DAT_1809c71b0[]; extern u8 DAT_1809c71c0[]; extern u8 DAT_1809c71d0[]; extern u8 DAT_1809c71d4[]; extern u8 DAT_1809c71d8[]; extern u8 DAT_1809c71e0[]; extern u8 DAT_1809c71f0[]; extern u8 DAT_1809c7200[]; extern u8 DAT_1809c7210[]; extern u8 DAT_1809c7214[]; extern u8 DAT_1809c7218[]; extern u8 DAT_1809c7220[]; extern u8 DAT_1809c7230[]; extern u8 DAT_1809c7240[]; extern u8 DAT_1809c7250[]; extern u8 DAT_1809c7254[]; extern u8 DAT_1809c7258[]; extern u8 DAT_1809c7260[]; extern u8 DAT_1809c7270[]; extern u8 DAT_1809c7280[]; extern u8 DAT_1809c7290[]; extern u8 DAT_1809c7294[]; extern u8 DAT_1809c7298[]; extern u8 DAT_1809c72a0[]; extern u8 DAT_1809c72b0[]; extern u8 DAT_1809c72c0[]; extern u8 DAT_1809c72d0[]; extern u8 DAT_1809c72d4[]; extern u8 DAT_1809c72d8[]; extern u8 DAT_1809c72e0[]; extern u8 DAT_1809c72f0[]; extern u8 DAT_1809c7300[]; extern u8 DAT_1809c7310[]; extern u8 DAT_1809c7314[]; extern u8 DAT_1809c7318[]; extern u8 DAT_1809c7320[]; extern u8 DAT_1809c7330[]; extern u8 DAT_1809c7340[]; extern u8 DAT_1809c7350[]; extern u8 DAT_1809c7354[]; extern u8 DAT_1809c7358[]; extern u8 DAT_1809c7360[]; extern u8 DAT_1809c7370[]; extern u8 DAT_1809c7380[]; extern u8 DAT_1809c7390[]; extern u8 DAT_1809c7394[]; extern u8 DAT_1809c7398[]; extern u8 DAT_1809c73a0[]; extern u8 DAT_1809c73b0[]; extern u8 DAT_1809c73c0[]; extern u8 DAT_1809c73d0[]; extern u8 DAT_1809c73d4[]; extern u8 DAT_1809c73d8[]; extern u8 DAT_1809c73e0[]; extern u8 DAT_1809c73f0[]; extern u8 DAT_1809c7400[]; extern u8 DAT_1809c7410[]; extern u8 DAT_1809c7414[]; extern u8 DAT_1809c7418[]; extern u8 DAT_1809c7420[]; extern u8 DAT_1809c7430[]; extern u8 DAT_1809c7440[]; extern u8 DAT_1809c7450[]; extern u8 DAT_1809c7454[]; extern u8 DAT_1809c7458[]; extern u8 DAT_1809c7460[]; extern u8 DAT_1809c7470[]; extern u8 DAT_1809c7480[]; extern u8 DAT_1809c7490[]; extern u8 DAT_1809c7494[]; extern u8 DAT_1809c7498[]; extern u8 DAT_1809c74a0[]; extern u8 DAT_1809c74b0[]; extern u8 DAT_1809c74c0[]; extern u8 DAT_1809c74d0[]; extern u8 DAT_1809c74d4[]; extern u8 DAT_1809c74d8[]; extern u8 DAT_1809c74e0[]; extern u8 DAT_1809c74f0[]; extern u8 DAT_1809c7500[]; extern u8 DAT_1809c7510[]; extern u8 DAT_1809c7514[]; extern u8 DAT_1809c7518[]; extern u8 DAT_1809c7520[]; extern u8 DAT_1809c7530[]; extern u8 DAT_1809c7540[]; extern u8 DAT_1809c7550[]; extern u8 DAT_1809c7554[]; extern u8 DAT_1809c7558[]; extern u8 DAT_1809c7560[]; extern u8 DAT_1809c7570[]; extern u8 DAT_1809c7580[]; extern u8 DAT_1809c7590[]; extern u8 DAT_1809c7594[]; extern u8 DAT_1809c7598[]; extern u8 DAT_1809c75a0[]; extern u8 DAT_1809c75b0[]; extern u8 DAT_1809c75c0[]; extern u8 DAT_1809c75d0[]; extern u8 DAT_1809c75d4[]; extern u8 DAT_1809c75d8[]; extern u8 DAT_1809c75e0[]; extern u8 DAT_1809c75f0[]; extern u8 DAT_1809c7600[]; extern u8 DAT_1809c7610[]; extern u8 DAT_1809c7614[]; extern u8 DAT_1809c7618[]; extern u8 DAT_1809c7620[]; extern u8 DAT_1809c7630[]; extern u8 DAT_1809c7640[]; extern u8 DAT_1809c7650[]; extern u8 DAT_1809c7654[]; extern u8 DAT_1809c7658[]; extern u8 DAT_1809c7660[]; extern u8 DAT_1809c7670[]; extern u8 DAT_1809c7680[]; extern u8 DAT_1809c7690[]; extern u8 DAT_1809c7694[]; extern u8 DAT_1809c7698[]; extern u8 DAT_1809c76a0[]; extern u8 DAT_1809c76b0[]; extern u8 DAT_1809c76c0[]; extern u8 DAT_1809c76d0[]; extern u8 DAT_1809c76d4[]; extern u8 DAT_1809c76d8[]; extern u8 DAT_1809c76e0[]; extern u8 DAT_1809c76f0[]; extern u8 DAT_1809c7700[]; extern u8 DAT_1809c7710[]; extern u8 DAT_1809c7714[]; extern u8 DAT_1809c7718[]; extern u8 DAT_1809c7720[]; extern u8 DAT_1809c7730[]; extern u8 DAT_1809c7740[]; extern u8 DAT_1809c7750[]; extern u8 DAT_1809c7754[]; extern u8 DAT_1809c7758[]; extern u8 DAT_1809c7760[]; extern u8 DAT_1809c7770[]; extern u8 DAT_1809c7780[]; extern u8 DAT_1809c7790[]; extern u8 DAT_1809c7794[]; extern u8 DAT_1809c7798[]; extern u8 DAT_1809c77a0[]; extern u8 DAT_1809c77b0[]; extern u8 DAT_1809c77c0[]; extern u8 DAT_1809c77d0[]; extern u8 DAT_1809c77d4[]; extern u8 DAT_1809c77d8[]; extern u8 DAT_1809c77e0[]; extern u8 DAT_1809c77f0[]; extern u8 DAT_1809c7800[]; extern u8 DAT_1809c7810[]; extern u8 DAT_1809c7814[]; extern u8 DAT_1809c7818[]; extern u8 DAT_1809c7820[]; extern u8 DAT_1809c7830[]; extern u8 DAT_1809c7840[]; extern u8 DAT_1809c7850[]; extern u8 DAT_1809c7854[]; extern u8 DAT_1809c7858[]; extern u8 DAT_1809c7860[]; extern u8 DAT_1809c7870[]; extern u8 DAT_1809c7880[]; extern u8 DAT_1809c7890[]; extern u8 DAT_1809c7894[]; extern u8 DAT_1809c7898[]; extern u8 DAT_1809c78a0[]; extern u8 DAT_1809c78b0[]; extern u8 DAT_1809c78c0[]; extern u8 DAT_1809c78d0[]; extern u8 DAT_1809c78d4[]; extern u8 DAT_1809c78d8[]; extern u8 DAT_1809c78e0[]; extern u8 DAT_1809c78f0[]; extern u8 DAT_1809c7900[]; extern u8 DAT_1809c7910[]; extern u8 DAT_1809c7914[]; extern u8 DAT_1809c7918[]; extern u8 DAT_1809c7920[]; extern u8 DAT_1809c7930[]; extern u8 DAT_1809c7940[]; extern u8 DAT_1809c7950[]; extern u8 DAT_1809c7954[]; extern u8 DAT_1809c7958[]; extern u8 DAT_1809c7960[]; extern u8 DAT_1809c7970[]; extern u8 DAT_1809c7980[]; extern u8 DAT_1809c7990[]; extern u8 DAT_1809c7994[]; extern u8 DAT_1809c7998[]; extern u8 DAT_1809c79a0[]; extern u8 DAT_1809c79b0[]; extern u8 DAT_1809c79c0[]; extern u8 DAT_1809c79d0[]; extern u8 DAT_1809c79d4[]; extern u8 DAT_1809c79d8[]; extern u8 DAT_1809c79e0[]; extern u8 DAT_1809c79f0[]; extern u8 DAT_1809c7a00[]; extern u8 DAT_1809c7a10[]; extern u8 DAT_1809c7a14[]; extern u8 DAT_1809c7a18[]; extern u8 DAT_1809c7a20[]; extern u8 DAT_1809c7a30[]; extern u8 DAT_1809c7a40[]; extern u8 DAT_1809c7a50[]; extern u8 DAT_1809c7a54[]; extern u8 DAT_1809c7a58[]; extern u8 DAT_1809c7a60[]; extern u8 DAT_1809c7a70[]; extern u8 DAT_1809c7a80[]; extern u8 DAT_1809c7a90[]; extern u8 DAT_1809c7a94[]; extern u8 DAT_1809c7a98[]; extern u8 DAT_1809c7aa0[]; extern u8 DAT_1809c7ab0[]; extern u8 DAT_1809c7ac0[]; extern u8 DAT_1809c7ad0[]; extern u8 DAT_1809c7ad4[]; extern u8 DAT_1809c7ad8[]; extern u8 DAT_1809c7ae0[]; extern u8 DAT_1809c7af0[]; extern u8 DAT_1809c7b00[]; extern u8 DAT_1809c7b10[]; extern u8 DAT_1809c7b14[]; extern u8 DAT_1809c7b18[]; extern u8 DAT_1809c7b20[]; extern u8 DAT_1809c7b30[]; extern u8 DAT_1809c7b40[]; extern u8 DAT_1809c7b50[]; extern u8 DAT_1809c7b54[]; extern u8 DAT_1809c7b58[]; extern u8 DAT_1809c7b60[]; extern u8 DAT_1809c7b70[]; extern u8 DAT_1809c7b80[]; extern u8 DAT_1809c7b90[]; extern u8 DAT_1809c7b94[]; extern u8 DAT_1809c7b98[]; extern u8 DAT_1809c7ba0[]; extern u8 DAT_1809c7bb0[]; extern u8 DAT_1809c7bc0[]; extern u8 DAT_1809c7bd0[]; extern u8 DAT_1809c7bd4[]; extern u8 DAT_1809c7bd8[]; extern u8 DAT_1809c7be0[]; extern u8 DAT_1809c7bf0[]; extern u8 DAT_1809c7c00[]; extern u8 DAT_1809c7c10[]; extern u8 DAT_1809c7c14[]; extern u8 DAT_1809c7c18[]; extern u8 DAT_1809c7c20[]; extern u8 DAT_1809c7c30[]; extern u8 DAT_1809c7c40[]; extern u8 DAT_1809c7c50[]; extern u8 DAT_1809c7c54[]; extern u8 DAT_1809c7c58[]; extern u8 DAT_1809c7c60[]; extern u8 DAT_1809c7c70[]; extern u8 DAT_1809c7c80[]; extern u8 DAT_1809c7c90[]; extern u8 DAT_1809c7c94[]; extern u8 DAT_1809c7c98[]; extern u8 DAT_1809c7ca0[]; extern u8 DAT_1809c7cb0[]; extern u8 DAT_1809c7cc0[]; extern u8 DAT_1809c7cd0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b241[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2f8[]; extern u8 DAT_180b6b301[]; extern u8 DAT_180e68920[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166f40(); void FUN_1801670b0(); void FUN_1801670f0(); void FUN_180167110(); void FUN_1801674b0(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_180169ec0(); void FUN_1801989f0(); void FUN_1801b1770(); void FUN_1801b97c0(); void FUN_1801b97d0(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801be100(); void FUN_180207000(); void FUN_18020a220(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_18020c920(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d010(); void FUN_18020d4e0(); void FUN_18020e2f0(); void FUN_18020e320(); void FUN_18020e580(); void FUN_180212140(); void FUN_18023ad90(); void FUN_18023c200(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_180359de0(); void FUN_18035a780(); void FUN_180363bc0(); void FUN_180365190(); void FUN_1803668f0(); void FUN_180366de0(); void FUN_180366fa0(); void FUN_180367170(); void FUN_180368c00(); void FUN_18036aeb0(); void FUN_18036b770(); void FUN_18036b810(); void FUN_18036bb90(); void FUN_18036cae0(); void FUN_18036de10(); void FUN_18036f240(); void FUN_180370fb0(); void FUN_180375570(); void FUN_180375c40(); void FUN_180375eb0(); void FUN_180375ff0(); void FUN_1803761a0(); void FUN_180376630(); void FUN_1803769d0(); void FUN_180376a40(); void FUN_18037d850(); void FUN_18037dea0(); void FUN_18037e570(); void FUN_18037f4f0(); void FUN_18037f790(); void FUN_18037f9c0(); void FUN_18037fd10(); void FUN_18037ffc0(); void FUN_1803803a0(); void FUN_1803ddf80(); void FUN_1803de3a0(); void FUN_1803de890(); void FUN_1803df090(); void FUN_1803df1c0(); void FUN_1803eb7a0(); void FUN_180413b60(); void FUN_180437870(); void FUN_18043a7d0(); void FUN_18043b570(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_1804971c0(); void FUN_1804af670(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804bd280(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x180370280
extern "C" __declspec(safebuffers) void FUN_180370280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037030d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803703ab;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803702c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803702ca;
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803702c3:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_1803702ca:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_18037043c;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  M32((rdi + 0xd2c)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18037030d:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rdx = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1));
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1070));
  rbx = M64((rsp + 0x60));
  M8((rdi + 0x10e0)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037037a;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_18037037a:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  rcx = (rdi + 0x1078);
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) | (u32)0x10u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
L_1803703ab:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180370429;
  rax = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac45)) : 2u;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = (u32)((u32)rax - 1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067b6a4));
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a81e8;
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  xmm0 = _mm_load_ss(MF((rax + rcx * 4)));
  rax = (u32)((u32)0x88888889u);
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u8)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x16u);
  rcx = (u32)((u32)rax * (u32)0xfu);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180370429:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037043c;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18037043c:;
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180370280)

// FUNCTION: MAIN 0x180370490
extern "C" __declspec(safebuffers) void FUN_180370490_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a7c30;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036cae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803704c0;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803704c0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180370490)

// FUNCTION: MAIN 0x180370850
extern "C" __declspec(safebuffers) void FUN_180370850_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a7f28;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036b770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180370880;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180370880:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180370850)

// FUNCTION: MAIN 0x180370890
extern "C" __declspec(safebuffers) void FUN_180370890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180363bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806a80b8;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x11b0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e2f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11f0);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180370890)

// FUNCTION: MAIN 0x180370a90
extern "C" __declspec(safebuffers) void FUN_180370a90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x10u);
  rdi = rcx;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180370ae9;
  { u8 a_ = M8((rdi + 0x11cc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180370d42;
  M8((rdi + 0x11cd)) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180370adc;
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M8((rdi + 0x11cd)) = (u8)((u8)0x1u);
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
L_180370adc:;
  M8((rdi + 0x11cc)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180370ae9:;
  { u8 a_ = M8((rdi + 0x11cd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rdi + 0x11cc)) = (u8)((u8)0x0u);
  if (zf) goto L_180370b09;
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  M8((rdi + 0x11cd)) = (u8)((u8)0x0u);
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
L_180370b09:;
  { u8 a_ = M8((rdi + 0x11ce)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180370b48;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180370b41;
  r8 = (u32)(M16((rdi + 0xd70)));
  rax = (u32)((u32)0x1eu);
  rdx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  r9 = (u32)((rax + 0x3c));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180370b48;
L_180370b41:;
  M8((rdi + 0xd78)) = (u8)((u8)0xffu);
L_180370b48:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180370b7c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180370b7c:;
  if (F6LTick30()) M16((rdi + 0x1112)) = (u16)(M16((rdi + 0x1112)) + 1);   // F6: plant phase, 30 Hz frames
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180370c84;
  M64((rsp + 0x40)) = (u64)(rbx);
  rax = (u32)((u32)0x6c16c16du);
  rbx = (u32)(M16((rdi + 0x1112)));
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
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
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
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x1111)));
  rbx = M64((rsp + 0x40));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675c30)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
L_180370c84:;
  rax = M64((rdi));
  rcx = rdi;
  M8((rdi + 0x10e0)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180207000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180370cce;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180370cc0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180370cda;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180370cda;
L_180370cc0:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180370cda;
L_180370cce:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180370cda:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180370d21;
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180370d21;
  { u8 a_ = M8((rdi + 0x10d0)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180370d21;
  M8((rdi + 0x11ce)) = (u8)((u8)0x1u);
L_180370d21:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180370fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x200002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180370d42;
  rcx = rdi;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180370d42:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180370a90)

// FUNCTION: MAIN 0x180370fb0
extern "C" __declspec(safebuffers) void FUN_180370fb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xf0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0x11ce)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18037124f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180371265;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180370ff3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180371017;
  goto L_180371296;
L_180370ff3:;
  M32((rdi + 0xe38)) = (u32)(M32((rdi + 0xe38)) & (u32)0xf0u);
  rcx = rdi;
  rax = M64((rdi));
  M32((rdi + 0xe38)) = (u32)(M32((rdi + 0xe38)) | (u32)0x2u);
  M8((rdi + 0x11ce)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x160)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180371017:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  if (cf) goto L_180371296;
  rdx = (u32)(M8((rdi + 0xe7a)));
  rcx = (u64)ext::DAT_180b321c0;
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0x11ce)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180437870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180371296;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180687b40));
  rcx = (rsp + 0x30);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180687b50));
  rdx = M64((rdi + 0xa8));
  M64((rsp + 0x108)) = (u64)(rbx);
  M64((rsp + 0x110)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  M32((rsp + 0x60)) = (u32)((u32)0x22u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rbx = (u32)((u32)0x3u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
L_180371143:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, xmm10);
  xmm6 = _mm_add_ss(xmm6, xmm11);
  xmm6 = _mm_mul_ss(xmm6, xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  r8 = (rsp + 0x30);
  rax = (u32)((u32)0x38e38e39u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  xmm3 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((rdx + rdx * 8));
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (s64)(s32)(u32)rcx;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rsp + rax * 4 + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_180371143;
  rbx = (u32)(M8((rdi + 0xe7a)));
  rcx = rdi;
  rax = M64((rdi));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1fu);
  rsi = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbx);
  rdx = (u32)((u16)rsi);
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  r8 = (u32)((u32)rax);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm13 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rsi = M64((rsp + 0x110));
  rbx = M64((rsp + 0x108));
  goto L_180371296;
L_18037124f:;
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) & (u32)0xfffffff6u);
  M8((rdi + 0x11ce)) = (u8)((u8)0x2u);
  M64((rdi + 0x10b8)) = (u64)(M64((rdi + 0x10b8)) & (u64)0xfffffffffffffff7ull);
L_180371265:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if (cf) goto L_180371296;
  M32((rdi + 0xd2c)) = (u32)((u32)0x0u);
  M8((rdi + 0x11ce)) = (u8)((u8)0x3u);
L_180371296:;
  rcx = M64((rsp + 0x68));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xf0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180370fb0)

// FUNCTION: MAIN 0x180371510
extern "C" __declspec(safebuffers) void FUN_180371510_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a83b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803668f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180371540;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180371540:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180371510)

// FUNCTION: MAIN 0x1803716d0
extern "C" __declspec(safebuffers) void FUN_1803716d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xe0)) = (u64)(rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rcx + 0xb4)), xmm0);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18037171b;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803719b7;
L_18037171b:;
  rdx = M64((rsi + 0xa8));
  rcx = (u64)ext::DAT_1808909c0;
  M64((rsp + 0x128)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x108)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803719d0;
  rax = (u32)(M8((rsi + 0xf0)));
  r9 = (rsi + 0xc0);
  rdx = M64((rsi + 0xa8));
  r8 = (rsi + 0xb0);
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x800u);
  rcx = (rsi + 0x10);
  M64((rsp + 0x130)) = (u64)(rbp);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  M64((rsp + 0x100)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803717c8;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037198f;
L_1803717c8:;
  { u32 a_ = M32((rsi + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037198f;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm0;
  rcx = (rsp + 0x40);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rsi + 0x1112)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((rbx + rdi));
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(1, (u32)rbx, 0x168));   // F6: sway (off + AC20) % 360, continuous
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rsi + 0x1110)));
  xmm6 = xmm0;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)((u32)rdi - (u32)rbx);
  rax = (u32)((u32)0x6c16c16du);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rdi; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rax = (u32)((u32)rdi);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rdi = (u32)((u32)rdi - (u32)rax);
  rax = (u32)((u32)rdi);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm6);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675d58)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x30);
  xmm3 = xmm0;
  _mm_store_ss(MF((rsi + 0x1114)), xmm0);
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x50);
  rdx = (rsp + 0xa0);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18037198f;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037198f;
  { u16 a_ = M16((rsi + 0xe42)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && b_ != 0; M16((rsi + 0xe42)) = (u16)(r_); }   // F6: countdown in 30 Hz frames
  if (!zf) goto L_18037198f;
  rax = (u32)((u32)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  M16((rsi + 0xe42)) = (u16)((u16)rax);
L_18037198f:;
  r14 = M64((rsp + 0x100));
  rbp = M64((rsp + 0x130));
L_18037199f:;
  rdi = M64((rsp + 0x108));
  rbx = M64((rsp + 0x128));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_1803719b7:;
  rcx = M64((rsp + 0xe0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x110ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803719d0:;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803719f6;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803719f6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x3cu);
  M16((rsi + 0xe42)) = (u16)((u16)rax);
L_1803719f6:;
  rax = (u32)(M8((rsi + 0xf0)));
  r9 = (rsi + 0xc0);
  rdx = M64((rsi + 0xa8));
  r8 = (rsi + 0xb0);
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffff7ffu);
  rcx = (rsi + 0x10);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037199f;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe1c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rsp + 0x40);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0xa0);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x1114)));
  rdx = (rsp + 0x30);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  rcx = (rsp + 0x60);
  r8 = M64((rsi + 0xa8));
  _mm_store_ss(MF((rsi + 0x1114)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x50);
  rdx = (rsp + 0x60);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18037199f;
}
LIFT_STUB(FUN_1803716d0)

// FUNCTION: MAIN 0x180372190
extern "C" __declspec(safebuffers) void FUN_180372190_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a8840;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036f240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803721c0;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803721c0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180372190)

// FUNCTION: MAIN 0x180372480
extern "C" __declspec(safebuffers) void FUN_180372480_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a8cc8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180366de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803724b0;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803724b0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180372480)

// FUNCTION: MAIN 0x1803727a0
extern "C" __declspec(safebuffers) void FUN_1803727a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a9150;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036b810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803727d0;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803727d0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803727a0)

// FUNCTION: MAIN 0x180372ca0
extern "C" __declspec(safebuffers) void FUN_180372ca0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a9448;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036de10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180372cd0;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180372cd0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180372ca0)

// FUNCTION: MAIN 0x180372f40
extern "C" __declspec(safebuffers) void FUN_180372f40_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a9740;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180365190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180372f70;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180372f70:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180372f40)

// FUNCTION: MAIN 0x1803738f0
extern "C" __declspec(safebuffers) void FUN_1803738f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806aa078;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180366fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180373920;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180373920:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803738f0)

// FUNCTION: MAIN 0x180373b30
extern "C" __declspec(safebuffers) void FUN_180373b30_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806aa1e0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036bb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180373b60;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180373b60:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180373b30)

// FUNCTION: MAIN 0x1803749d0
extern "C" __declspec(safebuffers) void FUN_1803749d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806ab2e8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036aeb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180374a00;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180374a00:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803749d0)

// FUNCTION: MAIN 0x180374ac0
extern "C" __declspec(safebuffers) void FUN_180374ac0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806ab450;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180367170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180374af0;
  rdx = (u32)((u32)0x11c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180374af0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180374ac0)

// FUNCTION: MAIN 0x180374b50
extern "C" __declspec(safebuffers) void FUN_180374b50_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806ab5b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180367170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180374b80;
  rdx = (u32)((u32)0x11c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180374b80:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180374b50)

// FUNCTION: MAIN 0x180374be0
extern "C" __declspec(safebuffers) void FUN_180374be0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806ab720;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180367170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180374c10;
  rdx = (u32)((u32)0x11c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180374c10:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180374be0)

// FUNCTION: MAIN 0x180375270
extern "C" __declspec(safebuffers) void FUN_180375270_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806abd38;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180368c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803752a0;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803752a0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180375270)

// FUNCTION: MAIN 0x1803755e0
extern "C" __declspec(safebuffers) void FUN_1803755e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180375570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180375606;
  rdx = (u32)((u32)0x1180u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180375606:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803755e0)

// FUNCTION: MAIN 0x180375aa0
extern "C" __declspec(safebuffers) void FUN_180375aa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180375ad2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180375ac8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180375ada;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180375eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180375ada;
L_180375ac8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180375ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180375ada;
L_180375ad2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180375c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180375ada:;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180375c2d;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  M64((rsp + 0x70)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xc0)));
  rdx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rsi = (u32)((u32)0xfu);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x80000u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm1 = xmm2;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u32 a_ = (u32)rax, b_ = (u32)0xbcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180375b8c;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x70));
  rcx = rbx;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180375b8c:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c60)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xc0)));
  rdx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  r9 = (u32)((u32)0x80000u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c60)));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsi = M64((rsp + 0x70));
L_180375c2d:;
  rcx = rbx;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180375aa0)

// FUNCTION: MAIN 0x180375ff0
extern "C" __declspec(safebuffers) void FUN_180375ff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_1803760ba;
  M8((rcx + 0xe35)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)0x20000u);
  rcx = rcx + (u64)0x1090ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x1090);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbcbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180376065;
  rdx = (u32)((u32)0x20000u);
  rcx = (rdi + 0x1110);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x1110);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180376065:;
  r8 = (u32)(M8((rdi + 0xe35)));
  rdx = (u64)ext::DAT_180679ee8;
  rcx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803760ba:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803760ea;
  rax = (u32)(M8((rdi + 0x1070)));
  { u8 a_ = (u8)rax, b_ = (u8)0x21u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037613b;
  rcx = (u64)0x204201000ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rax) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18037613b;
  r8 = (u32)((u32)0x2u);
  goto L_180376113;
L_1803760ea:;
  rcx = (u32)(M8((rdi + 0x1070)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18037610d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180376105;
  { u32 a_ = (u32)rcx, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180376105;
  { u32 a_ = (u32)rcx, b_ = (u32)0x29u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037613b;
L_180376105:;
  r8 = (u32)((u32)0xbu);
  goto L_180376113;
L_18037610d:;
  r8 = (u32)((u32)0xau);
L_180376113:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x3));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037613b:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) - 1);
  M8((rdi + 0x1070)) = (u8)(M8((rdi + 0x1070)) + 1);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180375ff0)

// FUNCTION: MAIN 0x1803761f0
extern "C" __declspec(safebuffers) void FUN_1803761f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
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
  rsp = rsp - (u64)0x20ull;
  M8((u64)ext::DAT_180b6b301) = (u8)((u8)0x0u);
  rdx = (u64)ext::DAT_1809c70c8;
  rcx = (u32)((u32)0x20u);
  rax = (u64)ext::DAT_1809c6fc8;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180376220:;
  M64((rax - 0x8)) = (u64)(rbx);
  M64((rax)) = (u64)(rbx);
  rax = (rax - 0x10);
  M64((rdx)) = (u64)(rbx);
  rdx = (rdx - 0x8);
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180376220;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_180672120;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180b6b2f8) = (u64)(rbx);
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180376283;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_18067210c;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b2f8);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = !zf ? rax : rcx;
  M64((u64)ext::DAT_180b6b2f8) = (u64)(rcx);
L_180376283:;
  rax = (u32)(M8((u64)ext::DAT_180b6b240));
  rdx = (u64)0x3ffffff58000000ull;
  rcx = (u32)(M8((u64)ext::DAT_180b6b241));
  { u64 a_ = rcx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rax;
  rax = (u64)ext::DAT_1806ac180;
  rdi = (u32)(M32((rax + rcx * 4)));
  rcx = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x209u);
  rdi = zf ? rdx : rdi;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdx = (u64)ext::DAT_1806ad180;
  rcx = rsi;
  rbp = (rbp & ~0xffull) | (u8)((u8)(zf));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180376327;
L_1803762f0:;
  r8 = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)rbx);
  rcx = rax;
  r9 = (r9 & ~0xffull) | (u8)((u8)(zf));
  r8 = (u32)((u32)r8 & (u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)r9 & (u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180376630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u64 a_ = rdi; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); rdi = r_; }
  r8 = (u32)((u32)rbx);
  rdx = (u64)ext::DAT_1806ad180;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803762f0;
L_180376327:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803761f0)

// FUNCTION: MAIN 0x180376340
extern "C" __declspec(safebuffers) void FUN_180376340_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = rcx;
  rax = (u32)((u32)rdx);
  rax = rax + rax;
  rcx = (u64)ext::DAT_1809c6dd0;
  rdi = M64((rcx + rax * 8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803763b8;
  { u64 a_ = M64((rcx + rax * 8 + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803763b8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803df1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b97c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1003000u);
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803df090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x28);
  rdx = rbx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b97d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803763b8:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180376340)

// FUNCTION: MAIN 0x180376400
extern "C" __declspec(safebuffers) void FUN_180376400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b241), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r13 = rax;
  if (!zf) goto L_18037661a;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_1806ad180;
  M64((rsp + 0xa0)) = (u64)(r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x98)) = (u64)(r14);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x90)) = (u64)(r15);
  r15 = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180376602;
  M64((rsp + 0xc0)) = (u64)(rbx);
  M64((rsp + 0xc8)) = (u64)(rbp);
  M64((rsp + 0xd0)) = (u64)(rsi);
  M64((rsp + 0xa8)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad268));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad264));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1803764b0:;
  rdi = (u32)((u32)r12);
  { u16 a_ = (u16)r12, b_ = M16((r14 + 0x8)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803765aa;
  rbp = (r14 + 0x10);
L_1803764d0:;
  rbx = (u32)(M32((rbp)));
  rbx = rbx + r14;
  rsi = (u32)(M32((rbx)));
  rsi = rsi + rbx;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180376597;
  rax = (u32)((s32)(s16)M16((rbx + 0x32)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x30)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x2e)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x20)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037655b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180376597;
  rcx = M64((r13 + 0xa8));
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180376597;
  rcx = M64((rbx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x20)) = (u8)((u8)r12);
  goto L_180376597;
L_18037655b:;
  rcx = M64((r13 + 0xa8));
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180376597;
  r9 = (u32)((u32)r15);
  r8 = (u32)((u32)rdi);
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18037e570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x20)) = (u8)((u8)0x1u);
L_180376597:;
  rax = (u32)(M16((r14 + 0x8)));
  rdi = (u32)((u32)rdi + 1);
  rbp = rbp + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803764d0;
L_1803765aa:;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_1806ad180;
  r15 = (u32)((u32)r15 + 1);
  r8 = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803764b0;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rdi = M64((rsp + 0xa8));
  rsi = M64((rsp + 0xd0));
  rbp = M64((rsp + 0xc8));
  rbx = M64((rsp + 0xc0));
L_180376602:;
  r14 = M64((rsp + 0x98));
  r12 = M64((rsp + 0xa0));
  r15 = M64((rsp + 0x90));
L_18037661a:;
  rsp = rsp + (u64)0xb0ull;
  r13 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180376400)

// FUNCTION: MAIN 0x180376630
extern "C" __declspec(safebuffers) void FUN_180376630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M8((rax + 0x20)) = (u8)((u8)r9);
  M32((rax + 0x18)) = (u32)((u32)r8);
  M32((rax + 0x10)) = (u32)((u32)rdx);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xd8ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  _mm_storeu_ps(MF((rax - 0x88)), xmm9);
  rbx = (u32)((u32)rdx);
  r15 = rcx;
  rax = (u32)((u32)rax ^ (u32)rax);
  r14 = (u32)((u32)rax);
  { u16 a_ = (u16)rax, b_ = M16((rcx + 0x8)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18037699c;
  r12 = (rcx + 0x10);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679038));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679040));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672928));
L_1803766b0:;
  rdi = (u32)(M32((r12)));
  rdi = rdi + r15;
  rbp = (s64)(s32)M32((rdi));
  rbp = rbp + rdi;
  M8((rdi + 0x20)) = (u8)((u8)0x0u);
  r13 = (u32)(M32((rdi + 0x4)));
  rdx = (u32)((u32)0xffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180359de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rax = (u32)(M8((rdi + 0x16)));
  M32((rsp + 0x120)) = (u32)((u32)rax);
  rcx = (u32)(M8((rdi + 0x17)));
  M8((rsi + 0xe7a)) = (u8)((u8)rcx);
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18037dea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803df1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b97c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  rax = (rsp + 0x48);
  M64((rsp + 0x28)) = (u64)(rax);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)0x1003000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rbp;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b2f8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x48);
  rdx = rbx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xed8)) = (u64)(rdi);
  rax = (u32)(M16((rdi + 0x8)));
  { u16 a_ = (u16)rax; u8 c_ = 13; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037678f;
  rcx = (u32)(M8((u64)ext::DAT_180b6b301));
  rax = (u32)((u32)rcx);
  rax = rax + rax;
  rdx = (u64)ext::DAT_1809c6dd0;
  M64((rdx + rax * 8)) = (u64)(rbp);
  M64((rdx + rax * 8 + 0x8)) = (u64)((u64)0x0ull);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((u64)ext::DAT_180b6b301) = (u8)((u8)rcx);
L_18037678f:;
  M32((rsi + 0xe38)) = (u32)((u32)r13);
  rax = (u32)(M32((rsp + 0x120)));
  M8((rsi + 0xe78)) = (u8)((u8)rax);
  rax = (u32)(M32((rsp + 0x128)));
  M32((rsi + 0xda4)) = (u32)((u32)rax);
  rax = (u32)(M16((rdi + 0x26)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  rax = (u32)(M16((rdi + 0x24)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  rax = (u32)(M16((rdi + 0x22)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x2c)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  rax = (u32)(M16((rdi + 0x2a)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm9);
  rax = (u32)(M16((rdi + 0x28)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0x32)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  rax = (u32)((s32)(s16)M16((rdi + 0x30)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rax = (u32)((s32)(s16)M16((rdi + 0x2e)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xb0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xb8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb8)), xmm0);
  M64((rdi + 0x18)) = (u64)(rsi);
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r13);
  rbx = (u32)(M32((rsp + 0x128)));
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18037d850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180376a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b97d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsp + 0x130)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180376952;
  rax = M64((rdi + 0x18));
  M32((rax + 0xea8)) = (u32)(M32((rax + 0xea8)) | (u32)0x400u);
  rax = M64((rdi + 0x18));
  M8((rax + 0xd81)) = (u8)((u8)0x1u);
L_180376952:;
  { u8 a_ = M8((rsp + 0x138)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180376980;
  rax = M64((rdi + 0x18));
  M32((rax + 0xd88)) = (u32)((u32)0xbu);
  M32((rax + 0xd84)) = (u32)((u32)0xbu);
  rcx = (u32)((u32)0x3ffu);
  M16((rax + 0xd70)) = (u16)((u16)rcx);
L_180376980:;
  r14 = (u32)((u32)r14 + 1);
  r12 = r12 + (u64)0x4ull;
  rax = (u32)(M16((r15 + 0x8)));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803766b0;
  rax = (u32)(M16((r15 + 0x8)));
  goto L_1803769a0;
L_18037699c:;
  rax = (u32)(M16((rcx + 0x8)));
L_1803769a0:;
  r11 = (rsp + 0xd8);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x18)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x28)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x48)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180376630)

// FUNCTION: MAIN 0x180376a40
extern "C" __declspec(safebuffers) void FUN_180376a40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x60);
  rsp = rsp - (u64)0x160ull;
  rax = __readgsqword((unsigned long)0x58ull);
  r12 = rcx;
  r9 = (u32)(M32((u64)ext::DAT_180e68920));
  rdi = (u32)((u32)r8);
  rcx = (u32)((u32)0x4u);
  rsi = (u32)((u32)rdx);
  rbx = (u32)((u32)0x30u);
  r10 = M64((rax + r9 * 8));
  rax = (u32)(M32((rcx + r10)));
  { u32 a_ = M32((u64)ext::DAT_1809c7cd0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18037d7e7;
L_180376a94:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x102u);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm11);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm12);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm13);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm14);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm15);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180376bd7;
  { u32 a_ = (u32)rsi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad210));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad2b0));
  rbx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad1c4));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0x132u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm15 = _mm_xor_ps(xmm15, xmm15);
L_180376b68:;
  xmm3 = xmm15;
L_180376b6c:;
  xmm1 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180376b82:;
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  goto L_18037cf2f;
L_180376bd7:;
  rcx = (u32)((u32)0x103u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180376c5f;
  { u32 a_ = (u32)rsi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x8u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
L_180376c00:;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffbu);
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
L_180376c3b:;
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm15;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x1u);
  goto L_180376b82;
L_180376c5f:;
  rcx = (u32)((u32)0x107u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180376f35;
  { u32 a_ = (u32)rsi, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad318));
  rcx = (rsp + 0x40);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806ad1a0));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad334));
  rbx = (u32)((u32)0x4u);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm8;
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm6;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm9;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad31c));
  xmm2 = xmm10;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm6;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067c0b4));
  xmm3 = xmm8;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm10;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm7;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm6;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  xmm1 = xmm15;
L_180376eca:;
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180376ee0:;
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7190) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7194) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7198) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c71c0) = (u32)((u32)rax);
  goto L_18037cf2f;
L_180376f35:;
  rcx = (u32)((u32)0x108u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803771ba;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad214));
  rcx = (rsp + 0x40);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad2a4));
  rbx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2c4));
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm6;
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad290));
  xmm3 = xmm7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2c0));
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad29c));
  xmm3 = xmm7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2b4));
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad2a8));
  xmm3 = xmm7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2b8));
  M32((rsp + 0x34)) = (u32)((u32)rbx);
L_18037716b:;
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
L_180377196:;
  xmm2 = xmm15;
L_18037719a:;
  xmm1 = xmm15;
L_18037719e:;
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x4u);
  goto L_180376ee0;
L_1803771ba:;
  rcx = (u32)((u32)0x109u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803777cf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806ad328));
  rcx = (rsp + 0x40);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806ad354));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u32)((u32)0x4u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067b870));
  xmm3 = xmm11;
  xmm2 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm10;
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad358));
  xmm3 = xmm11;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm2 = xmm7;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad35c));
  xmm3 = xmm11;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806831bc));
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm11;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm6;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7190) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7194) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7198) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679040));
  xmm3 = xmm11;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  M32((u64)ext::DAT_1809c71c0) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c71d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c71d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c71d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7200) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  xmm1 = xmm6;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7210) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7220;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7214) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7218) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7230;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad1a4));
  xmm3 = xmm11;
  xmm2 = xmm8;
  M32((u64)ext::DAT_1809c7240) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7250) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7260;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7254) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7258) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7270;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad320));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad190));
  xmm3 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad360));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((u64)ext::DAT_1809c7280) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  M32((u64)ext::DAT_1809c7290) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7294) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rax = (u32)(M32((rsp + 0x38)));
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1809c72a0;
  M32((u64)ext::DAT_1809c7298) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c72b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad364));
  xmm3 = xmm7;
  xmm1 = xmm6;
  M32((u64)ext::DAT_1809c72c0) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c72d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c72e0;
  rax = (u32)(M32((rsp + 0x34)));
  rbx = (u32)((rdi + 0x7));
  M32((u64)ext::DAT_1809c72d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c72d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c72f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7300) = (u32)((u32)rax);
  goto L_18037cf2f;
L_1803777cf:;
  rcx = (u32)((u32)0x10du);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180377a48;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad348));
  rcx = (rsp + 0x40);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad304));
  xmm1 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad1b4));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x7u);
  M32((rsp + 0x38)) = (u32)((u32)0x1c9u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm15;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad310));
  xmm1 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad1b0));
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x7u);
  M32((rsp + 0x38)) = (u32)((u32)0x1cau);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad30c));
  xmm1 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad1bc));
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x7u);
  M32((rsp + 0x38)) = (u32)((u32)0x1cbu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad314));
  xmm1 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad1b8));
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x7u);
  M32((rsp + 0x38)) = (u32)((u32)0x1ccu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  xmm2 = xmm15;
  xmm1 = xmm6;
  goto L_18037719e;
L_180377a48:;
  rcx = (u32)((u32)0x110u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180377bd4;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad1ec));
  rcx = (rsp + 0x40);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad2ac));
  rbx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2d0));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  xmm2 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad2a4));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2cc));
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm14;
L_180377b60:;
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm15;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  rbx = (u32)((u32)0x2u);
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  goto L_18037cf2f;
L_180377bd4:;
  rcx = (u32)((u32)0x122u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803799f6;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  xmm3 = xmm15;
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm6;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rsp + 0x50);
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm12;
  xmm2 = xmm11;
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm3 = xmm15;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm10;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm11;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm3 = xmm15;
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm6;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x50);
  xmm2 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm12;
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm15;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm7;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm14;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7190) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7194) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7198) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806821d4));
  xmm2 = xmm10;
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm6;
  M32((u64)ext::DAT_1809c71c0) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm11;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c71d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c71d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c71d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7200) = (u32)((u32)rax);
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm13;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm1 = xmm6;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm14;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7210) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7220;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7214) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7218) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7230;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7240) = (u32)((u32)rax);
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm7;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm11;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7250) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7260;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7254) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7258) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7270;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7280) = (u32)((u32)rax);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm7;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm14;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7290) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c72a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7294) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7298) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c72b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c72c0) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067a958));
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm15;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  xmm2 = xmm13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm11;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c72d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c72e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c72d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c72d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c72f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067f1bc));
  xmm3 = xmm15;
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm10;
  M32((u64)ext::DAT_1809c7300) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm11;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7310) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7320;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7314) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7318) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7330;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm11;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806ad274));
  xmm1 = xmm10;
  M32((u64)ext::DAT_1809c7340) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm0;
  xmm1 = xmm0;
  xmm3 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  M32((u64)ext::DAT_1809c7350) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x34)));
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  M32((u64)ext::DAT_1809c7354) = (u32)((u32)rax);
  rdx = (rsp + 0x40);
  rax = (u32)(M32((rsp + 0x38)));
  rcx = (u64)ext::DAT_1809c7360;
  M32((u64)ext::DAT_1809c7358) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm15;
  M32((u64)ext::DAT_1809c7380) = (u32)((u32)rax);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm12 = _mm_xor_ps(xmm12, xmm12);
  rcx = (rsp + 0x50);
  xmm2 = xmm12;
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7390) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c73a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7394) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7398) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c73b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm13;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm1 = xmm7;
  xmm3 = xmm6;
  M32((u64)ext::DAT_1809c73c0) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm12;
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c73d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c73e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c73d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c73d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c73f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7400) = (u32)((u32)rax);
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm14;
  rcx = (rsp + 0x50);
  xmm2 = xmm12;
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7410) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7420;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7414) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7418) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7430;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  M32((u64)ext::DAT_1809c7440) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm12;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7450) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7460;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7454) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7458) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7470;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7480) = (u32)((u32)rax);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm12;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7490) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c74a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7494) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7498) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c74b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c74c0) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1806799e0));
  rcx = (rsp + 0x40);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  xmm3 = xmm12;
  xmm1 = xmm8;
  xmm2 = xmm13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm9;
  rcx = (rsp + 0x50);
  xmm2 = xmm9;
  xmm1 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c74d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c74e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c74d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c74d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c74f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067d870));
  xmm2 = xmm7;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm8;
  M32((u64)ext::DAT_1809c7500) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7510) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7520;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7514) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7518) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7530;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_1806ad26c));
  xmm2 = xmm11;
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm8;
  M32((u64)ext::DAT_1809c7540) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  M32((u64)ext::DAT_1809c7550) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7554) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7558) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7560;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7570;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm14;
  M32((u64)ext::DAT_1809c7580) = (u32)((u32)rax);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm0;
  rcx = (rsp + 0x50);
  xmm2 = xmm0;
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7590) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c75a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7594) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7598) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c75b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm12;
  M32((u64)ext::DAT_1809c75c0) = (u32)((u32)rax);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rsp + 0x50);
  xmm3 = xmm0;
  xmm2 = xmm0;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c75d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c75e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c75d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c75d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c75f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rax = (u32)(M32((rsp + 0x60)));
  xmm3 = xmm14;
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm1 = xmm10;
  M32((u64)ext::DAT_1809c7600) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (rsp + 0x50);
  xmm3 = xmm0;
  xmm2 = xmm0;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7610) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7620;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7614) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7618) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7630;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rax = (u32)(M32((rsp + 0x60)));
  xmm2 = xmm7;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm10;
  M32((u64)ext::DAT_1809c7640) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rsp + 0x50);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm0;
  xmm2 = xmm0;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7650) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7660;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7654) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7658) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7670;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm14;
  M32((u64)ext::DAT_1809c7680) = (u32)((u32)rax);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm0;
  rcx = (rsp + 0x50);
  xmm2 = xmm0;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7690) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c76a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7694) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7698) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c76b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm2 = xmm11;
  xmm3 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm10;
  M32((u64)ext::DAT_1809c76c0) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm0;
  rcx = (rsp + 0x50);
  xmm2 = xmm0;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c76d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c76e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c76d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c76d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c76f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm3 = xmm0;
  xmm2 = xmm7;
  M32((u64)ext::DAT_1809c7700) = (u32)((u32)rax);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm1 = xmm6;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = xmm0;
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7710) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7720;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7714) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7718) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7730;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rax = (u32)(M32((rsp + 0x60)));
  xmm3 = xmm15;
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm1 = xmm10;
  M32((u64)ext::DAT_1809c7740) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = xmm0;
  xmm2 = xmm0;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7750) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7760;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7754) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7758) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7770;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rax = (u32)(M32((rsp + 0x60)));
  xmm3 = xmm15;
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm1 = xmm10;
  M32((u64)ext::DAT_1809c7780) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm0;
  xmm2 = xmm0;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7790) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c77a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7794) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7798) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c77b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm13;
  M32((u64)ext::DAT_1809c77c0) = (u32)((u32)rax);
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm0;
  rcx = (rsp + 0x50);
  xmm2 = xmm0;
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c77d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c77e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c77d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c77d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c77f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7800) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm11;
  rcx = (rsp + 0x40);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x50);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm9;
  xmm2 = xmm9;
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7810) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7820;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7814) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7818) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7830;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7840) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7850) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7860;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7854) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7858) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7870;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm15;
  M32((u64)ext::DAT_1809c7880) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7890) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c78a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7894) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7898) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c78b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806ad270));
  xmm2 = xmm7;
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm12;
  M32((u64)ext::DAT_1809c78c0) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c78d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c78e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c78d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c78d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c78f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  xmm3 = xmm9;
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  M32((u64)ext::DAT_1809c7900) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7910) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7920;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7914) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7918) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7930;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679050));
  xmm3 = xmm9;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm10;
  M32((u64)ext::DAT_1809c7940) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm15;
  xmm1 = xmm0;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7950) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7960;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7954) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7958) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7970;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm0;
  M32((u64)ext::DAT_1809c7980) = (u32)((u32)rax);
  xmm3 = xmm9;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm1 = xmm8;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm0;
  rcx = (rsp + 0x50);
  xmm1 = xmm0;
  xmm3 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7990) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c79a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7994) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7998) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c79b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm14;
  M32((u64)ext::DAT_1809c79c0) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm12;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_xor_ps(xmm12, xmm12);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm12;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  xmm3 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c79d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c79e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c79d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c79d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c79f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7a00) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  xmm3 = xmm14;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm10;
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm12;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7a10) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7a20;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7a14) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7a18) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7a30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm14;
  M32((u64)ext::DAT_1809c7a40) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm12;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7a50) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7a60;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7a54) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7a58) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7a70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm14;
  M32((u64)ext::DAT_1809c7a80) = (u32)((u32)rax);
  xmm2 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm12;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7a90) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7aa0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7a94) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7a98) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7ab0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  xmm3 = xmm9;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  xmm2 = xmm7;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  M32((u64)ext::DAT_1809c7ac0) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm12;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7ad0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7ae0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7ad4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7ad8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7af0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm9;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm1 = xmm13;
  xmm2 = xmm10;
  M32((u64)ext::DAT_1809c7b00) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm0;
  xmm1 = xmm0;
  xmm3 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7b10) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7b20;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7b14) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7b18) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7b40) = (u32)((u32)rax);
  xmm2 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm1 = xmm13;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm0;
  rcx = (rsp + 0x50);
  xmm1 = xmm0;
  xmm3 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7b50) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7b60;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7b54) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7b58) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  xmm3 = xmm14;
  xmm2 = xmm8;
  M32((u64)ext::DAT_1809c7b80) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm8;
  rcx = (rsp + 0x50);
  xmm1 = xmm8;
  xmm3 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7b90) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7ba0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7b94) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7b98) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7bb0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm14;
  M32((u64)ext::DAT_1809c7bc0) = (u32)((u32)rax);
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm1 = xmm13;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm8;
  rcx = (rsp + 0x50);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7bd0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7be0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7bd4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7bd8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7bf0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  xmm3 = xmm14;
  M32((u64)ext::DAT_1809c7c00) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm1 = xmm6;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm8;
  rcx = (rsp + 0x50);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7c10) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7c20;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7c14) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7c18) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7c30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm14;
  M32((u64)ext::DAT_1809c7c40) = (u32)((u32)rax);
  xmm2 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm1 = xmm13;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm14 = xmm12;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm8;
  rcx = (rsp + 0x50);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7c50) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7c60;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7c54) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7c58) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7c70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7c80) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm6;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  rcx = (rsp + 0x50);
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7c90) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7ca0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7c94) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7c98) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7cb0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7cc0) = (u32)((u32)rax);
  goto L_18037cf2f;
L_1803799f6:;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037a334;
  { u32 a_ = (u32)rsi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180379c36;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad2fc));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad1f0));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067ec90));
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm6;
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  xmm3 = xmm8;
  xmm2 = xmm7;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad280));
  xmm3 = xmm8;
  xmm2 = xmm7;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad278));
  xmm3 = xmm8;
  xmm2 = xmm7;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  goto L_18037716b;
L_180379c36:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180379db0;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad2f4));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad1c0));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm8;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f3f8));
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm15;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679cac));
L_180379d09:;
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  M64((rsp + 0x30)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  rbx = (u32)((u32)0x2u);
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  goto L_18037cf2f;
L_180379db0:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037a001;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad2f0));
  rcx = (rsp + 0x40);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806ad188));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad288));
  xmm3 = xmm8;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm10;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm9;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad2f8));
  xmm2 = xmm10;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm6;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad294));
  xmm3 = xmm8;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm10;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
L_180379fc4:;
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm2 = xmm10;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  M64((rsp + 0x30)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  xmm2 = xmm9;
  goto L_18037719a;
L_18037a001:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037a265;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675aec));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad1fc));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806ad28c));
  rbx = (u32)((u32)0x4u);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm10;
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm15;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad1f4));
  xmm3 = xmm10;
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm10;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  xmm1 = xmm8;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm10;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm15;
  xmm1 = xmm8;
  goto L_180376eca;
L_18037a265:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675aec));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad28c));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm8;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad1fc));
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm15;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad1f4));
  goto L_180379d09;
L_18037a334:;
  rcx = (u32)((u32)0x201u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037a5cb;
  { u32 a_ = (u32)rsi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037a55d;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  rcx = (rsp + 0x40);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  xmm2 = xmm7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad27c));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0x4cu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm6;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e24));
  xmm2 = xmm7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad284));
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0x5fu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm6;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad19c));
  xmm2 = xmm7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad18c));
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xa7u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x50);
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rbx = (u32)((rdi + 0x2));
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rax = (u32)(M32((rsp + 0x34)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  goto L_18037cf2f;
L_18037a55d:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037a576;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x30)) = (u64)(rsi);
  goto L_180376c00;
L_18037a576:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffbu);
  rbx = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm3 = xmm15;
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  goto L_180376b68;
L_18037a5cb:;
  rcx = (u32)((u32)0x202u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037a639;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffbu);
  rbx = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm3 = xmm15;
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm2 = xmm15;
  goto L_180376b6c;
L_18037a639:;
  rcx = (u32)((u32)0x207u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037a967;
  { u32 a_ = (u32)rsi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037a752;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad2bc));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806831ac));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799e0));
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm6;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ccc));
  xmm3 = xmm8;
  xmm2 = xmm7;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  goto L_180377b60;
L_18037a752:;
  rax = (u32)((rdi - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037d773;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad34c));
  rcx = (rsp + 0x40);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806ad20c));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad330));
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm9;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad350));
  xmm2 = xmm10;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad324));
  xmm3 = xmm7;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm6;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad32c));
  goto L_180379fc4;
L_18037a967:;
  rcx = (u32)((u32)0x208u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037bb05;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037abde;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806ad338));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad298));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad200));
  xmm3 = xmm10;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm6;
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x2u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm9;
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad1f8));
  xmm3 = xmm10;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm6;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x2u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad2a0));
  xmm3 = xmm10;
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm8;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x2u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  xmm1 = xmm15;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm10;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm7;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x2u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  goto L_180377196;
L_18037abde:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037b11f;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806ad300));
  rcx = (rsp + 0x40);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806835a0));
  rbx = (u32)((u32)0x1u);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm11;
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm7;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm15;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806ad308));
  xmm2 = xmm10;
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm7;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad184));
  xmm3 = xmm11;
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm7;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm7;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7190) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7194) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7198) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679040));
  xmm3 = xmm9;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm10;
  M32((u64)ext::DAT_1809c71c0) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c71d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c71d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c71d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7200) = (u32)((u32)rax);
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm10;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm7;
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7210) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7220;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7214) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7218) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7230;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7240) = (u32)((u32)rax);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm7;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7250) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7260;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7254) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7258) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7270;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm11;
  M32((u64)ext::DAT_1809c7280) = (u32)((u32)rax);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm7;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rbx = (u32)((rdi + 0x8));
  M32((u64)ext::DAT_1809c7290) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7294) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rax = (u32)(M32((rsp + 0x38)));
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1809c72a0;
  M32((u64)ext::DAT_1809c7298) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c72b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c72c0) = (u32)((u32)rax);
  goto L_18037cf2f;
L_18037b11f:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037d773;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675a94));
  xmm3 = xmm9;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm6;
  xmm1 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm15;
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  xmm2 = xmm6;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm3 = xmm8;
  xmm1 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x50);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7190) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7194) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7198) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm10;
  M32((u64)ext::DAT_1809c71c0) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c71d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c71d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c71d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7200) = (u32)((u32)rax);
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm6;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm1 = xmm9;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7210) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7220;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7214) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7218) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7230;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm12;
  M32((u64)ext::DAT_1809c7240) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7250) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7260;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7254) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7258) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7270;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm10;
  M32((u64)ext::DAT_1809c7280) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm12;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7290) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c72a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7294) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7298) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c72b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c72c0) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067f1b8));
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm9;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c72d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c72e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c72d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c72d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c72f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  M32((u64)ext::DAT_1809c7300) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7310) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7320;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7314) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7318) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7330;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  M32((u64)ext::DAT_1809c7340) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7350) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7360;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7354) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7358) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  M32((u64)ext::DAT_1809c7380) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7390) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c73a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7394) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7398) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c73b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm10;
  M32((u64)ext::DAT_1809c73c0) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm8;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c73d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c73e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c73d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c73d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c73f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm12;
  M32((u64)ext::DAT_1809c7400) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  M32((u64)ext::DAT_1809c7410) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rax = (u32)(M32((rsp + 0x34)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7414) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7420;
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7418) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7430;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm12;
  M32((u64)ext::DAT_1809c7440) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm10;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7450) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7460;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7454) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7458) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7470;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm10;
  M32((u64)ext::DAT_1809c7480) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm12;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7490) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c74a0;
  rax = (u32)(M32((rsp + 0x34)));
  rbx = (u32)((rsi + 0x10));
  M32((u64)ext::DAT_1809c7494) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7498) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c74b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c74c0) = (u32)((u32)rax);
  goto L_18037cf2f;
L_18037bb05:;
  rcx = (u32)((u32)0x20au);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037bb6c;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806ad260));
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm1 = xmm15;
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  goto L_180376c3b;
L_18037bb6c:;
  rcx = (u32)((u32)0x20eu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037bdc6;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad2c8));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad1d4));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806ad1c8));
  xmm3 = xmm8;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm6;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  rcx = (rsp + 0x50);
  xmm2 = xmm15;
  xmm1 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad2d4));
  xmm2 = xmm6;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad1d8));
  xmm3 = xmm8;
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7160;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = xmm7;
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = xmm9;
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  xmm2 = xmm15;
  xmm1 = xmm14;
  goto L_18037719e;
L_18037bdc6:;
  rcx = (u32)((u32)0x305u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037c1ef;
  { u32 a_ = (u32)rsi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad218));
  rcx = (rsp + 0x40);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad198));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2d8));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  xmm2 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c10));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2e0));
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm14;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7110) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7120;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7114) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7118) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7130;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad1a8));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2e4));
  M32((u64)ext::DAT_1809c7140) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm14;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  M32((u64)ext::DAT_1809c7150) = (u32)((u32)rax);
  rdx = (rsp + 0x40);
  rax = (u32)(M32((rsp + 0x34)));
  rcx = (u64)ext::DAT_1809c7160;
  M32((u64)ext::DAT_1809c7154) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7158) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7170;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad1ac));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2ec));
  M32((u64)ext::DAT_1809c7180) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm14;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7190) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71a0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c7194) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7198) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad194));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2dc));
  M32((u64)ext::DAT_1809c71c0) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm14;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c71d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c71e0;
  rax = (u32)(M32((rsp + 0x34)));
  M32((u64)ext::DAT_1809c71d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c71d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c71f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad188));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad2e8));
  M32((u64)ext::DAT_1809c7200) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm14;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c7210) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c7220;
  rax = (u32)(M32((rsp + 0x34)));
  rbx = (u32)((rdi + 0x5));
  M32((u64)ext::DAT_1809c7214) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c7218) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c7230;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7240) = (u32)((u32)rax);
  goto L_18037cf2f;
L_18037c1ef:;
  rcx = (u32)((u32)0xf07u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037c2cb;
  { u32 a_ = (u32)rsi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffbu);
  xmm3 = xmm15;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rdx = (rsp + 0x40);
  M32((u64)ext::DAT_1809c70d0) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1809c70e0;
  rax = (u32)(M32((rsp + 0x34)));
  rbx = (u32)((rsi + 0x1));
  M32((u64)ext::DAT_1809c70d4) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x38)));
  M32((u64)ext::DAT_1809c70d8) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c70f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  M32((u64)ext::DAT_1809c7100) = (u32)((u32)rax);
L_18037c2b5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xc4)) = (u32)(M32((rax + 0xc4)) | (u32)0x2u);
  goto L_18037cf2f;
L_18037c2cb:;
  rcx = (u32)((u32)0xf08u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037c5b9;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037c496;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806ad25c));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad1e4));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad33c));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0x1e7u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm8;
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c70d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad1e8));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad340));
  xmm2 = xmm7;
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0x1e8u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7110;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad344));
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm3 = xmm9;
  M32((rsp + 0x38)) = (u32)((u32)0x1e9u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7150;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm1 = xmm6;
  M32((rsp + 0x38)) = (u32)((u32)0x1eau);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c7190;
  rbx = (u32)((rdi + 0x4));
  goto L_18037cf21;
L_18037c496:;
  { u32 a_ = (u32)rsi, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037c537;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffbu);
  rbx = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm3 = xmm15;
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_1809c70d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xec)) = (u32)(M32((rax + 0xec)) | (u32)0x2u);
  goto L_18037cf2f;
L_18037c537:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d773;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffbu);
  xmm3 = xmm15;
  M64((rsp + 0x30)) = (u64)(rsi);
  xmm2 = xmm15;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_1809c70d0;
  rbx = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18037c2b5;
L_18037c5b9:;
  rcx = (u32)((u32)0xf09u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037cc84;
  { u32 a_ = (u32)rsi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037cc77;
L_18037c5d0:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_1806ad204));
  rcx = (rsp + 0x40);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806ad1dc));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad240));
  xmm3 = xmm13;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm9;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = (rsp + 0x50);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c70d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806ad208));
  rcx = (rsp + 0x40);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm7;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7110;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad23c));
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm10;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm2 = xmm9;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7150;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm6;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7190;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806ad1e0));
  rcx = (rsp + 0x40);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm13;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm7;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c71d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm8;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm7;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7210;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm8;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm6;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7250;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm8;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm6;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7290;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806ad24c));
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm10;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm2 = xmm9;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c72d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad250));
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm10;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm2 = xmm9;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7310;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm7;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7350;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm9;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm6;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7390;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm8;
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  xmm1 = xmm7;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c73d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm8;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm6;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7410;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm8;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm7;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7450;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm8;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  xmm1 = xmm6;
  M32((rsp + 0x34)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm15;
  rcx = (rsp + 0x50);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c7490;
  rbx = (u32)((rdi + 0x10));
  goto L_18037cf21;
L_18037cc77:;
  { u32 a_ = (u32)rsi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_18037cca7;
L_18037cc84:;
  rcx = (u32)((u32)0xf0au);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rsi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037c5d0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d773;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18037cca7:;
  if (!zf) goto L_18037d773;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad1cc));
  rcx = (rsp + 0x40);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad220));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad244));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rsp + 0x50);
  xmm15 = _mm_xor_ps(xmm15, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = xmm15;
  xmm2 = xmm7;
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c70d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad230));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad258));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  M64((rsp + 0x30)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7110;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad21c));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad248));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7150;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad22c));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad254));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c7190;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806ad1d0));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad224));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad234));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c71d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad228));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad238));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm15;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c7210;
  rbx = (u32)((rsi + 0x6));
L_18037cf21:;
  rdx = (rsp + 0x30);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803761a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037cf2f:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x190)) = (u64)(r13);
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x78)) = (u64)(rax);
  r13 = rax;
  rbx = (s64)(s32)(u32)rbx;
  rdi = (u32)((u32)rsi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d76b;
L_18037cf60:;
  rcx = M64((r13 + 0x68));
  r15 = (u32)((u32)rsi);
  M64((rbp - 0x70)) = (u64)(rcx);
  { u16 a_ = M16((rcx + 0x8)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(M16((rcx + 0xa)));
  M32((rbp + 0xa8)) = (u32)((u32)rax);
  rax = (r13 + 0xa0);
  if ((cf | zf)) goto L_18037d37a;
  M64((rbp - 0x80)) = (u64)(rax);
L_18037cf90:;
  r8 = (u32)((u32)r15);
  rdx = (rbp - 0x68);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x68));
  r14 = (u32)((u32)rsi);
  r12 = (u32)(M16((rax + 0x14)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r13 + 0x98));
  r9 = (rsp + 0x70);
  rdx = M64((r13 + 0x90));
  rcx = rax;
  rax = (rbp - 0x58);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d76b;
  rdx = M64((rsp + 0x70));
  r13 = (u64)ext::DAT_1809c70d0;
  rax = M64((rbp - 0x80));
  rax = (s64)(s32)M32((rax));
  rcx = (rax + rax * 2);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = rdx + rcx;
  M64((rsp + 0x70)) = (u64)(rdx);
L_18037d002:;
  r9 = rsi;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18037d328;
  r8 = (u64)ext::DAT_1809c70d8;
L_18037d015:;
  { u32 a_ = M32((r8 - 0x8)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d1c6;
  { u32 a_ = M32((r8 - 0x4)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d1c6;
  rax = (u32)(M32((r8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d275;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d058;
  xmm0 = _mm_load_ss(MF((rdx)));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0x8)))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d1c6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r8 + 0x18))));
  goto L_18037d07e;
L_18037d058:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d128;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx + 0x4)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0xc)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d1c6;
  xmm0 = _mm_load_ss(MF((r8 + 0x18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
L_18037d07e:;
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((rsp + 0x70));
  xmm0 = _mm_load_ss(MF((r8 + 0x1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsp + 0x70));
  xmm0 = _mm_load_ss(MF((r8 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rdx = M64((rsp + 0x70));
  r10 = (u32)(M32((r8 + 0x28)));
  rcx = (rdx + 0x10);
  { u8 a_ = (u8)r10, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d0ea;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx)))));
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx)), xmm1);
  if ((cf | zf)) goto L_18037d0e5;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  _mm_store_ss(MF((rcx)), xmm1);
L_18037d0e5:;
  rdx = M64((rsp + 0x70));
L_18037d0ea:;
  { u8 a_ = (u8)r10, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d1c6;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + 0x4)))));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  if ((cf | zf)) goto L_18037d18a;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  rdx = M64((rsp + 0x70));
  goto L_18037d1c6;
L_18037d128:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d191;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx + 0x8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0x10)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d1c6;
  xmm0 = _mm_load_ss(MF((r8 + 0x18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((rsp + 0x70));
  xmm0 = _mm_load_ss(MF((r8 + 0x1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsp + 0x70));
  xmm0 = _mm_load_ss(MF((r8 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = M64((rsp + 0x70));
  rdx = (u32)(M32((r8 + 0x28)));
  rcx = rcx + (u64)0x10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803769d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d18a:;
  rdx = M64((rsp + 0x70));
  goto L_18037d1c6;
L_18037d191:;
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d232;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0x8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d1c6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx + 0x4)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0xc)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d1c6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx + 0x8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0x10)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d1db;
L_18037d1c6:;
  r9 = r9 + 1;
  r8 = r8 + (u64)0x40ull;
  { u64 a_ = r9, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18037d015;
  goto L_18037d328;
L_18037d1db:;
  { u64 a_ = r9; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((rsp + 0x70));
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsp + 0x70));
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
L_18037d215:;
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = M64((rsp + 0x70));
  rdx = (u32)(M32((r9 + r13 + 0x30)));
  rcx = rcx + (u64)0x10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803769d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18037d323;
L_18037d232:;
  { u64 a_ = r9; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r9 + r13 + 0x10))));
  _mm_store_ss(MF((rdx)), xmm0);
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r9 + r13 + 0x24))));
  rax = M64((rsp + 0x70));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r9 + r13 + 0x28))));
  rax = M64((rsp + 0x70));
  goto L_18037d215;
L_18037d275:;
  { u64 a_ = r9; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((rsp + 0x70));
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsp + 0x70));
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rdx = M64((rsp + 0x70));
  r8 = (u32)(M32((r9 + r13 + 0x30)));
  rcx = (rdx + 0x10);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d2f3;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx)))));
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx)), xmm1);
  if ((cf | zf)) goto L_18037d2ee;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  _mm_store_ss(MF((rcx)), xmm1);
L_18037d2ee:;
  rdx = M64((rsp + 0x70));
L_18037d2f3:;
  { u8 a_ = (u8)r8, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d328;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + 0x4)))));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  if ((cf | zf)) goto L_18037d323;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
L_18037d323:;
  rdx = M64((rsp + 0x70));
L_18037d328:;
  rdx = rdx + (u64)0x30ull;
  r14 = (u32)((u32)r14 + 1);
  M64((rsp + 0x70)) = (u64)(rdx);
  { u16 a_ = (u16)r12, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; r12 = (r12 & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_18037d002;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rbp - 0x78));
  rcx = rax;
  r8 = M64((r13 + 0x98));
  rdx = M64((r13 + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x80)) = (u64)(M64((rbp - 0x80)) + (u64)0x28ull);
  r15 = (u32)((u32)r15 + 1);
  { u32 a_ = M32((rbp + 0xa8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rbp + 0xa8)) = (u32)(r_); }
  if (!zf) goto L_18037cf90;
  goto L_18037d755;
L_18037d37a:;
  M64((rbp - 0x80)) = (u64)(rax);
L_18037d380:;
  r8 = (u32)((u32)r15);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x60));
  r14 = (u32)((u32)rsi);
  r12 = (u32)(M16((rax + 0x14)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r13 + 0x98));
  r9 = (rsp + 0x78);
  rdx = M64((r13 + 0x90));
  rcx = rax;
  rax = (rbp - 0x50);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d76b;
  rdx = M64((rsp + 0x78));
  r13 = (u64)ext::DAT_1809c70d0;
  rax = M64((rbp - 0x80));
  rax = (s64)(s32)M32((rax));
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = rdx + rax;
  M64((rsp + 0x78)) = (u64)(rdx);
L_18037d3f0:;
  r9 = rsi;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18037d708;
  r8 = (u64)ext::DAT_1809c70d8;
L_18037d403:;
  { u32 a_ = M32((r8 - 0x8)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d5a6;
  { u32 a_ = M32((r8 - 0x4)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d5a6;
  rax = (u32)(M32((r8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d655;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d4f6;
  xmm0 = _mm_load_ss(MF((rdx)));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0x8)))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d5a6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r8 + 0x18))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((rsp + 0x78));
  xmm0 = _mm_load_ss(MF((r8 + 0x1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsp + 0x78));
  xmm0 = _mm_load_ss(MF((r8 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rdx = M64((rsp + 0x78));
  r10 = (u32)(M32((r8 + 0x28)));
  rcx = (rdx + 0x10);
  { u8 a_ = (u8)r10, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d4b4;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx)))));
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx)), xmm1);
  if ((cf | zf)) goto L_18037d4af;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  _mm_store_ss(MF((rcx)), xmm1);
L_18037d4af:;
  rdx = M64((rsp + 0x78));
L_18037d4b4:;
  { u8 a_ = (u8)r10, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d5a6;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + 0x4)))));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  if ((cf | zf)) goto L_18037d56a;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  rdx = M64((rsp + 0x78));
  goto L_18037d5a6;
L_18037d4f6:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d508;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0xc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx + 0x4)))));
  goto L_18037d518;
L_18037d508:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d571;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0x10)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx + 0x8)))));
L_18037d518:;
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d5a6;
  xmm0 = _mm_load_ss(MF((r8 + 0x18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((rsp + 0x78));
  xmm0 = _mm_load_ss(MF((r8 + 0x1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsp + 0x78));
  xmm0 = _mm_load_ss(MF((r8 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = M64((rsp + 0x78));
  rdx = (u32)(M32((r8 + 0x28)));
  rcx = rcx + (u64)0x10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803769d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d56a:;
  rdx = M64((rsp + 0x78));
  goto L_18037d5a6;
L_18037d571:;
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d612;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0x8)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d5a6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0xc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx + 0x4)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d5a6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r8 + 0x10)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdx + 0x8)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d5bb;
L_18037d5a6:;
  r9 = r9 + 1;
  r8 = r8 + (u64)0x40ull;
  { u64 a_ = r9, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18037d403;
  goto L_18037d708;
L_18037d5bb:;
  { u64 a_ = r9; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((rsp + 0x78));
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsp + 0x78));
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
L_18037d5f5:;
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = M64((rsp + 0x78));
  rdx = (u32)(M32((r9 + r13 + 0x30)));
  rcx = rcx + (u64)0x10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803769d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18037d703;
L_18037d612:;
  { u64 a_ = r9; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r9 + r13 + 0x10))));
  _mm_store_ss(MF((rdx)), xmm0);
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r9 + r13 + 0x24))));
  rax = M64((rsp + 0x78));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r9 + r13 + 0x28))));
  rax = M64((rsp + 0x78));
  goto L_18037d5f5;
L_18037d655:;
  { u64 a_ = r9; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  rax = M64((rsp + 0x78));
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsp + 0x78));
  xmm0 = _mm_load_ss(MF((r9 + r13 + 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rdx = M64((rsp + 0x78));
  r8 = (u32)(M32((r9 + r13 + 0x30)));
  rcx = (rdx + 0x10);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d6d3;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx)))));
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx)), xmm1);
  if ((cf | zf)) goto L_18037d6ce;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  _mm_store_ss(MF((rcx)), xmm1);
L_18037d6ce:;
  rdx = M64((rsp + 0x78));
L_18037d6d3:;
  { u8 a_ = (u8)r8, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d708;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + 0x4)))));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  if ((cf | zf)) goto L_18037d703;
  xmm1 = _mm_add_ss(xmm1, xmm14);
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
L_18037d703:;
  rdx = M64((rsp + 0x78));
L_18037d708:;
  rdx = rdx + (u64)0x20ull;
  r14 = (u32)((u32)r14 + 1);
  M64((rsp + 0x78)) = (u64)(rdx);
  { u16 a_ = (u16)r12, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; r12 = (r12 & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_18037d3f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rbp - 0x78));
  rcx = rax;
  r8 = M64((r13 + 0x98));
  rdx = M64((r13 + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x80)) = (u64)(M64((rbp - 0x80)) + (u64)0x28ull);
  r15 = (u32)((u32)r15 + 1);
  { u32 a_ = M32((rbp + 0xa8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rbp + 0xa8)) = (u32)(r_); }
  if (!zf) goto L_18037d380;
L_18037d755:;
  r13 = M64((r13 + 0x5f8));
  rdi = (u32)((u32)rdi + 1);
  M64((rbp - 0x78)) = (u64)(r13);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037cf60;
L_18037d76b:;
  r13 = M64((rsp + 0x190));
L_18037d773:;
  xmm15 = _mm_loadu_ps(MF((rsp + 0xc0)));
  r11 = (rsp + 0x160);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  xmm14 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x140)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x150)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18037d7e7:;
  rcx = (u64)ext::DAT_1809c7cd0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1809c7cd0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180376a94;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c70d0;
  r8 = (u32)((u32)0xc00u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = rbx;
  r14 = (u64)ext::DAT_1809c70f0;
L_18037d820:;
  rcx = (r14 - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = r14 + (u64)0x40ull;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_18037d820;
  rcx = (u64)ext::DAT_1809c7cd0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180376a94;
}
LIFT_STUB(FUN_180376a40)

// FUNCTION: MAIN 0x18037d850
extern "C" __declspec(safebuffers) void FUN_18037d850_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = rsp;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)((u32)0x100u);
  rbx = (s64)(s32)(u32)rdx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)r8);
  rdi = rcx;
  if (!zf) goto L_18037d88c;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de91;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037de91;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d88c:;
  rax = (u32)((u32)0x101u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d8b5;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d8a8;
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de91;
L_18037d8a8:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d8b5:;
  M64((rsp + 0x60)) = (u64)(r14);
  r14 = (u32)((u32)0x102u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d8ec;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d8fa;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
  rdx = (u32)((rbx - 0x9));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d8ff;
L_18037d8ec:;
  rax = (u32)((u32)0x112u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d8ff;
L_18037d8fa:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d916;
L_18037d8ff:;
  rax = (u32)((u32)0x302u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d923;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
L_18037d916:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d923:;
  rax = (u32)((u32)0x103u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d9c5;
  rax = (u32)((rbx - 0x21));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037d951;
  { u32 a_ = (u32)rbx, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d951;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d951:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d95b;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d976;
L_18037d95b:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rax;
  r8 = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d976:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037d9a0;
  rax = (u32)((u32)0x40411003u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rbx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18037d9a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x30u);
  rcx = rax;
  r8 = (u32)((rdx - 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d9a0:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037d9aa;
  { u32 a_ = (u32)rbx, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d9c5;
L_18037d9aa:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = rax;
  r8 = (u32)((rdx - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d9c5:;
  rax = (u32)((u32)0x108u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037da06;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037d9dc;
  { u32 a_ = (u32)rbx, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037d9e9;
L_18037d9dc:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037d9e9:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037da06;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x37));
  r8 = (u32)((u32)rbx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037da06:;
  rax = (u32)((u32)0x109u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037da2a;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037de8c;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037da2a:;
  rax = (u32)((u32)0x111u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037da4c;
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
  rdx = (u32)((rbx - 0x4));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037da4c:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x114u);
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18037da72;
  rax = (u32)((u32)0x11cu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037da82;
L_18037da72:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037da82;
  rdx = (u32)((rbx - 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037da82:;
  rax = (u32)((u32)0x200u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dab6;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
  rax = (u32)((rsi - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18037daa9;
  { u32 a_ = (u32)rsi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
L_18037daa9:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dab6:;
  rax = (u32)((u32)0x201u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037db15;
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037db00;
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dad3;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037db02;
L_18037dad3:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037db00;
  { u32 a_ = (u32)rbx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dae8;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037de8c;
  goto L_18037db08;
L_18037dae8:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037db00;
  { u32 a_ = (u32)rbx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037daf7;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037db02;
L_18037daf7:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
L_18037db00:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_18037db02:;
  if (!zf) goto L_18037de8c;
L_18037db08:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037db15:;
  rax = (u32)((u32)0x202u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037db36;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037db36:;
  rax = (u32)((u32)0x204u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037db60;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037de8c;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037db60:;
  rax = (u32)((u32)0x208u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037db9c;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037db7d;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
  goto L_18037db8f;
L_18037db7d:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de8c;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037de8c;
L_18037db8f:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037db9c:;
  rax = (u32)((u32)0x209u);
  M64((rsp + 0x50)) = (u64)(r12);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x58)) = (u64)(r13);
  if (!zf) goto L_18037dbe4;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037dbd4;
  rdx = (u32)((u32)0xcu);
  rcx = rax;
  r8 = (u32)((rdx - 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dbd4:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dbe4;
  rdx = (u32)((rbx - 0x1b));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dbe4:;
  r13 = (u32)((u32)0x301u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dc39;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037dc39;
  rdx = (u32)((u32)0x10u);
  rcx = rax;
  r8 = (u32)((rdx - 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = r14;
  r8 = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1du);
  rcx = r14;
  r8 = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dc39:;
  r12 = (u32)((u32)0x303u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dc69;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037dc69;
  rdx = (u32)((u32)0x17u);
  rcx = rax;
  r8 = (u32)((rdx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dc69:;
  rax = (u32)((u32)0x305u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dcef;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037dcef;
  rdx = (u32)((u32)0x3u);
  rcx = rax;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = r14;
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2cu);
  rcx = r14;
  r8 = (u32)((rdx - 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x21u);
  rcx = r14;
  r8 = (u32)((rdx - 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = r14;
  r8 = (u32)((rdx - 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = r14;
  r8 = (u32)((rdx - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dcef:;
  rax = (u32)((u32)0x313u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dd10;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037de82;
  rdx = (u32)((rbx + 0x1));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dd10:;
  M64((rsp + 0x20)) = (u64)(r15);
  r15 = (u32)((u32)0xf02u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dd4f;
  { u32 a_ = (u32)rbx, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037de05;
  rcx = (u64)0x820000310ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rbx) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18037de05;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dd4f:;
  r14 = (u32)((u32)0xf04u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dd73;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de14;
  rdx = (u32)((rbx - 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dd73:;
  rax = (u32)((u32)0xf06u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dd95;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de7d;
  rdx = (u32)((rbx - 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037dd95:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0xf07u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037ddaf;
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037ddc2;
L_18037ddaf:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037ddcf;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de7d;
L_18037ddc2:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037ddcf:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0xf09u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037dde8;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037de19;
L_18037dde8:;
  rax = (u32)((u32)0xf01u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037ddfb;
  { u32 a_ = (u32)rbx, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037de17;
L_18037ddfb:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de0a;
L_18037de05:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037de17;
L_18037de0a:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de26;
L_18037de14:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18037de17:;
  if (!zf) goto L_18037de7d;
L_18037de19:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037de26:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  r14 = (u32)((u32)0xf0cu);
  { u16 a_ = (u16)rcx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037de49;
  rax = (u32)((u32)0x105u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037de49;
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de58;
L_18037de49:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037de58;
  rdx = (u32)((rbx + 0x1));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037de58:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de7d;
  { u32 a_ = (u32)rbx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037de70;
  { u32 a_ = (u32)rbx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037de7d;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037de7d;
L_18037de70:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037de7d:;
  r15 = M64((rsp + 0x20));
L_18037de82:;
  r13 = M64((rsp + 0x58));
  r12 = M64((rsp + 0x50));
L_18037de8c:;
  r14 = M64((rsp + 0x60));
L_18037de91:;
  rsp = rsp + (u64)0x28ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18037d850)

// FUNCTION: MAIN 0x18037dea0
extern "C" __declspec(safebuffers) void FUN_18037dea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (u32)((u32)0x101u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037df6a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037ded4;
  { u32 a_ = (u32)r8, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e563;
  rax = (u32)((u32)0x36dbu);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)r8) & 31; cf = (u8)((a_ >> n_) & 1); }
  goto L_18037e546;
L_18037ded4:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e548;
  { u32 a_ = (u32)rdx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037defe;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0xcu);
  M32((rcx + 0xda0)) = (u32)((u32)0x41400000u);
  M32((rcx + 0xd9c)) = (u32)((u32)0x3f800000u);
  LIFT_RET
L_18037defe:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037df50;
  rax = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037df34;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x4u);
  M32((rcx + 0xda0)) = (u32)((u32)0x41200000u);
  M32((rcx + 0xd9c)) = (u32)((u32)0x3f800000u);
  LIFT_RET
L_18037df34:;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0xcu);
  M32((rcx + 0xda0)) = (u32)((u32)0x41300000u);
  M32((rcx + 0xd9c)) = (u32)((u32)0x3f800000u);
  LIFT_RET
L_18037df50:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
L_18037df59:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037df6a:;
  rax = (u32)((u32)0x103u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037df9a;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037df59;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e2ce;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  goto L_18037e548;
L_18037df9a:;
  rax = (u32)((u32)0x104u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e00d;
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dfc6;
L_18037dfaa:;
  { u32 a_ = (u32)r8, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e563;
  goto L_18037e548;
L_18037dfc6:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037dfaa;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dfe2;
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037dfe2:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037dff6;
L_18037dfe7:;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e563;
  goto L_18037e548;
L_18037dff6:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037dfe7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e40f;
L_18037e00d:;
  rax = (u32)((u32)0x105u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e05b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e02c;
  { u32 a_ = (u32)r8, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  goto L_18037e548;
L_18037e02c:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18037e02f:;
  if (!zf) goto L_18037e563;
L_18037e035:;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18037e039:;
  if (!zf) goto L_18037e563;
L_18037e03f:;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x4u);
  M32((rcx + 0xda0)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd9c)) = (u32)((u32)0x3f800000u);
  LIFT_RET
L_18037e05b:;
  rax = (u32)((u32)0x107u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e075;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
L_18037e06f:;
  { u32 a_ = (u32)r8, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e075:;
  rax = (u32)((u32)0x109u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e0a4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x25u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e563;
  rax = (u32)((u32)0x6c003u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)r8) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18037e563;
  goto L_18037e03f;
L_18037e0a4:;
  rax = (u32)((u32)0x111u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e0be;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  goto L_18037e114;
L_18037e0be:;
  rax = (u32)((u32)0x120u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e0d1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e0d1:;
  r10 = (u32)((u32)0x114u);
  rax = (u32)((u16)r9);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r10);
  { u16 a_ = (u16)rax, b_ = (u16)0x9u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e12a;
  r10 = (u32)((u32)0x321u);
  { u32 a_ = (u32)r10; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18037e12a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e11a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e11a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e122;
L_18037e100:;
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((rdx + rdx * 2));
  r8 = (u32)((u32)r8 - (u32)rax);
L_18037e110:;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
L_18037e114:;
  if (!(cf | zf)) goto L_18037e563;
L_18037e11a:;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e122:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e540;
L_18037e12a:;
  r10 = (u32)((u32)0x115u);
  rax = (u32)((u16)r9);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r10);
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18037e511;
  rax = (u32)((u32)0x200u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e168;
  { u32 a_ = (u32)rdx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  rax = (u32)((r8 - 0x6));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e563;
  goto L_18037e415;
L_18037e168:;
  rax = (u32)((u32)0x201u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e219;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e1ec;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e193;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e06f;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e193:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e1c7;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037e11a;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18037e1a5:;
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x4u);
  M32((rcx + 0xd9c)) = (u32)((u32)0x40a00000u);
  M32((rcx + 0xda0)) = (u32)((u32)0x40a00000u);
  LIFT_RET
L_18037e1c7:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e1e7;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037e03f;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e445;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e1e7:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e1fe;
L_18037e1ec:;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e1fe:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e035;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e219:;
  rax = (u32)((u32)0x202u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e256;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e24e;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x4u);
  M32((rcx + 0xd9c)) = (u32)((u32)0x41200000u);
  M32((rcx + 0xda0)) = (u32)((u32)0x41200000u);
  LIFT_RET
L_18037e24e:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e02f;
L_18037e256:;
  rax = (u32)((u32)0x203u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e27b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18037e11a;
  { u32 a_ = (u32)rdx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e27b:;
  rax = (u32)((u32)0x204u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e2a1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  rax = (u32)((r8 - 0x8));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e563;
  goto L_18037e548;
L_18037e2a1:;
  rax = (u32)((u32)0x205u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e2ba;
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  goto L_18037e110;
L_18037e2ba:;
  rax = (u32)((u32)0x207u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e2e0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
L_18037e2ce:;
  rax = (u32)((r8 - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e563;
  goto L_18037e548;
L_18037e2e0:;
  rax = (u32)((u32)0x208u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e33a;
  { u32 a_ = (u32)rdx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e2f9;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e2f9:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e307;
  { u32 a_ = (u32)r8, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e307:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e314;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_18037e1a5;
L_18037e314:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e322;
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e40f;
L_18037e322:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e563;
  goto L_18037e03f;
L_18037e33a:;
  rax = (u32)((u32)0x20du);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e356;
  { u32 a_ = (u32)rdx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x20u);
  LIFT_RET
L_18037e356:;
  rax = (u32)((u32)0x305u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e3f8;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037e371;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e371:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e11a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e3a5;
  { u32 a_ = (u32)r8, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18037e03f;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0xcu);
  M32((rcx + 0xd9c)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xda0)) = (u32)((u32)0x40000000u);
  LIFT_RET
L_18037e3a5:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e3c6;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0xcu);
  M32((rcx + 0xd9c)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xda0)) = (u32)((u32)0x40400000u);
  LIFT_RET
L_18037e3c6:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e3dd;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e3dd:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e3f8:;
  rax = (u32)((u32)0x30du);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e431;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_18037e40f:;
  if (!zf) goto L_18037e563;
L_18037e415:;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x4u);
  M32((rcx + 0xd9c)) = (u32)((u32)0xbf800000u);
  M32((rcx + 0xda0)) = (u32)((u32)0xbf800000u);
  LIFT_RET
L_18037e431:;
  rax = (u32)((u32)0xf01u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e44e;
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
L_18037e445:;
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e44e:;
  rax = (u32)((u32)0xf02u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e478;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e466;
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  goto L_18037e114;
L_18037e466:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e478:;
  rax = (u32)((u32)0xf04u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e49b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037e563;
  goto L_18037e548;
L_18037e49b:;
  rax = (u32)((u32)0xf08u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e4b8;
  { u32 a_ = (u32)rdx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e4b8:;
  rax = (u32)((u32)0xf09u);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e4d4;
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e4d4:;
  rax = (u32)((u32)0xf0au);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e4ed;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18037e039;
L_18037e4ed:;
  rax = (u32)((u32)0xf0cu);
  { u16 a_ = (u16)r9, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e563;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0x8u);
  LIFT_RET
L_18037e511:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e11a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e11a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037e534;
  rax = (u32)((r8 - 0x3));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  goto L_18037e114;
L_18037e534:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037e100;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18037e540:;
  if (!zf) goto L_18037e563;
  { u32 a_ = (u32)r8, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
L_18037e546:;
  if (!cf) goto L_18037e563;
L_18037e548:;
  M32((rcx + 0xd44)) = (u32)(M32((rcx + 0xd44)) | (u32)0xcu);
  M32((rcx + 0xda0)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd9c)) = (u32)((u32)0x3f800000u);
L_18037e563:;
  LIFT_RET
}
LIFT_STUB(FUN_18037dea0)

// FUNCTION: MAIN 0x18037e570
extern "C" __declspec(safebuffers) void FUN_18037e570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x90ull;
  M64((rax - 0x68)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  r14 = (u32)((u32)r9);
  r15 = (u32)((u32)r8);
  rbp = rdx;
  rsi = rcx;
  rdx = (u32)((u32)0xffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180359de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  r12 = (u32)(M8((rsi + 0x16)));
  r10 = (u32)(M8((rsi + 0x17)));
  M8((rax + 0xe7a)) = (u8)((u8)r10);
  r8 = (u32)((u32)r15);
  rdx = (u32)((u32)r14);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18037dea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803df1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b97c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  rax = (rsp + 0x48);
  M64((rsp + 0x28)) = (u64)(rax);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)0x1003000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rbp;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b2f8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x48);
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xed8)) = (u64)(rsi);
  rax = (u32)(M16((rsi + 0x8)));
  { u16 a_ = (u16)rax; u8 c_ = 13; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037e673;
  rcx = (u32)(M8((u64)ext::DAT_180b6b301));
  rax = (u32)((u32)rcx);
  rax = rax + rax;
  rdx = (u64)ext::DAT_1809c6dd0;
  M64((rdx + rax * 8)) = (u64)(rbp);
  M64((rdx + rax * 8 + 0x8)) = (u64)((u64)0x0ull);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((u64)ext::DAT_180b6b301) = (u8)((u8)rcx);
L_18037e673:;
  M32((rdi + 0xe38)) = (u32)((u32)r15);
  M8((rdi + 0xe78)) = (u8)((u8)r12);
  M32((rdi + 0xda4)) = (u32)((u32)r14);
  rax = (u32)(M16((rsi + 0x26)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679038));
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  rax = (u32)(M16((rsi + 0x24)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  rax = (u32)(M16((rsi + 0x22)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0x2c)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180679040));
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  rax = (u32)(M16((rsi + 0x2a)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  rax = (u32)(M16((rsi + 0x28)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsi + 0x32)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  rax = (u32)((s32)(s16)M16((rsi + 0x30)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rax = (u32)((s32)(s16)M16((rsi + 0x2e)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xb0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xb8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  M64((rsi + 0x18)) = (u64)(rdi);
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r15);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18037d850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r15);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180376a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x48);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b97d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18037e570)

// FUNCTION: MAIN 0x18037e890
extern "C" __declspec(safebuffers) void FUN_18037e890_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806ad370;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037e8c0;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18037e8c0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18037e890)

// FUNCTION: MAIN 0x18037eaf0
extern "C" __declspec(safebuffers) void FUN_18037eaf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = M64((rcx + 0x10d8));
  rbx = rcx;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18037eb20;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037eb20;
L_18037eb10:;
  M32((rcx + 0xe34)) = (u32)((u32)0x202u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18037eb20:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037eb2d;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037eb10;
L_18037eb2d:;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037eb55;
  rcx = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037eb45;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037eb55;
L_18037eb45:;
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18037eb55:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037eb66;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037eb45;
L_18037eb66:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037eb87;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037eb87;
  M32((rbx + 0xe34)) = (u32)((u32)0x102u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18037eb87:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037eb9e;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037eb9e;
  M32((rbx + 0xe34)) = (u32)((u32)0x20501u);
L_18037eb9e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18037ec35;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18037ec35;
  { u8 a_ = M8((rbx + 0x1102)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037ec35;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rax = (u32)(M8((rsp + 0x24)));
  _mm_store_ss(MF((rbx + 0x10f0)), xmm0);
  M8((rbx + 0x10f4)) = (u8)((u8)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x2u);
L_18037ec35:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18037eaf0)

// FUNCTION: MAIN 0x18037ee70
extern "C" __declspec(safebuffers) void FUN_18037ee70_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((rcx + 0xe38)));
  rbx = rcx;
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037eea5;
  M32((rcx + 0x10f8)) = (u32)((u32)0x41700000u);
  M8((rcx + 0x1101)) = (u8)((u8)0x0u);
  goto L_18037eeb6;
L_18037eea5:;
  M32((rcx + 0x10f8)) = (u32)((u32)0x3f800000u);
  M8((rcx + 0x1101)) = (u8)((u8)0x1u);
L_18037eeb6:;
  rax = (u32)((u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xe38)) = (u32)((u32)rax);
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rdi = (rbx + 0x1088);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  r8 = (u32)((u32)0x80100u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0x3f0ull);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037ef57;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rbx + 0x1078);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18037ef66;
L_18037ef57:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) & (u64)0xfffffffffdfffff8ull);
L_18037ef66:;
  rax = (u32)(M8((rbx + 0xe38)));
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  M8((rbx + 0xe34)) = (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x0u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18037ee70)

// FUNCTION: MAIN 0x18037f1e0
extern "C" __declspec(safebuffers) void FUN_18037f1e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037f213;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037f342;
  goto L_18037f4d2;
L_18037f213:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rdi + 0xe36)) = (u8)((u8)rcx);
  { u64 a_ = M64((rdi + 0x1070)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037f325;
  rcx = (rsp + 0x40);
  M64((rsp + 0xc0)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1070));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = _mm_load_ss(MF((rsp + 0x44)));
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x1070));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xe10);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rdx = (rdi + 0xb0);
  M32((rdi + 0xb8)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xc0));
  goto L_18037f32f;
L_18037f325:;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18037f32f:;
  rax = (u32)((u32)0x78u);
  M8((rdi + 0x1100)) = (u8)((u8)rsi);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_18037f342:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037f3eb;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rdi + 0xf78)) = (u64)(rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  r9 = (u32)((u32)0x34u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1100)) = (u8)(M8((rdi + 0x1100)) | (u8)rax);
  rcx = M64((rdi + 0xf78));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037f3f5;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037f3ca;
  rcx = M64((rdi + 0xf78));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x229u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037f3f5;
L_18037f3ca:;
  rax = M64((rdi + 0xf78));
  xmm0 = _mm_load_ss(MF((rax + 0x11b4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  _mm_store_ss(MF((rax + 0x11b4)), xmm0);
  goto L_18037f3f5;
L_18037f3eb:;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18037f3f5:;
  rax = M64((rdi + 0xa8));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18037f42a;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  goto L_18037f4a9;
L_18037f42a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
L_18037f4a9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18037f4b8;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
L_18037f4b8:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30());   // F6: wp00 projectile lifetime at 30 Hz
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18037f4d2;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18037f4d2:;
  rsi = M64((rsp + 0xc8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18037f1e0)

// FUNCTION: MAIN 0x18037f790
extern "C" __declspec(safebuffers) void FUN_18037f790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  xmm7 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037f7d7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18037f89b;
  goto L_18037f9a8;
L_18037f7d7:;
  rax = (u32)((u32)0x3cu);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (rdi + 0x1088);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
  M8((rdi + 0x1100)) = (u8)((u8)rsi);
  rdx = (u32)((rax - 0x3b));
  M32((rdi + 0xe28)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x3f0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm6 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
L_18037f89b:;
  xmm7 = _mm_mul_ss(xmm7, F6K(_mm_load_ss(MF((rdi + 0xe28)))));
  rcx = rdi;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30());
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18037f8ca;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  goto L_18037f909;
L_18037f8ca:;
  M16((rdi + 0xe40)) = (u16)(M16((rdi + 0xe40)) - F6LN30());
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18037f909;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x10u);
  rdx = (u32)((r9 + 0x1));
  rcx = (u32)((rdx + 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x2u);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
L_18037f909:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18037f973;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18037f973;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r9 = (u32)((u32)0x2002u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1100)) = (u8)(M8((rdi + 0x1100)) | (u8)rax);
L_18037f973:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18037f986;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18037f986:;
  xmm0 = _mm_load_ss(MF((rdi + 0x10f8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe50))));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18037f9a8;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18037f9a8:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18037f790)

// FUNCTION: MAIN 0x18037ffc0
extern "C" __declspec(safebuffers) void FUN_18037ffc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  xmm6 = xmm0;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180380204;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180380291;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180380018;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x3u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803800a0;
  goto L_18038037e;
L_180380018:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0x10u);
  rdx = (u32)((r8 + 0x4));
  rcx = (u32)((rdx + 0x7b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80000000u);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0x96u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M32((rdi + 0x10fc)) = (u32)((u32)rsi);
  M8((rdi + 0x1100)) = (u8)((u8)rsi);
  M32((rdi + 0xe18)) = (u32)((u32)0x40400000u);
L_1803800a0:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803800dd;
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180674f58))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f3f8)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  if (cf) goto L_18038010c;
  M32((rdi + 0xe18)) = (u32)((u32)0x42540000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18038010c;
L_1803800dd:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180675a7c))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067996c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  if ((cf | zf)) goto L_18038010c;
  M32((rdi + 0xe18)) = (u32)((u32)0x41a80000u);
L_18038010c:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038016d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xe18)));
  r9 = (u32)((u32)0x2002u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1100)) = (u8)(M8((rdi + 0x1100)) | (u8)rax);
L_18038016d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038018f;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18038018f:;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803801af;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_1803801af:;
  xmm1 = _mm_load_ss(MF((rdi + 0x10fc)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, F6K(xmm6));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x10fc)), xmm1);
  if (cf) goto L_18038037e;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xcdu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)((u32)0x41a00000u);
  goto L_18038037e;
L_180380204:;
  rax = (u32)((s32)(s8)M8((rdi + 0x1101)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)0x40000000u);
  M32((rsp + 0x20)) = (u32)((u32)0x10u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rdx = (u32)((r9 + 0x3));
  rcx = (u32)((rdx + 0x7c));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806800e8)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xe28)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80000000u);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0xb4u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0x1100)) = (u8)((u8)0x0u);
L_180380291:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  rcx = rdi;
  xmm1 = F6K(xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803802ca;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803802ca:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180380338;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18038033f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x2002u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1100)) = (u8)(M8((rdi + 0x1100)) | (u8)rax);
  goto L_18038033f;
L_180380338:;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18038033f:;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18038035f;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038035f:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067a780));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18038037e;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18038037e:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18037ffc0)
