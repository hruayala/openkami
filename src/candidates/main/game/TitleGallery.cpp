// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/TitleGallery.cpp. Not built.

// NONMATCHING: difftest: sees the inlined style-selector's first child call instead of 0x180605290.
// CANDIDATE: MAIN 0x180605480
void GalleryBrowser::FUN_180605480(unsigned char current, unsigned char previous, bool immediate)
{
    FUN_180605290(previous, false, immediate);
    FUN_180605290(current, true, immediate);
}

// NONMATCHING: gallery-table references use relocations instead of original image-base offsets.
// CANDIDATE: MAIN 0x1806049f0
void TitleGallery::FUN_1806049f0()
{
    FUN_1806036e0();
    m_state = 1; m_selection = 0; m_mode = 0;
    FIELD(FUN_1801b4a00(m_layout, 0xf), unsigned short, 0x78) = 0x20ec;
    FIELD(FUN_1801b4a00(m_layout, 0x10), unsigned short, 0x78) = 0x20ed;
    FIELD(FUN_1801b4a00(m_layout, 0x11), unsigned short, 0x78) = 0x20ee;
    FIELD(FUN_1801b4a00(m_layout, 0x12), unsigned short, 0x78) = 0x20ef;
    float x, y;
    unsigned int color;
    FUN_1801b4f00(m_layout, 0x21, &x, &y);
    FUN_1801b45a0(m_layout, 0x21, &color);
    for (unsigned int n = 0; n < 4; ++n) {
        unsigned char* item = FUN_1801b4a00(m_layout, n + 0xb);
        imageDefaults(item);
        unsigned char index = g_unk_1807CE120[n];
        FIELD(item, void*, 0xa0) = DatGetEntry(g_unk_1807CE080[n].archive(), index + 1);
        copyStyle(m_layout, (unsigned char)(n + 6), 0x21);
    }
    copyStyle(m_layout, 6, 0x20);
    FUN_1801b36f0(m_layout, 0, (unsigned char)m_selection + 1);
    FUN_1801b63b0(m_layout, 0x14, true);
    FUN_1801b54e0(m_layout);
}

// NONMATCHING: category-table references, page-count arithmetic and register scheduling differ.
// CANDIDATE: MAIN 0x180604c00
void GalleryBrowser::FUN_180604c00(char category)
{
    m_category = category; m_imageMode = 0; m_buffer = 0;
    *(short*)&m_state = 1; m_index = 0;
    m_pages = (char)(g_unk_1807CE080[category].count / 12);
    unsigned int pages = g_unk_1807CE080[category].count / 12;
    if (g_unk_1807CE080[category].count != pages * 12) m_pages = (char)pages + 1;
    if (m_buffers[0]) FUN_1803eb870(m_buffers[0]);
    m_buffers[0] = 0;
    if (m_buffers[1]) FUN_1803eb870(m_buffers[1]);
    m_buffers[1] = 0;
    int ids[4] = {8, 7, 11, 9};
    int size = FUN_180140490(ids[m_category]);
    m_buffers[0] = FUN_1803eb840(size, g_unk_1809A93C0);
    m_buffers[1] = FUN_1803eb840(size, g_unk_1809A93C0);
    FUN_1806054d0();
    FUN_1801b6cf0(m_grid, 0x33, m_page + 1);
    FUN_1801b6cf0(m_grid, 0x34, m_pages);
    FUN_1801b36f0(m_grid, 0, g_unk_1807CE050[m_index % 12]);
    FUN_1801b63b0(m_grid, 0x21, true);
    float x, y;
    unsigned int color;
    FUN_1801b4f00(m_grid, 0x31, &x, &y);
    FUN_1801b45a0(m_grid, 0x31, &color);
    for (unsigned int n = 0; n < 12; ++n) copyStyle(m_grid, g_unk_1807CE070[(char)n], 0x31);
    copyStyle(m_grid, g_unk_1807CE070[0], 0x30);
    FUN_1801b54e0(m_grid);
    FUN_1801b63b0(m_pageLayout, 5, true);
    FUN_1801b54e0(m_pageLayout);
    FUN_18044c210(&g_unk_180B4DFF0, g_unk_1807CE128[m_category], 20.0f);
    if (m_textures[0]) { delete m_textures[0]; m_textures[0] = 0; }
    if (m_textures[1]) { delete m_textures[1]; m_textures[1] = 0; }
}

