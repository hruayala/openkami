#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6B238;
extern unsigned char g_unk_180B6A9B0[], g_unk_180B321C0[], g_unk_180AF75A0[], g_unk_180AF8780[];
extern unsigned char g_unk_180B699B0[], g_unk_180799B50[], g_unk_180B4DFF0[];
extern unsigned char g_unk_1807B4030[], g_unk_1807B3050[];
extern unsigned char g_unk_1807B3720[], g_unk_1807B3840[], g_unk_1807B38B8[];
extern unsigned char g_unk_1807B38F0[], g_unk_1807B3A10[], g_unk_1807B3A88[];
extern unsigned char g_unk_1807B3AC0[], g_unk_1807B3BE0[], g_unk_1807B3C58[];
extern unsigned char g_unk_1807B3C90[], g_unk_1807B3DB0[], g_unk_1807B3E28[];
extern unsigned char g_unk_1807B3E60[], g_unk_1807B3F80[], g_unk_1807B3FF8[];
extern unsigned char* g_unk_180B6D768;
extern void *g_unk_180B6D770, *g_unk_180AF8070;
extern unsigned int g_unk_180B6ACC4;
void FUN_1804afdc0(void*, int, int, int);
void* FUN_1803f30b0(void*, int);
void* FUN_1804379a0(void*);
void FUN_1803f0c10(void*, void*);
void FUN_1803f5430(void*, void*);
void* FUN_1802df660(int, int, int);
void FUN_1804e97c0();
void FUN_1804eaf20();
void FUN_1804ee2c0();
void FUN_1803f1e20(void*, void*, int);
void FUN_1803edf90(void*, unsigned short);
void FUN_1803ee0a0(void*, unsigned short);
void FUN_1802f7990();
void FUN_1803f0ee0(void*, void*);
void FUN_1803f50f0(void*, unsigned char, unsigned char, int);
void FUN_18033e270(void*, void*, int, int);
void FUN_1803ed470(void*, int, void*, int, int);
void FUN_1804a01b0(void*, unsigned char, int, int, int);
void FUN_1802dfe00(int, unsigned char);
void FUN_1804aec20(void*, unsigned char, unsigned char, unsigned char);
void FUN_1803ef370(void*, unsigned short, unsigned char);
void FUN_18045ae30(int, int);
void FUN_1801993f0(void*, int, unsigned char);
void FUN_18044ae30(void*, unsigned char, int);
void* FUN_1802dbac0();
void FUN_18020d1d0(void*);
void FUN_1803ee160(void*, unsigned short, unsigned short);

namespace {
template<class T> T& field(void* p, size_t offset) { return *(T*)((unsigned char*)p + offset); }
inline bool flag(unsigned int offset, unsigned int mask) { return (field<unsigned int>(g_unk_180B205C0, offset) & mask) != 0; }
inline void setFlag(unsigned int offset, unsigned int mask) { AtomicOrWord(&field<unsigned int>(g_unk_180B205C0, offset), mask); }
}

void FUN_1804ef9f0();  // lifted (src/main/lifted); hand-written: src/candidates/main
