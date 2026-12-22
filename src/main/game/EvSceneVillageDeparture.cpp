#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char *g_unk_180B205C0, *g_unk_18079BEF8;
extern unsigned char g_unk_180B661E0[], g_unk_180AF75A0[];
extern unsigned int g_unk_180B66574;
extern const char g_unk_1806B5100[], g_unk_1806B5110[];
void FUN_1804ed7e0();
void FUN_1802f7930();
void* FUN_1802dbac0();
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, u64, void*, float, unsigned int, unsigned char);
void FUN_18030f770(void*);
void FUN_18045ae30(int, int);
void FUN_180482240(void*, void*, int);
void FUN_1803edf90(void*, unsigned short);

namespace {
template<class T> T& field(void* p, size_t off) { return *(T*)((unsigned char*)p + off); }
inline void wait(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
inline void* motion(void* object, unsigned int offset) {
    unsigned char* data = (unsigned char*)((void*(*)(void*))(*(void***)object)[14])(object);
    return data + field<u64>(data, (size_t)field<u32>(data, (size_t)field<u32>(data, 0) * 4) + offset);
}
}

void FUN_1804ed210();  // lifted (src/main/lifted); hand-written: src/candidates/main