// NONMATCHING: action-bit constructor inlining, sound helper and state-dispatch blocks differ.
// CANDIDATE: MAIN 0x180604f40
void TitleGallery::FUN_180604f40()
{
    if (m_state == 1) {
        if (key(g_unk_180B6AD48, 0x4c)) {
            if (m_selection != 0) {
                FUN_1801b3170(m_layout, (unsigned char)m_selection + 6, 0x21);
                --m_selection;
                FUN_1801b3170(m_layout, (unsigned char)m_selection + 6, 0x20); sound(0x83);
            }
        } else if (key(g_unk_180B6AD48, 0x4d)) {
            if (m_selection < 3) {
                FUN_1801b3170(m_layout, (unsigned char)m_selection + 6, 0x21);
                ++m_selection;
                FUN_1801b3170(m_layout, (unsigned char)m_selection + 6, 0x20); sound(0x83);
            }
        } else if (key(g_unk_180B6AD20, 0x4a)) {
            sound(0x84);
            FUN_1801b63b0(m_layout, 0x14, false);
            m_browser.FUN_180604c00((char)m_selection); m_mode = 1;
        } else if (key(g_unk_180B6AD20, 0x4b)) {
            sound(0x85); m_state = 2;
        }
        FUN_1801b36f0(m_layout, 0, (unsigned char)m_selection + 1);
    } else if (m_state == 2) {
        m_state = 0; FUN_1801b63b0(m_layout, 0x14, false);
    }
    short selection = m_selection;
    FIELD(FUN_1801b4a00(m_layout, 0x13), short, 0x78) = selection + 0x20f0;
    FUN_1801b54e0(m_layout);
}

// NONMATCHING: disabled-flag CAS comparisons fold differently and table references use relocations.
// CANDIDATE: MAIN 0x1806056d0
void GalleryBrowser::FUN_1806056d0()
{
    FUN_1801b8260(m_pageLayout);
    if (m_imageMode == 0) {
        if (FIELD(FUN_1801b4a00(m_grid, 0x39), unsigned int, 0xa8) & 0x400) {
            char page = m_page;
            disabled(FUN_1801b4a00(m_grid, 0x39), page == 0);
        }
        if (FIELD(FUN_1801b4a00(m_grid, 0x38), unsigned int, 0xa8) & 0x400) {
            char pages = m_pages, page = m_page;
            disabled(FUN_1801b4a00(m_grid, 0x38), page >= pages - 1);
        }
    }
    short firstMessage = g_unk_1807CE080[m_category].message;
    short index = m_index;
    FIELD(FUN_1801b4a00(m_grid, 0x36), short, 0x78) = firstMessage + index;
    firstMessage = g_unk_1807CE080[m_category].message;
    index = m_index;
    FIELD(FUN_1801b4a00(m_imageLayout, 2), short, 0x78) = firstMessage + index;
    FUN_1801b6cf0(m_imageLayout, 3, m_index + 1);
    FUN_1801b6cf0(m_imageLayout, 4, g_unk_1807CE080[m_category].count);
    FUN_1801b8260(m_grid);
    FUN_1801b8260(m_imageLayout);
}

