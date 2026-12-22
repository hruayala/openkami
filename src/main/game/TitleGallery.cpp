// Artwork gallery: category selection, thumbnail navigation and full-image viewing.
#include "game/TitleGallery.h"
#include "game/Common.h"
#include "game/FileLoader.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/cPad.h"
#include "hx/Texture.h"
#include "m2/input/ControllerManager.h"
#include "wk/mem/New.h"

void FUN_1801b23e0(void*);
void FUN_1801b5380(void*, int, int);
void FUN_1801b71f0(void*, int, int);
void FUN_1801b54e0(void*);
void FUN_1801b55a0(void*);
void FUN_1801b8260(void*);
unsigned char* FUN_1801b4a00(void*, int);
unsigned char* FUN_1801b4af0(void*, int);
void FUN_1801b63b0(void*, int, bool);
void FUN_1801b36f0(void*, unsigned char, unsigned char);
void FUN_1801b7fe0(void*, unsigned char);
void FUN_1801b3170(void*, unsigned char, unsigned char);
void FUN_1801b3530(void*, unsigned char, unsigned char);
void FUN_1801b31d0(void*, unsigned char, unsigned char);
void FUN_1801b6cf0(void*, unsigned char, int);
void FUN_1801b4f00(void*, unsigned char, float*, float*);
void FUN_1801b45a0(void*, unsigned char, unsigned int*);
void FUN_1801b6f20(void*, unsigned char, float, float);
void FUN_1801b6b50(void*, unsigned char, unsigned int);
void FUN_18044c210(void*, int, float);
int FUN_180140490(int);
void* FUN_1803eb840(int, void*);
void FUN_1803eb870(void*);
int FUN_1803eb8c0(const char*, void*, unsigned char, void*, int, int);
int FUN_1801495f0(char*, const char*, ...);
void FUN_1804567c0(void*, int);
extern unsigned char g_unk_1809A93C0[];
extern void* g_unk_1807A8CB0;
extern int g_unk_180B6AC48;
extern m2::LargeBitValue<JOY_ACTIDX,121> g_unk_180B6AD20, g_unk_180B6AD48;
extern unsigned char g_unk_1807CE050[], g_unk_1807CE060[], g_unk_1807CE070[], g_unk_1807CE120[];
extern int g_unk_1807CE128[];

struct GalleryRecord {
    unsigned short count, message;
    unsigned int m_04;
    void* (*archive)();
    char filename[0x18];
};
static_assert(sizeof(GalleryRecord) == 0x28, "gallery record stride");
extern GalleryRecord g_unk_1807CE080[];

struct GalleryPrompt {
    int language;
    unsigned int controlType;
    void* layout;
};
void FUN_180145350(GalleryPrompt*, int, int);

#define FIELD(p, type, off) (*(type*)((unsigned char*)(p) + (off)))
static bool key(const m2::LargeBitValue<JOY_ACTIDX,121>& bits, int id) {
    return !!(bits & m2::LargeBitValue<JOY_ACTIDX,121>((JOY_ACTIDX)id));
}
static void sound(int id) { g_unk_180B4DFF0.FUN_18044e470(0, (unsigned short)id, -1, -1, 0, 0, 0); }
static void prompt(void* layout, unsigned char id) {
    GalleryPrompt p = {g_unk_180B6AC48, GetGlobalPad().m_controlType, layout};
    FUN_180145350(&p, 0xf0, id);
    FUN_180145350(&p, 0xf1, 0x20);
}
static int product() {
    return m2::input::ControllerManager::getSingletonInstance()->GetLastPressedDeviceProduct();
}
static void copyStyle(void* layout, unsigned char item, unsigned char source) {
    float x, y;
    unsigned int color;
    FUN_1801b7fe0(layout, item);
    FUN_1801b4f00(layout, source, &x, &y);
    FUN_1801b45a0(layout, source, &color);
    FUN_1801b6f20(layout, item, x, y);
    FUN_1801b6b50(layout, item, color);
}
static void imageDefaults(unsigned char* item) {
    FIELD(item, unsigned __int64, 0x64) = 0;
    FIELD(item, float, 0x70) = 1.0f;
    FIELD(item, float, 0x6c) = 1.0f;
}
static void disabled(unsigned char* item, bool disable) {
    unsigned int* word = (unsigned int*)(item + 0xa8);
    unsigned int old;
    do { old = *word; } while (!casFlag(word, old, disable ? old | 0x20000000 : old & ~0x20000000));
}

