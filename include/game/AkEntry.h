// Relocated "AK" collision-map entry; field names remain provisional.
#pragma once

struct AkEntry {
    AkEntry* next;
    long long m_08[4];
    unsigned char m_28[0x30];
    void* m_58;
    unsigned char m_60[4];
    unsigned int flags;
    void* m_68;
    long long m_70;
    void* m_78;
    void* m_80;
};

extern AkEntry* g_unk_180B65BA8;
extern AkEntry* g_unk_180B65BB0;

AkEntry* FUN_180467890(int n);
float FUN_1804678b0(const unsigned char* p);
float FUN_1804678c0(const unsigned char* p);
void FUN_180467bc0(unsigned int id, unsigned int mask);
void FUN_180467c20(int n, unsigned int mask);
bool FUN_180467c50(const AkEntry* entry);

namespace wk { namespace math { class cVec; } }
float FUN_1804657b0(wk::math::cVec* point, float radius, float height, unsigned int mask);