// NONMATCHING: action-bit constructors and UI helpers inline differently; stack frame and state blocks differ.
// CANDIDATE: MAIN 0x180603ab0
void GalleryBrowser::FUN_180603ab0()
{
    short previous = m_index;
    if (m_state == 1) {
        if (key(g_unk_180B6AD48, 0x4e)) {
            short index = m_index;
            if (index != 0 && index % 4 != 0) {
                m_index = index - 1;
                FUN_180605480((unsigned char)(m_index % 12), (unsigned char)(previous % 12), false);
                sound(0x83);
            } else if (m_page != 0) {
                FUN_1806053e0();
                m_index -= 9;
                FUN_180605480((unsigned char)(m_index % 12), (unsigned char)(previous % 12), false);
                sound(0x88);
            }
        } else if (key(g_unk_180B6AD48, 0x4f)) {
            short index = m_index;
            if (index < g_unk_1807CE080[m_category].count - 1) {
                if (index % 4 != 3) {
                    m_index = index + 1;
                    FUN_180605480((unsigned char)(m_index % 12), (unsigned char)(previous % 12), false);
                    sound(0x83);
                } else if (m_page < m_pages - 1) {
                    FUN_180605350();
                    short index = m_index;
                    short step = 9;
                    if (g_unk_1807CE080[m_category].count - 1 < index + 9) {
                        step = 5;
                        if (g_unk_1807CE080[m_category].count - 1 < index + 5) step = 1;
                    }
                    m_index = step + index;
                    FUN_180605480((unsigned char)(m_index % 12), (unsigned char)(previous % 12), false);
                    sound(0x88);
                }
            }
        } else if (key(g_unk_180B6AD48, 0x4c)) {
            short index = m_index;
            if (index != 0 && m_page * 12 + 3 < index) {
                m_index = index - 4;
                FUN_180605480((unsigned char)(m_index % 12), (unsigned char)(previous % 12), false);
                sound(0x83);
            }
        } else if (key(g_unk_180B6AD48, 0x4d)) {
            short index = m_index;
            if (index < m_page * 12 + 8 && index + 4 < g_unk_1807CE080[m_category].count) {
                m_index = index + 4;
                FUN_180605480((unsigned char)(m_index % 12), (unsigned char)(previous % 12), false);
                sound(0x83);
            }
        } else if (key(g_unk_180B6AD20, 0x50) && GetGlobalPad().m_controlType == 1) {
            if (m_page != 0) {
                FUN_1806053e0(); m_index -= 12; sound(0x88);
            }
        } else if (key(g_unk_180B6AD20, 0x51) && GetGlobalPad().m_controlType == 1) {
            if (m_page < m_pages - 1) {
                FUN_180605350(); m_index += 12; sound(0x88);
            }
        } else if (key(g_unk_180B6AD20, 0x4a)) {
            sound(0x84); m_caption = true; m_state = 4; m_openedIndex = m_index;
        } else if (key(g_unk_180B6AD20, 0x4b)) {
            sound(0x85); m_state = 6;
            FUN_18044c210(&g_unk_180B4DFF0, 1, 20.0f);
        }
        short index = m_index;
        short clamped = 0;
        if (index >= 0) {
            int value = index;
            if (g_unk_1807CE080[m_category].count - 1 < index)
                value = g_unk_1807CE080[m_category].count - 1;
            clamped = (short)value;
        }
        m_index = clamped;
        FUN_1801b36f0(m_grid, 0, g_unk_1807CE050[clamped % 12]);
    } else if (m_state == 4) {
        char path[64];
        FUN_1801495f0(path, "etc/gallery/%s", g_unk_1807CE080[m_category].filename);
        int ids[4] = {8, 7, 11, 9};
        int size = FUN_180140490(ids[m_category]);
        int handle = FUN_1803eb8c0(path, m_buffers[m_buffer], 1, 0, size, m_index * size);
        while (g_fileLoader.getStatus(handle) != 0)
            FUN_1804567c0(FIELD(g_unk_1807A8CB0, void*, 0x30), 1);
        ++m_state;
        FUN_1801b63b0(m_grid, 0x21, false);
        FUN_1801b63b0(m_pageLayout, 5, false);
        unsigned char* item = FUN_1801b4a00(m_imageLayout, 8);
        imageDefaults(item);
        char slot = m_buffer;
        if (m_textures[slot]) { delete m_textures[slot]; m_textures[slot] = 0; }
        m_textures[m_buffer] = HX_NEW hx::Texture;
        m_textures[m_buffer]->load(m_buffers[m_buffer], 0, false);
        FIELD(item, hx::Texture*, 0xa0) = m_textures[m_buffer];
        FUN_1801b63b0(m_imageLayout, 6, true);
        m_imageMode = 1;
        m_buffer ^= 1;
    } else if (m_state == 5) {
        if (key(g_unk_180B6AD20, 0x4b)) {
            m_state = 1;
            FUN_1801b63b0(m_grid, 0x21, true);
            FUN_1801b63b0(m_pageLayout, 5, true);
            FUN_1801b63b0(m_imageLayout, 6, false);
            sound(0x85); m_imageMode = 0;
            m_page = (char)(m_index / 12);
            FUN_1801b6cf0(m_grid, 0x33, m_page + 1);
            FUN_1806054d0();
            if (m_index % 12 != m_openedIndex % 12)
                FUN_180605480((unsigned char)(m_index % 12), (unsigned char)(m_openedIndex % 12), true);
            FUN_1801b36f0(m_grid, 0, g_unk_1807CE050[m_index % 12]);
            FUN_1801b54e0(m_grid);
        } else if (key(g_unk_180B6AD20, 0x53)) {
            m_caption = !m_caption;
        } else if (key(g_unk_180B6AD20, 0x4e) ||
                   (GetGlobalPad().m_controlType == 1 && key(g_unk_180B6AD20, 0x50))) {
            if (m_index != 0) { --m_index; m_state = 4; }
        } else if (key(g_unk_180B6AD20, 0x4f) ||
                   (GetGlobalPad().m_controlType == 1 && key(g_unk_180B6AD20, 0x51))) {
            if (m_index < g_unk_1807CE080[m_category].count - 1) { ++m_index; m_state = 4; }
        }
    } else if (m_state == 6) {
        m_state = 0;
        FUN_1801b63b0(m_grid, 0x21, false);
        FUN_1801b63b0(m_pageLayout, 5, false);
    }
    FUN_1801b63b0(m_imageLayout, 7, m_caption);
    if (m_caption) {
        short index = m_index;
        disabled(FUN_1801b4a00(m_imageLayout, 0), index == 0);
        unsigned short count = g_unk_1807CE080[m_category].count;
        index = m_index;
        disabled(FUN_1801b4a00(m_imageLayout, 1), index >= count - 1);
    }
    int current = product();
    if (m_product != current) {
        if (m_imageLayout[0x2e]) prompt(m_imageLayout, 0x1d);
        if (m_grid[0x2e]) prompt(m_grid, 0x16);
        m_product = current;
    }
    if (m_controlType != GetGlobalPad().m_controlType) {
        if (m_imageLayout[0x2e]) prompt(m_imageLayout, 0x1d);
        if (m_grid[0x2e]) prompt(m_grid, 0x16);
        m_controlType = GetGlobalPad().m_controlType;
    }
    FUN_1801b54e0(m_grid);
    FUN_1801b54e0(m_imageLayout);
}

