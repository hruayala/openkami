// Title movie-selection screen. Names are provisional; offsets match the embedded screen at +0x168.
#pragma once
class __declspec(align(8)) TitleMovies {
public:
    void FUN_1806058a0();
    bool FUN_180605990();
    void FUN_1806059a0();
    void FUN_180605d50();
    void FUN_180605fd0(char current, char previous);
    void FUN_180606020();
    void FUN_180606040();

    char m_state, m_selection;
    unsigned char m_02[6];
    unsigned char m_layout[0x30];
    unsigned char m_footer[0x30];
    unsigned int m_controlType;
    int m_product;
};
static_assert(sizeof(TitleMovies) == 0x70, "movie screen size");