// FUNCTION: MAIN 0x180603640
GalleryBrowser::~GalleryBrowser() {}

// FUNCTION: MAIN 0x180603650
void GalleryBrowser::FUN_180603650()
{
    m_page = (char)(m_index / 12);
    FUN_1801b6cf0(m_grid, 0x33, m_page + 1);
}
// FUNCTION: MAIN 0x180603680
bool GalleryBrowser::FUN_180603680() { return m_page < m_pages - 1; }
// FUNCTION: MAIN 0x180603690
bool GalleryBrowser::FUN_180603690() { return m_index < g_unk_1807CE080[m_category].count - 1; }
// FUNCTION: MAIN 0x1806036c0
bool GalleryBrowser::FUN_1806036c0() { return m_page != 0; }
// FUNCTION: MAIN 0x1806036d0
bool GalleryBrowser::FUN_1806036d0() { return m_index != 0; }

// FUNCTION: MAIN 0x180603960
char TitleGallery::FUN_180603960() { return m_state == 2; }
// FUNCTION: MAIN 0x180603970
char TitleGallery::FUN_180603970() { return m_state == 6; }

// FUNCTION: MAIN 0x1806048c0
void TitleGallery::FUN_1806048c0()
{
    m_browser.FUN_180603ab0();
    if (m_browser.m_state == 6) {
        FUN_1801b63b0(m_layout, 0x14, true);
        for (unsigned int n = 0; n < 4; ++n) copyStyle(m_layout, (unsigned char)(n + 6), 0x21);
        copyStyle(m_layout, (unsigned char)((char)m_selection + 6), 0x20);
        FUN_1801b54e0(m_layout);
        m_mode = 0;
    }
}

// FUNCTION: MAIN 0x180605350
void GalleryBrowser::FUN_180605350()
{
    ++m_page;
    FUN_1801b6cf0(m_grid, 0x33, m_page + 1);
    FUN_1801b3530(m_grid, 0x33, 0x33); FUN_1801b31d0(m_grid, 0x33, 0x33);
    FUN_1801b3530(m_grid, 0x38, 0x38); FUN_1801b31d0(m_grid, 0x38, 0x38);
    FUN_1801b63b0(m_grid, 0x39, m_page != 0);
    m_03 = 0;
    FUN_1806054d0();
}

// FUNCTION: MAIN 0x1806053e0
void GalleryBrowser::FUN_1806053e0()
{
    --m_page;
    FUN_1801b6cf0(m_grid, 0x33, m_page + 1);
    FUN_1801b3530(m_grid, 0x33, 0x33); FUN_1801b31d0(m_grid, 0x33, 0x33);
    FUN_1801b3530(m_grid, 0x39, 0x39); FUN_1801b31d0(m_grid, 0x39, 0x39);
    FUN_1801b63b0(m_grid, 0x38, m_page < m_pages - 1);
    m_03 = 0;
    FUN_1806054d0();
}

// FUNCTION: MAIN 0x1806055d0
void TitleGallery::FUN_1806055d0()
{
    m_browser.FUN_1806055f0();
    FUN_1801b55a0(m_layout);
}

// FUNCTION: MAIN 0x1806056b0
void TitleGallery::FUN_1806056b0()
{
    FUN_1801b8260(m_layout);
    m_browser.FUN_1806056d0();
}

// NONMATCHING: fixed buffer-array initialization folds the original pointer-bound construction loop.
// FUNCTION: MAIN 0x1806035c0
GalleryBrowser::GalleryBrowser()
{
    FUN_1801b23e0(m_grid);
    FUN_1801b23e0(m_pageLayout);
    FUN_1801b23e0(m_imageLayout);
    m_textures[1] = 0;
    m_textures[0] = 0;
    for (size_t n = 0; n != 2; ++n) m_buffers[n] = 0;
}

// NONMATCHING: final browser initialization is tail-called instead of called before return.
// FUNCTION: MAIN 0x1806036e0
void TitleGallery::FUN_1806036e0()
{
    FUN_1801b5380(m_layout, 0x1a, 1);
    prompt(m_layout, 0x16);
    m_controlType = GetGlobalPad().m_controlType;
    m_product = product();
    FIELD(FUN_1801b4af0(m_layout, 0x36), float, 0x5c) += 135.0f;
    FUN_1801b71f0(m_layout, 0x1a, 8);
    m_browser.FUN_1806037c0();
}

