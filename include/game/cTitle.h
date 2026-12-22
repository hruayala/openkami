// Title screen (0x1805ff190..0x180602d30). Member names are offsets until identified.
#pragma once
#include <stddef.h>

struct TitleEntry {
    int action;
    int message;
    int item;
};

struct TitleEntries {
    TitleEntry* first;
    TitleEntry* last;
    TitleEntry* limit;
    void FUN_1805ff2a0(size_t capacity);
    void FUN_1805ff370(size_t extra);
#if defined(__clang__)
    __attribute__((noinline))   // S4: the original calls it from 0x1805ff2a0; clang inlined it (MSVC: unchanged)
#endif
    TitleEntry* FUN_1805ff440(size_t count);
    void FUN_1805ff560(TitleEntry* data, size_t count);
    void append(const TitleEntry& entry);
};

class cTitle {
public:
    cTitle();
    virtual ~cTitle();
    void FUN_1805ff4c0();
    void FUN_1805ff5e0();
    void FUN_1805ff730(int frames, unsigned int from, unsigned int to);
    void FUN_1805ff760(int frames, unsigned int from, unsigned int to);
    void FUN_1805ff790();
    void FUN_1805ff830(void* data);
    unsigned char FUN_1805fff10();
    void FUN_1805fff50();
    void FUN_180600040();
    void FUN_180600190();
    void FUN_180600770();
    void FUN_1806007d0();
    void FUN_1806009b0();
    void FUN_180600ff0();
    void FUN_180601170();
    void FUN_180601270();
    void FUN_1806018a0();
    void FUN_180601b70();
    void FUN_180601ca0();
    void FUN_180601d50();
    void FUN_180602210(unsigned char state, unsigned char step, unsigned char substep);
    void FUN_180602240(unsigned char step, unsigned char substep);
    void FUN_180602250(unsigned char substep);
    void FUN_180602260();
    bool FUN_180602290();
    void FUN_180602300();
    void FUN_180602310();
    void FUN_1806023a0();
    void FUN_180602400();
    int FUN_180602420();
    int* FUN_180602430(int* result);
    void FUN_180602450();
    void FUN_180602690(int message, int selection);

    float m_08, m_0C, m_10;
    unsigned char m_14, m_15, m_16, m_17;
    short m_18;
    char m_1A;
    unsigned char m_1B;
    int m_1C, m_20, m_24;
    unsigned char m_layout[0x30];
    short m_58;
    unsigned char m_5A[2];
    unsigned char m_5C;
    unsigned char m_5D[3];
    int m_60;
    unsigned char m_64[4];
    TitleEntries m_entries;
    int m_80, m_84;
    char m_88;
    unsigned char m_89[3];
    int m_8C;
};
static_assert(sizeof(cTitle) == 0x90, "cTitle layout");
