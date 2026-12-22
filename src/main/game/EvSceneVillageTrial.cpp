#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_1807A9040, *g_unk_1807A90B8;
extern unsigned char g_unk_1808909C0[], g_unk_180B661E0[], g_unk_180B699B0[], g_unk_180B4DFF0[];
extern unsigned char g_unk_1807B40E0[], g_unk_1807B40F0[], g_unk_1807B4100[];
extern unsigned int g_unk_180B6B2AC, g_unk_180B6B2A4, g_unk_180B66574;
extern const char g_unk_18067D590[], g_unk_1806B510C[], g_unk_1806B4AFC[];
void FUN_1801706d0(void*);
void FUN_180168a80(void*, __int64);
void FUN_18017c270(void*, int, int);
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, u64, void*, float, unsigned int, unsigned char);
void FUN_1804a6660();
void FUN_1804eea60();
void FUN_1804561c0(void*);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void FUN_180456750(void*);
void* FUN_180133280(void*, void*, unsigned int);
void* FUN_1803f0650(void*, unsigned int);
void FUN_180404760(void*, int, int);
int FUN_180168ef0(void*, int);
int FUN_18016a010(void*);
void FUN_1802dfe00(int, unsigned char);
void FUN_1803f4730(void*, int);
void FUN_1804aec20(void*, unsigned char, unsigned char, unsigned char);
void FUN_18044a160(void*, int, int);
void FUN_18044ae30(void*, unsigned char, int);

namespace {
template<class T> T& field(void* p, size_t off) { return *(T*)((unsigned char*)p + off); }
inline void setFlag(unsigned int off, unsigned int mask) { AtomicOrWord(&field<u32>(g_unk_180B205C0, off), mask); }
inline void clearFlag(unsigned int off, unsigned int mask) { AtomicAndWord(&field<u32>(g_unk_180B205C0, off), mask); }
inline void wait(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
inline void message(unsigned short id) { FUN_1803f35f0(MGR, id, 0, 0, 0); }
inline void play(const char* name) {
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(name), 0, 0, 0.0f, 0, 0);
    while (!(g_unk_180B66574 & 2)) wait(1);
}
inline void resetInputFlags() {
    AtomicAndWord(&g_unk_180B6B2AC, 0xbfffffff);
    AtomicAndWord(&g_unk_180B6B2AC, 0xffffffbf);
    AtomicOrWord(g_unk_180B6B2A0, 0x1000000);
    AtomicOrWord(g_unk_180B6B2A0, 0x80);
}
inline void registerDialogue(void* data) {
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    int id = ((int(*)(void*, int))(*(void***)tasks)[2])(tasks, -1);
    if (id >= 0) {
        unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
        unsigned char* task = field<unsigned char*>(mgr, 0x28) + (__int64)id * 0x70;
        FUN_1804561c0(task);
        if (field<void*>(task, 0x18)) field<void*>(task, 0x18) = 0;
        field<void*>(task, 0x18) = FUN_180133280((void*)FUN_1804a6660, data, token);
        FUN_1804567b0(task);
        FUN_180456520(task);
    }
    FUN_1803f3170(mgr, id);
}
inline bool pollAnswer() {
    AtomicAndWord(g_unk_180B6B2A0, 0xfdffffff);
    FUN_180404760(g_unk_1807A9040, 8, 1);
    if (FUN_180168ef0(g_unk_1808909C0, -1) != 2) return false;
    AtomicOrWord(g_unk_180B6B2A0, 0x2000000);
    return true;
}
}

void FUN_1804e9d50();  // lifted (src/main/lifted); hand-written: src/candidates/main