// FUNCTION: MAIN 0x1806037c0
void GalleryBrowser::FUN_1806037c0()
{
    FUN_1801b5380(m_grid, 0x1a, 2);
    prompt(m_grid, 0x16);
    FIELD(FUN_1801b4af0(m_grid, 100), float, 0x5c) += 135.0f;
    FUN_1801b71f0(m_grid, 0x1a, 8);
    FUN_1801b7fe0(m_grid, 0x33);
    FUN_1801b7fe0(m_grid, 0x38);
    FUN_1801b7fe0(m_grid, 0x39);
    FUN_1801b5380(m_pageLayout, 0x1a, 10);
    FUN_1801b71f0(m_pageLayout, 0x1a, 8);
    FIELD(FUN_1801b4a00(m_pageLayout, 0xc), unsigned short, 0x78) = 0x2000;
    FUN_1801b5380(m_imageLayout, 0x1a, 3);
    prompt(m_imageLayout, 0x1d);
    FIELD(FUN_1801b4af0(m_imageLayout, 0x14), float, 0x5c) += 147.0f;
    FIELD(FUN_1801b4af0(m_imageLayout, 0x14), float, 0x60) += 35.0f;
}

// NONMATCHING: prompt refresh helper is outlined and mode-dispatch blocks differ.
// FUNCTION: MAIN 0x180603980
void TitleGallery::FUN_180603980()
{
    if (m_mode == 0) FUN_180604f40();
    else if (m_mode == 1) FUN_1806048c0();
    int current = product();
    if (m_product != current) {
        if (m_layout[0x2e]) prompt(m_layout, 0x16);
        m_product = current;
    }
    if (m_controlType != GetGlobalPad().m_controlType) {
        if (m_layout[0x2e]) prompt(m_layout, 0x16);
        m_controlType = GetGlobalPad().m_controlType;
    }
}

// NONMATCHING: immediate style copying is outlined into a shared helper.
// FUNCTION: MAIN 0x1806051e0
void TitleGallery::FUN_1806051e0(unsigned char index, bool selected, bool immediate)
{
    unsigned char style = (selected == 0) + 0x20;
    if (immediate) copyStyle(m_layout, index + 6, style);
    else FUN_1801b3170(m_layout, index + 6, style);
}

// NONMATCHING: immediate style copying is outlined into a shared helper.
// FUNCTION: MAIN 0x180605290
void GalleryBrowser::FUN_180605290(unsigned char index, bool selected, bool immediate)
{
    unsigned char style = (selected == 0) + 0x30;
    if (immediate) copyStyle(m_grid, g_unk_1807CE070[(char)index], style);
    else FUN_1801b3170(m_grid, g_unk_1807CE070[(char)index], style);
}

// NONMATCHING: thumbnail-table relocations, loop registers and page-index arithmetic differ.
// FUNCTION: MAIN 0x1806054d0
void GalleryBrowser::FUN_1806054d0()
{
    unsigned int index = ((m_page * 3) & 0x3fffu) << 2;
    for (size_t n = 0; n < 12; ++n, ++index) {
        if (index < g_unk_1807CE080[m_category].count) {
            FUN_1801b63b0(m_grid, g_unk_1807CE070[n], true);
            unsigned char* item = FUN_1801b4a00(m_grid, g_unk_1807CE060[n]);
            imageDefaults(item);
            FIELD(item, void*, 0xa0) = DatGetEntry(g_unk_1807CE080[m_category].archive(), index + 1);
        } else FUN_1801b63b0(m_grid, g_unk_1807CE070[n], false);
    }
}

// FUNCTION: MAIN 0x1806055f0
void GalleryBrowser::FUN_1806055f0()
{
    FUN_1803eb870(m_buffers[0]); m_buffers[0] = 0;
    FUN_1803eb870(m_buffers[1]); m_buffers[1] = 0;
    if (m_textures[0]) { delete m_textures[0]; m_textures[0] = 0; }
    if (m_textures[1]) { delete m_textures[1]; m_textures[1] = 0; }
    FUN_1801b55a0(m_imageLayout);
    FUN_1801b55a0(m_pageLayout);
    FUN_1801b55a0(m_grid);
}
