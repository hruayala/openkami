// Title options controller and its embedded screens. Names are provisional.
#pragma once
class __declspec(align(8)) TitleOptions {
public:
    TitleOptions();
    ~TitleOptions();
    void FUN_180602d30();
    void FUN_180602d80();
    void FUN_180602f90();
    void FUN_180602fd0();
    void FUN_180603020();
    void FUN_180603080();
    void FUN_1806030e0();
    void FUN_180603140();
    void FUN_180603190();

    char m_state;
    unsigned char m_01[3];
    char m_selection;
    unsigned char m_05[3];
    int m_mode;
    unsigned char m_0C[0x448 - 0x0C];
};
static_assert(sizeof(TitleOptions) == 0x448, "TitleOptions storage");
