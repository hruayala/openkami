// Title gallery category screen and its artwork browser (names are provisional).
#pragma once
#include "ok_nonzero_bool.h"
#include <stddef.h>
namespace hx { class Texture; }

class GalleryBrowser {
public:
    GalleryBrowser();
    ~GalleryBrowser();
    void FUN_180603650();
    bool FUN_180603680();
    bool FUN_180603690();
    bool FUN_1806036c0();
    bool FUN_1806036d0();
    void FUN_1806037c0();
    void FUN_180603ab0();
    void FUN_180604c00(char category);
    void FUN_180605290(unsigned char index, bool selected, bool immediate);
    void FUN_180605350();
    void FUN_1806053e0();
    void FUN_180605480(unsigned char current, unsigned char previous, bool immediate);
    void FUN_1806054d0();
    void FUN_1806055f0();
    void FUN_1806056d0();

    char m_state, m_page, m_pages, m_03, m_buffer, m_category;
    short m_index;
    OK_BOOL_FIELD m_caption;
    unsigned char m_09[3];
    int m_imageMode;
    short m_openedIndex;
    unsigned char m_12[6];
    unsigned char m_grid[0x30];
    unsigned char m_pageLayout[0x30];
    unsigned char m_imageLayout[0x30];
    unsigned int m_controlType;
    int m_product;
    void* m_buffers[2];
    hx::Texture* m_textures[2];
};
static_assert(sizeof(GalleryBrowser) == 0xd0, "gallery browser size");
static_assert(offsetof(GalleryBrowser, m_buffers) == 0xb0, "gallery buffers");

class TitleGallery {
public:
    void FUN_1806036e0();
    char FUN_180603960();
    char FUN_180603970();
    void FUN_180603980();
    void FUN_1806048c0();
    void FUN_1806049f0();
    void FUN_180604f40();
    void FUN_1806051e0(unsigned char index, bool selected, bool immediate);
    void FUN_1806055d0();
    void FUN_1806056b0();

    char m_state;
    unsigned char m_01;
    short m_selection;
    int m_mode;
    unsigned char m_layout[0x30];
    GalleryBrowser m_browser;
    unsigned int m_controlType;
    int m_product;
};
static_assert(sizeof(TitleGallery) == 0x110, "title gallery size");
