// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/TextRenderer.cpp. Not built.

// Draws one glyph at (x, y), aligned by `align`, in the current colour and size.
// NONMATCHING: first attempt; same calls and arithmetic, layout of the corner temporaries differs.
// CANDIDATE: MAIN 0x1803db4a0
bool cTextRenderer::drawGlyph(unsigned short glyph, float x, float y)
{
    float z = depth;
    unsigned int pageIndex = glyph >> 12;
    unsigned int index = glyph & 0xFFF;
    const cFontPage* p = &pages[pageIndex];
    unsigned int cellWidth = (short)p->cellWidth;
    unsigned int cellHeight = (short)p->cellHeight;
    unsigned __int64 columns = (unsigned __int64)(unsigned int)(int)p->texWidth / cellWidth;
    short width;
    if (glyph == 0) {
        width = g_unk_180B6AC48 == 0 ? 8 : 4;
    } else {
        unsigned int entry = p->header->glyphs[index];
        width = (((unsigned short)(entry >> 20) & 0x3F) - ((unsigned short)(entry >> 8) & 0x3F)) + 1;
    }
    unsigned int row = (int)(index / columns) * cellHeight;
    unsigned int column = (int)(index % columns) * cellWidth + (p->header->glyphs[index] >> 8 & 0x3F);
    float w = (float)(unsigned int)(int)width * scaleX;
    float h = (float)cellHeight * scaleY;
    if (!(align & 1)) {
        if (align & 2)
            x -= w * 0.5f;
        else if (align & 4)
            x -= w;
    }
    if (!(align & 8)) {
        if (align & 0x10)
            y -= h * 0.5f;
        else if (align & 0x20)
            y -= h;
    }
    int xs[2], ys[2], zs[2];
    QuadCorners(x, ((float)g_unk_1807A8A20 / 448.0f) * y, w + x, (h + y) * ((float)g_unk_1807A8A20 / 448.0f), z,
                xs, ys, zs);
    float u[2], v[2];
    u[0] = (float)column / (float)(int)p->texWidth;
    u[1] = (float)(column + (int)width) / (float)(int)p->texWidth;
    v[0] = (float)row / (float)(int)p->texHeight;
    v[1] = (float)(row + cellHeight) / (float)(int)p->texHeight;
    FUN_1803e7a50(xs, ys, zs, color, u, v);
    return true;
}

// Draws a button icon (23.04 units square, a 4 x 4 sheet; keyboard icons from the key binding's UV table).
// NONMATCHING: first attempt; same calls and key table, layout of the corner temporaries differs.
// CANDIDATE: MAIN 0x1803db9c0
void cTextRenderer::drawIcon(unsigned short icon, float x, float y)
{
    float z = depth;
    y += scaleX * 13.0f;
    unsigned int cell = icon - 0x14;
    if (icon < 0x14)
        cell = icon;
    float w = scaleX * 23.04f;
    float h = scaleY * 23.04f;
    float u0 = (float)(cell & 3) * 0.25f;
    float v0 = (float)(cell >> 2) * 0.25f;
    m2::input::M2_PAD_PRODUCT product =
        hx::KernelSingletonObject<m2::input::ControllerManager>::getSingletonInstance()->GetLastPressedDeviceProduct();
    float u1 = u0 + 0.25f;
    float v1 = v0 + 0.25f;
    if (product == 1) {
        m2::input::KeyCode key;
        switch (icon) {
        case 0: key = (m2::input::KeyCode)0x21; break;
        case 1: key = (m2::input::KeyCode)0x151; break;
        case 2: key = (m2::input::KeyCode)0x39; break;
        case 3: key = (m2::input::KeyCode)0x150; break;
        case 4: key = (m2::input::KeyCode)0x2E; break;
        case 5: key = (m2::input::KeyCode)0x2F; break;
        case 6: key = (m2::input::KeyCode)0x1D; break;
        case 7: key = (m2::input::KeyCode)0x2A; break;
        case 8: key = (m2::input::KeyCode)0x1C; break;
        case 9: key = (m2::input::KeyCode)0x0E; break;
        case 11: key = (m2::input::KeyCode)0x152; break;
        case 12: key = (m2::input::KeyCode)0x11; break;
        case 13: key = (m2::input::KeyCode)0x1F; break;
        case 14: key = (m2::input::KeyCode)0x1E; break;
        case 15: key = (m2::input::KeyCode)0x20; break;
        case 16: key = (m2::input::KeyCode)0x1C; break;
        case 17: key = (m2::input::KeyCode)0x0E; break;
        case 18: key = (m2::input::KeyCode)0x30; break;
        case 19: key = (m2::input::KeyCode)0x3B; break;
        default: goto place;
        }
        {
            m2::input::KeyUVData uv =
                hx::KernelSingletonObject<m2::input::KeyBinding>::getSingletonInstance()->GetKeyUVData(key);
            u0 = uv.u0;
            v0 = uv.v0;
            u1 = uv.u1;
            v1 = uv.v1;
        }
    }
place:
    if (!(align & 1)) {
        if (align & 2)
            x -= w * 0.5f;
        else if (align & 4)
            x -= w;
    }
    if (!(align & 8)) {
        if (align & 0x10)
            y -= h * 0.5f;
        else if (align & 0x20)
            y -= h;
    }
    int xs[2], ys[2], zs[2];
    QuadCorners(x, ((float)g_unk_1807A8A20 / 448.0f) * y, w + x, (h + y) * ((float)g_unk_1807A8A20 / 448.0f), z,
                xs, ys, zs);
    float u[2] = { u0, u1 };
    float v[2] = { v0, v1 };
    FUN_1803e7a50(xs, ys, zs, color & 0xFF808080 | 0x808080, u, v);
}

// Opens a node batch for a button icon: icons below 0x14 use the button sheet of the last used device (page 4), the
// others the shared sheet (page 5). An unknown device keeps whatever texture pointer the stack holds, as in the
// original.
// NONMATCHING: first attempt; same calls and texture ids, the switch is laid out differently.
// CANDIDATE: MAIN 0x1803db890
void cTextRenderer::beginIcon(unsigned short icon)
{
    int iconPage = 5 - (icon < 0x14);
    if (page == iconPage && batchOpen)
        return;
    if (batchOpen)
        endBatch();
    void* texture;
    if (icon < 0x14) {
        unsigned int id;
        switch (hx::KernelSingletonObject<m2::input::ControllerManager>::getSingletonInstance()
                    ->GetLastPressedDeviceProduct()) {
        case 1:
            id = 0x6B;
            break;
        case 2:
            id = 0x6A;
            break;
        case 3:
        case 4:
            id = 0x6C;
            break;
        case 5:
        case 6:
            id = 0x6E;
            break;
        default:
            goto chosen;
        }
        texture = FUN_1801b8750(g_unk_18079BA28, 1, id);
    } else {
        texture = FUN_1801b8750(g_unk_18079BA28, 1, 0x19);
    }
chosen:
    if (texture == NULL)
        texture = g_unk_1807A8B38;
    g_unk_1809CF240.FUN_1803e5590(blend0, blend1, g_unk_180AF7588, texture, 0);
    batchOpen = true;
    page = iconPage;
}

