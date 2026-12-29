// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami trophies: the pure parts (file lines, dates, state, toast queue, test list, list page model).
// OpenKami's own code, no original addresses; no game pointers here
// (tools/f6unit/openkami_trophies.cpp tests this file alone).
#include "openkami/Trophies.h"

#include "openkami/Settings.h"

#include <stdio.h>
#include <string.h>
#if defined(_MSC_VER) && !defined(__clang__)
#include <intrin.h>
#endif

namespace openkami {

namespace {

constexpr uint16_t kSeCursor = 0x83;
constexpr uint16_t kSeDecide = 0x84;
constexpr uint16_t kSeCancel = 0x85;

// Indexed by id (0 unused). Bytes: written by the trophy thread, read by the main thread (a late read only delays
// what the list shows by a frame).
uint8_t g_unlocked[kTrophyLast + 1];
uint8_t g_testOnly[kTrophyLast + 1];
int g_date[kTrophyLast + 1];
// Toasts waiting for the HUD: bit id. Atomic through compiler intrinsics (the Linux game image's STL has no
// std::atomic<>::fetch_or); a plain zero-initialized word (main.dll runs no dynamic initializer).
volatile uint64_t g_toasts = 0;

uint64_t ToastsOr(uint64_t v)
{
#if defined(_MSC_VER) && !defined(__clang__)
    return (uint64_t)_InterlockedOr64((volatile long long*)&g_toasts, (long long)v);
#else
    return __atomic_fetch_or(&g_toasts, v, __ATOMIC_SEQ_CST);
#endif
}

uint64_t ToastsAnd(uint64_t v)
{
#if defined(_MSC_VER) && !defined(__clang__)
    return (uint64_t)_InterlockedAnd64((volatile long long*)&g_toasts, (long long)v);
#else
    return __atomic_fetch_and(&g_toasts, v, __ATOMIC_SEQ_CST);
#endif
}

uint64_t ToastsLoad() { return ToastsOr(0); }

bool ValidId(int id) { return id >= kTrophyFirst && id <= kTrophyLast; }

PageEvent Event(uint16_t se, bool leave)
{
    PageEvent e = { se, -1, false, leave, false };
    return e;
}

int ParseInt(const char* p, int n)
{
    int v = 0;
    for (int i = 0; i < n; ++i) {
        if (p[i] < '0' || p[i] > '9')
            return -1;
        v = v * 10 + (p[i] - '0');
    }
    return v;
}

// "YYYY-MM-DD" at p (len bytes) -> YYYYMMDD, 0 when it is not one.
int ParseDate(const char* p, size_t len)
{
    if (len < 10 || p[4] != '-' || p[7] != '-')
        return 0;
    return PackTrophyDate(ParseInt(p, 4), ParseInt(p + 5, 2), ParseInt(p + 8, 2));
}

} // namespace

// ---- trophies.txt ----------------------------------------------------------------------------------------------

bool FindTrophyInFile(const char* text, const char* name, int* date)
{
    if (date != nullptr)
        *date = 0;
    if (text == nullptr || name == nullptr || name[0] == '\0')
        return false;
    size_t len = strlen(name);
    for (const char* p = text; *p != '\0';) {
        const char* end = strchr(p, '\n');
        size_t n = end != nullptr ? size_t(end - p) : strlen(p);
        // The identifier ends at a tab, a CR (files edited on Windows) or the line end.
        size_t idLen = 0;
        while (idLen < n && p[idLen] != '\t' && p[idLen] != '\r')
            ++idLen;
        if (idLen == len && strncmp(p, name, len) == 0) {
            if (date != nullptr && idLen < n && p[idLen] == '\t') {
                const char* d = p + idLen + 1;
                size_t dn = n - idLen - 1;
                *date = ParseDate(d, dn);
            }
            return true;
        }
        p += n + (end != nullptr ? 1 : 0);
    }
    return false;
}

size_t FormatTrophyLine(char* out, size_t cap, const char* name, int date)
{
    if (out == nullptr || cap == 0 || name == nullptr)
        return 0;
    char d[16];
    FormatTrophyDate(date, d, sizeof(d));
    int n = d[0] != '\0' ? snprintf(out, cap, "%s\t%s\n", name, d) : snprintf(out, cap, "%s\n", name);
    if (n <= 0 || size_t(n) >= cap) {
        out[0] = '\0';
        return 0;
    }
    return size_t(n);
}

bool WriteTrophyFile(const char* path, const char* from, const char* line, size_t n)
{
    char temp[512];
    const int length = snprintf(temp, sizeof(temp), "%s.new", path);
    if (length < 0 || (size_t)length >= sizeof(temp))
        return false;
    FILE* in = nullptr;
    long left = 0;
    if (from != nullptr) {
        in = fopen(from, "rb");
        if (in == nullptr)
            return false;
        fseek(in, 0, SEEK_END);
        left = ftell(in);
        fseek(in, 0, SEEK_SET);
    }
    FILE* out = fopen(temp, "wb");
    bool ok = out != nullptr && left >= 0;
    char last = '\n';
    while (ok && left > 0) {
        char buf[512];
        const size_t part = left < (long)sizeof(buf) ? (size_t)left : sizeof(buf);
        ok = fread(buf, 1, part, in) == part && fwrite(buf, 1, part, out) == part;
        last = buf[part - 1];
        left -= (long)part;
    }
    if (in != nullptr)
        fclose(in);
    if (ok && n > 0 && last != '\n')   // edited by hand: the last line has no end
        ok = fwrite("\n", 1, 1, out) == 1;
    if (ok && n > 0)
        ok = fwrite(line, 1, n, out) == n;
    if (out != nullptr)
        ok = fclose(out) == 0 && ok;
    return ok && AtomicRename(temp, path);
}

int PackTrophyDate(int year, int month, int day)
{
    if (year < 2000 || year > 9999 || month < 1 || month > 12 || day < 1 || day > 31)
        return 0;
    return year * 10000 + month * 100 + day;
}

// Days since 1601-01-01 -> civil date (proleptic Gregorian; the days-to-civil algorithm on 400-year eras).
int DateFromFileTime(uint64_t fileTime)
{
    const uint64_t kTicksPerDay = 864000000000ull;
    const int64_t kDays1601To1970 = 134774;
    int64_t z = (int64_t)(fileTime / kTicksPerDay) - kDays1601To1970 + 719468;   // days since 0000-03-01
    int64_t era = (z >= 0 ? z : z - 146096) / 146097;
    int64_t doe = z - era * 146097;
    int64_t yoe = (doe - doe / 1460 + doe / 36524 - doe / 146096) / 365;
    int64_t doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    int64_t mp = (5 * doy + 2) / 153;
    int day = (int)(doy - (153 * mp + 2) / 5 + 1);
    int month = (int)(mp < 10 ? mp + 3 : mp - 9);
    int year = (int)(yoe + era * 400 + (month <= 2 ? 1 : 0));
    return PackTrophyDate(year, month, day);
}

void FormatTrophyDate(int date, char* out, size_t cap)
{
    if (out == nullptr || cap == 0)
        return;
    out[0] = '\0';
    if (date <= 0)
        return;
    snprintf(out, cap, "%04d-%02d-%02d", date / 10000, (date / 100) % 100, date % 100);
}

// ---- State -------------------------------------------------------------------------------------------------------

void ResetTrophyState()
{
    memset(g_unlocked, 0, sizeof(g_unlocked));
    memset(g_testOnly, 0, sizeof(g_testOnly));
    memset(g_date, 0, sizeof(g_date));
    ToastsAnd(0);
}

void SetTrophyUnlocked(int id, int date, bool notify)
{
    if (!ValidId(id))
        return;
    bool was = g_unlocked[id] != 0 && g_testOnly[id] == 0;
    g_unlocked[id] = 1;
    g_testOnly[id] = 0;
    if (date != 0 || !was)
        g_date[id] = date;
    if (notify && !was)
        QueueTrophyToast(id);
}

void SetTrophyTestUnlocked(int id)
{
    if (!ValidId(id))
        return;
    if (g_unlocked[id] == 0) {
        g_unlocked[id] = 1;
        g_testOnly[id] = 1;
    }
    QueueTrophyToast(id);
}

bool IsTrophyUnlocked(int id) { return ValidId(id) && g_unlocked[id] != 0; }
bool IsTrophyTestOnly(int id) { return ValidId(id) && g_testOnly[id] != 0; }
int GetTrophyDate(int id) { return ValidId(id) ? g_date[id] : 0; }

const char kHiddenTrophyName[] = "???";
const char kHiddenTrophyDesc[] = "A hidden story trophy";

const char* TrophyShownName(int id)
{
    const TrophyText& t = GetTrophyText(id);
    return (t.hidden && !IsTrophyUnlocked(id)) ? kHiddenTrophyName : t.name;
}

const char* TrophyShownDesc(int id)
{
    const TrophyText& t = GetTrophyText(id);
    return (t.hidden && !IsTrophyUnlocked(id)) ? kHiddenTrophyDesc : t.desc;
}

int CountUnlockedTrophies()
{
    int n = 0;
    for (int id = kTrophyFirst; id <= kTrophyLast; ++id)
        n += g_unlocked[id] != 0;
    return n;
}

// ---- Toast queue -------------------------------------------------------------------------------------------------

void QueueTrophyToast(int id)
{
    if (ValidId(id))
        ToastsOr(1ull << id);
}

int TakeTrophyToast()
{
    uint64_t bits = ToastsLoad();
    while (bits != 0) {
        int id = 0;
        while (((bits >> id) & 1) == 0)
            ++id;
        uint64_t bit = 1ull << id;
        uint64_t before = ToastsAnd(~bit);
        if (before & bit)
            return id;
        bits = ToastsLoad();   // another taker had it (there is one taker; kept for safety)
    }
    return 0;
}

bool HasTrophyToast() { return ToastsLoad() != 0; }

// ---- Toast item --------------------------------------------------------------------------------------------------

namespace {
char g_toastAscii[kToastSlots][64];
int g_toastId[kToastSlots];   // the trophy whose text the slot holds
bool g_itemSaved[kToastSlots];
uint8_t g_itemKind[kToastSlots];
uint16_t g_itemMsg[kToastSlots];
uint32_t g_itemLimit[kToastSlots];
uint8_t g_itemAnchor[kToastSlots];
} // namespace

void SetToastItem(uint8_t* item, int slot, uint16_t msgId)
{
    if (item == nullptr || slot < 0 || slot >= kToastSlots)
        return;
    if (msgId != 0) {
        if (!g_itemSaved[slot]) {
            g_itemSaved[slot] = true;
            g_itemKind[slot] = item[kToastItemKind];
            memcpy(&g_itemMsg[slot], item + kToastItemMsg, 2);
            memcpy(&g_itemLimit[slot], item + kToastItemLimit, 4);
            g_itemAnchor[slot] = item[kToastItemAnchor];
        }
        item[kToastItemKind] = 2;
        item[kToastItemAnchor] = 0;   // centred on the point TrophyToastPlace gives it
        memcpy(item + kToastItemMsg, &msgId, 2);
        uint32_t zero = 0;
        memcpy(item + kToastItemLimit, &zero, 4);
        void* none = nullptr;
        memcpy(item + kToastItemTexture, &none, sizeof(none));
        return;
    }
    if (!g_itemSaved[slot])
        return;
    g_itemSaved[slot] = false;
    item[kToastItemKind] = g_itemKind[slot];
    memcpy(item + kToastItemMsg, &g_itemMsg[slot], 2);
    memcpy(item + kToastItemLimit, &g_itemLimit[slot], 4);
    item[kToastItemAnchor] = g_itemAnchor[slot];
}

ToastScroll FitToastScroll(float barLeft, float barRight, float barH, float textW1, float textH1, float endW)
{
    float barW = barRight - barLeft;
    ToastScroll s = { barLeft, barRight, 0.0f, kToastFallbackScale, (barLeft + barRight) * 0.5f };
    if (!(barW > 0.0f) || !(barH > 0.0f) || !(textW1 > 0.0f) || !(textH1 > 0.0f))
        return s;
    const float end = endW > 0.0f ? endW : 0.0f;
    const float pad = barH * kToastPad;
    float scale = kToastScale;
    if (scale * textH1 > barH * kToastPaperV)
        scale = barH * kToastPaperV / textH1;
    float width = 2.0f * (end + pad) + scale * textW1;
    if (width < barW)
        width = barW;
    if (width > barW * kToastMaxWiden) {
        width = barW * kToastMaxWiden;
        float room = width - 2.0f * (end + pad);
        if (scale * textW1 > room)
            scale = room / textW1;
    }
    s.left = barRight - width;
    s.right = barRight;
    s.end = end;
    s.textScale = scale;
    s.textCx = (s.left + s.right) * 0.5f;
    return s;
}

void PlaceToastRollers(const ToastScroll& s, float cy, const LRect& bar, const LRect orig[2], LRect out[2])
{
    const float ends[2] = { s.left, s.right };
    const float barEnds[2] = { bar.x0, bar.x1 };
    for (int k = 0; k < 2; ++k) {
        float cx = ends[k] + (orig[k].Cx() - barEnds[k]);
        float hw = orig[k].W() * 0.5f, hh = orig[k].H() * 0.5f;
        out[k] = { cx - hw, cy - hh, cx + hw, cy + hh };
    }
}

void SelectToastRollers(const LRect* rects, const bool* drawn, int n, int out[2])
{
    out[0] = out[1] = -1;
    for (int k = 0; k < n; ++k) {
        if (!drawn[k])
            continue;
        if (out[0] < 0 || rects[k].Cx() < rects[out[0]].Cx())
            out[0] = k;
        if (out[1] < 0 || rects[k].Cx() > rects[out[1]].Cx())
            out[1] = k;
    }
    if (out[0] == out[1])
        out[0] = out[1] = -1;   // one item is not a pair of rollers
}

float ToastRollerReach(const LRect& bar, const LRect orig[2])
{
    float l = orig[0].x1 - bar.x0, r = bar.x1 - orig[1].x0;
    float m = l > r ? l : r;
    return m > 0.0f ? m : 0.0f;
}

bool ToastItemActive(int slot) { return slot >= 0 && slot < kToastSlots && g_itemSaved[slot]; }

void SetTrophyToastSlot(int slot, int id)
{
    if (slot < 0 || slot >= kToastSlots)
        return;
    if (g_toastId[slot] == id && g_toastAscii[slot][0] != '\0')
        return;   // the same toast: keep the text the fit chose (the name, maybe broken in two lines)
    g_toastId[slot] = id;
    const char* name = ValidId(id) ? GetTrophyText(id).name : "";
    snprintf(g_toastAscii[slot], sizeof(g_toastAscii[slot]), "%s", name);
}

const char* TrophyToastSlotAscii(int slot)
{
    return (slot >= 0 && slot < kToastSlots) ? g_toastAscii[slot] : "";
}

void ResetToastItems()
{
    memset(g_toastAscii, 0, sizeof(g_toastAscii));
    memset(g_toastId, 0, sizeof(g_toastId));
    memset(g_itemSaved, 0, sizeof(g_itemSaved));
}

// ---- Test list ---------------------------------------------------------------------------------------------------

int ParseTrophyTestList(const char* value, uint64_t* bits)
{
    uint64_t b = 0;
    if (value != nullptr) {
        const char* p = value;
        while (*p == ' ')
            ++p;
        if ((p[0] == 'a' || p[0] == 'A') && (p[1] == 'l' || p[1] == 'L') && (p[2] == 'l' || p[2] == 'L')) {
            for (int id = kTrophyFirst; id <= kTrophyLast; ++id)
                b |= 1ull << id;
        } else {
            while (*p != '\0') {
                int v = 0;
                bool digits = false;
                while (*p >= '0' && *p <= '9') {
                    if (v < 1000)
                        v = v * 10 + (*p - '0');
                    digits = true;
                    ++p;
                }
                if (digits && ValidId(v))
                    b |= 1ull << v;
                if (*p != '\0')
                    ++p;   // separator: ',', ' ', ';' or anything else
            }
        }
    }
    if (bits != nullptr)
        *bits = b;
    int n = 0;
    for (int id = kTrophyFirst; id <= kTrophyLast; ++id)
        n += (b >> id) & 1;
    return n;
}

// ---- The trophy book ----------------------------------------------------------------------------------------------

int TrophyGridModel::IndexAtCell(int cell) const
{
    if (cell < 0 || cell >= kPerPage)
        return -1;
    int i = Page() * kPerPage + cell;
    return i < kTrophyCount ? i : -1;
}

PageEvent TrophyGridModel::Input(const PageInput& in)
{
    // Cancel as the settings view's list (0x18015a890; SettingsPageModel::ListInput): it does not leave, it moves the
    // focus to the bottom button with the cancel sound; Cancel while the button has the focus does nothing.
    if (in.cancel) {
        if (m_onExit)
            return Event(0, false);
        m_onExit = true;
        return Event(kSeCancel, false);
    }
    if (m_onExit) {
        if (in.decide)
            return Event(kSeDecide, true);
        if (in.upRep) {
            m_onExit = false;
            return Event(kSeCursor, false);
        }
        return Event(0, false);
    }
    const int pages = Pages();
    int page = Page(), cell = Cell();
    int row = cell / kCols, col = cell % kCols;
    int next = m_index;
    if (in.leftRep) {
        if (col > 0) {
            next = m_index - 1;
        } else {
            int p = (page + pages - 1) % pages;
            next = p * kPerPage + row * kCols + kCols - 1;
        }
    } else if (in.rightRep) {
        if (col < kCols - 1 && m_index + 1 < kTrophyCount) {
            next = m_index + 1;
        } else {
            int p = (page + 1) % pages;
            next = p * kPerPage + row * kCols;
        }
    } else if (in.upRep) {
        int r = (row + kRows - 1) % kRows;
        next = page * kPerPage + r * kCols + col;
        while (next >= kTrophyCount && r > 0) {   // the last page's missing cells: the nearest row above
            --r;
            next = page * kPerPage + r * kCols + col;
        }
    } else if (in.downRep) {
        int r = row + 1;
        next = page * kPerPage + r * kCols + col;
        if (r >= kRows || next >= kTrophyCount) {
            m_onExit = true;   // below the column's last entry: the exit button
            return Event(kSeCursor, false);
        }
    } else {
        return Event(0, false);
    }
    if (next >= kTrophyCount)
        next = kTrophyCount - 1;   // a turned page shorter than the row: its last entry
    if (next == m_index)
        return Event(0, false);
    m_index = next;
    return Event(kSeCursor, false);
}

bool ComputeBookGeom(const LRect& c, BookGeom* g, bool withIcon)
{
    if (g == nullptr || !(c.W() > 0.0f) || !(c.H() > 0.0f))
        return false;
    g->canvas = c;
    const float W = c.W(), H = c.H();
    LRect& P = g->panel;
    P = { c.x0, c.y0, c.x1, c.y0 + 0.40f * H };
    const float ph = P.H(), pw = P.W();
    const float side = 0.70f * ph;
    const float inset = 0.07f * pw;
    // The text lines share the panel's centre line; a picture sits at the left and the lines keep clear of it.
    float rx0 = P.x0 + inset, rx1 = P.x1 - inset;
    if (withIcon) {
        g->icon = { P.x0 + inset, P.Cy() - side * 0.5f, P.x0 + inset + side, P.Cy() + side * 0.5f };
        float half = P.Cx() - (g->icon.x1 + 0.04f * pw);
        if (half > rx1 - P.Cx())
            half = rx1 - P.Cx();
        rx0 = P.Cx() - half;
        rx1 = P.Cx() + half;
    } else {
        g->icon = { P.Cx(), P.Cy(), P.Cx(), P.Cy() };
    }
    g->nameBox = { rx0, P.y0 + 0.06f * ph, rx1, P.y0 + 0.36f * ph };
    g->descBox = { rx0, P.y0 + 0.40f * ph, rx1, P.y0 + 0.64f * ph };
    g->stateBox = { rx0, P.y0 + 0.68f * ph, rx1, P.y0 + 0.94f * ph };
    // The grid; under it the page tag, centred.
    const float gy0 = c.y0 + 0.43f * H, gy1 = c.y0 + 0.88f * H;
    g->pageBox = { c.x0 + 0.25f * W, c.y0 + 0.90f * H, c.x1 - 0.25f * W, c.y1 };
    // Cells fill kGridFill of the width, gaps kCellGap of a cell's width; lower when the rows need it.
    const float rowPitch = (gy1 - gy0) / TrophyGridModel::kRows;
    const int n = TrophyGridModel::kCols;
    float cw = kGridFill * W / (n + (n - 1) * kCellGap), ch = cw / kCellAspect;
    if (ch > 0.80f * rowPitch) {
        ch = 0.80f * rowPitch;
        cw = kCellAspect * ch;
    }
    const float colPitch = cw * (1.0f + kCellGap);
    const float gx0 = c.Cx() - 0.5f * (n * cw + (n - 1) * kCellGap * cw);
    for (int k = 0; k < TrophyGridModel::kPerPage; ++k) {
        int r = k / TrophyGridModel::kCols, col = k % TrophyGridModel::kCols;
        float cx = gx0 + 0.5f * cw + col * colPitch, cy = gy0 + (r + 0.5f) * rowPitch;
        g->cells[k] = { cx - cw * 0.5f, cy - ch * 0.5f, cx + cw * 0.5f, cy + ch * 0.5f };
    }
    return true;
}

CellGeom ComputeCellGeom(const LRect& cell, bool withIcon)
{
    CellGeom g;
    float h = cell.H(), w = cell.W();
    if (withIcon) {
        float side = 0.70f * h;
        float x0 = cell.x0 + 0.10f * w;
        g.icon = { x0, cell.Cy() - side * 0.5f, x0 + side, cell.Cy() + side * 0.5f };
        g.number = { g.icon.x1 + 0.05f * w, cell.Cy() - 0.32f * h, cell.x1 - 0.10f * w, cell.Cy() + 0.32f * h };
    } else {
        g.icon = { cell.Cx(), cell.Cy(), cell.Cx(), cell.Cy() };
        g.number = { cell.x0 + 0.18f * w, cell.Cy() - 0.32f * h, cell.x1 - 0.18f * w, cell.Cy() + 0.32f * h };
    }
    return g;
}

LRect PlankForText(const LRect& box, float tw, float th, float padX, float padY)
{
    float w = tw + 2.0f * padX, h = th + 2.0f * padY;
    if (w > box.W())
        w = box.W();
    if (h > box.H())
        h = box.H();
    return { box.Cx() - w * 0.5f, box.Cy() - h * 0.5f, box.Cx() + w * 0.5f, box.Cy() + h * 0.5f };
}

const char* TrophyRowValue(int id, char* buf, size_t cap)
{
    if (!IsTrophyUnlocked(id))
        return "Locked";
    if (IsTrophyTestOnly(id))
        return "Test";
    int date = GetTrophyDate(id);
    if (date == 0 || buf == nullptr)
        return "Unlocked";
    FormatTrophyDate(date, buf, cap);
    return buf;
}

const char* TrophyDetailText(int id, char* buf, size_t cap)
{
    if (buf == nullptr || cap == 0)
        return "";
    buf[0] = '\0';
    if (!ValidId(id))
        return buf;
    char date[16];
    const char* state = "Locked";
    if (IsTrophyTestOnly(id)) {
        state = "Unlocked for this test";
    } else if (IsTrophyUnlocked(id)) {
        FormatTrophyDate(GetTrophyDate(id), date, sizeof(date));
        state = "Unlocked";
        if (date[0] != '\0') {
            snprintf(buf, cap, "%s\nUnlocked %s", TrophyShownDesc(id), date);
            return buf;
        }
    }
    snprintf(buf, cap, "%s\n%s", TrophyShownDesc(id), state);
    return buf;
}

int TrophyIconItem(int id)
{
    return ValidId(id) ? 0xcc : 0;
}

const char* TrophyStateText(int id, char* buf, size_t cap)
{
    if (buf == nullptr || cap == 0)
        return "";
    buf[0] = '\0';
    if (!ValidId(id))
        return buf;
    if (IsTrophyTestOnly(id)) {
        snprintf(buf, cap, "Unlocked for this test");
    } else if (IsTrophyUnlocked(id)) {
        char date[16];
        FormatTrophyDate(GetTrophyDate(id), date, sizeof(date));
        if (date[0] != '\0')
            snprintf(buf, cap, "Unlocked %s", date);
        else
            snprintf(buf, cap, "Unlocked");
    } else {
        snprintf(buf, cap, "Locked");
    }
    return buf;
}

const char* TrophyPageText(int page, char* buf, size_t cap)
{
    if (buf == nullptr || cap == 0)
        return "";
    snprintf(buf, cap, "Page %d of %d", page + 1, TrophyGridModel::Pages());
    return buf;
}

const char* TrophyCellText(int id, char* buf, size_t cap)
{
    if (buf == nullptr || cap == 0)
        return "";
    if (!ValidId(id)) {
        buf[0] = '\0';
        return buf;
    }
    snprintf(buf, cap, "%02d", id);
    return buf;
}

const char* TrophyCountText(char* buf, size_t cap)
{
    if (buf == nullptr || cap == 0)
        return "";
    snprintf(buf, cap, "%d of %d", CountUnlockedTrophies(), kTrophyCount);
    return buf;
}

} // namespace openkami
