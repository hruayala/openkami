// hx::Region: sales market / area detection (the installed release + Windows GeoID) and the optional
// "boot info" text file (key=value lines, "//" comments) that can override it.
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#include "hx/Region.h"
#include "m2/Platform.h"

namespace hx {

// GEOIDs treated as North America.
static const int s_naGeoIds[] = { 39, 45, 104, 122, 134, 215, 237, 244 };
// GEOIDs treated as Europe (anything unknown also ends up as Europe).
static const int s_euGeoIds[] = {
    21, 32, 46, 51, 61, 68, 75, 77, 84, 94, 98, 104, 109, 113, 117, 118, 143, 166, 11,
    176, 177, 183, 191, 12, 193, 203, 205, 209, 215, 217, 221, 223, 14, 224, 235, 242, 244,
};

#define COUNT_OF(a) ((int)(sizeof(a) / sizeof((a)[0])))

// GLOBAL: KERNEL 0x18011fbf8
Region* Region::_instance;

static inline bool isLineEnd(char c)
{
    return c == '\0' || c == '\n' || c == '\r';
}

static inline bool isBlank(char c)
{
    return c == '\0' || c == '\t' || c == '\n' || c == '\r' || c == ' ';
}

// FUNCTION: KERNEL 0x180007e80
Region::Region()
{
    m_debug = false;
    m_area = AREA_JP;
    m_revision = 0;
    m_visibleRevision = false;
    m_noDecodeSerial = false;
    m_menuDisabled = true;
    m_trophyDisabled = false;
    m_bindErrorDisabled = false;
    m_salesMarket = SALES_MARKET_WW;
    _instance = this;
}

// FUNCTION: KERNEL 0x1800083d0
void Region::finalize()
{
}

// FUNCTION: KERNEL 0x1800083e0
bool Region::getBootInfoValue(const char* bootInfo, unsigned int size, const char* key, char* value, unsigned int valueSize)
{
    char line[128];
    if (bootInfo == NULL || size == 0)
        return false;
    unsigned int pos = 0;
    for (;;) {
        memset(line, 0, sizeof(line));
        pos = lineCopy(pos, line, sizeof(line), bootInfo, size);
        if (strstr(line, key) != NULL)
            return getBootInfoValueFromLine(line, sizeof(line), value, valueSize);
        pos = lineNext(pos, bootInfo, size);
        if (pos >= size)
            return false;
    }
}

// FUNCTION: KERNEL 0x180008640
bool Region::getBootInfoValueFromLine(const char* line, unsigned int lineSize, char* value, unsigned int valueSize)
{
    unsigned int len = 0;
    bool found = false;
    for (unsigned int i = 0; i < lineSize; i++) {
        char c = line[i];
        if (isLineEnd(c) || len >= valueSize)
            break;
        if (found) {
            if (!isBlank(c))
                value[len++] = c;
        } else if (c == '=') {
            found = true;
        }
    }
    if (found && len < valueSize) {
        value[len] = '\0';
        return true;
    }
    return false;
}

// FUNCTION: KERNEL 0x180008730
bool Region::initialize(bool debug)
{
    lockRegion();
    GEOID geoId = GetUserGeoID(GEOCLASS_NATION);
    if (geoId != GEOID_NOT_AVAILABLE)
        setAreaFromGeoID(m_salesMarket, geoId);
    else
        m_area = AREA_EU;
    m_debug = debug;
    return true;
}

// Copies one line (up to the line terminator) and cuts it at a "//" comment.
// FUNCTION: KERNEL 0x180008810
unsigned int Region::lineCopy(unsigned int pos, char* line, unsigned int lineSize, const char* bootInfo, unsigned int size)
{
    unsigned int len = 0;
    int slashes = 0;
    while (pos < size) {
        char c = bootInfo[pos];
        if (isLineEnd(c))
            break;
        if (len >= lineSize)
            return pos;
        if (slashes < 2) {
            line[len] = c;
            if (c == '/') {
                slashes++;
                line[len - 1] = '\0';
            } else {
                slashes = 0;
            }
        }
        len++;
        pos++;
    }
    if (len < lineSize)
        line[len] = '\0';
    return pos;
}

// FUNCTION: KERNEL 0x1800088c0
unsigned int Region::lineNext(unsigned int pos, const char* bootInfo, unsigned int size)
{
    if (bootInfo == NULL || size == 0)
        return 0xFFFFFFFF;
    for (; pos < size; pos++) {
        if (isalnum(bootInfo[pos]))
            return pos;
    }
    return pos;
}

// The sales market: the Japanese release or the worldwide one (m2::IsJapaneseMarket(), a setting; the original
// asked the store which content of the game was installed).
// FUNCTION: KERNEL 0x180008940
void Region::lockRegion()
{
    m_salesMarket = m2::IsJapaneseMarket() ? SALES_MARKET_JP : SALES_MARKET_WW;
}

// FUNCTION: KERNEL 0x180008a40
void Region::setAreaFromBootInfo(char* value)
{
    if (strcmp(value, "eu") == 0)
        m_area = AREA_EU;
    else if (strcmp(value, "jp") == 0)
        m_area = AREA_JP;
    else if (strcmp(value, "na") == 0)
        m_area = AREA_NA;
}

// FUNCTION: KERNEL 0x180008af0
void Region::setAreaFromGeoID(int salesMarket, long geoId)
{
    if (salesMarket == SALES_MARKET_JP) {
        m_area = AREA_JP;
        return;
    }
    for (int i = 0; i < COUNT_OF(s_naGeoIds); i++) {
        if (geoId == s_naGeoIds[i]) {
            m_area = AREA_NA;
            return;
        }
    }
    for (int i = 0; i < COUNT_OF(s_euGeoIds); i++) {
        if (geoId == s_euGeoIds[i]) {
            m_area = AREA_EU;
            return;
        }
    }
    m_area = AREA_EU;
}

// FUNCTION: KERNEL 0x180008b60
void Region::updateValues(const char* bootInfo, unsigned int size)
{
    char value[64] = { 0 };
    if (getBootInfoValue(bootInfo, size, "salesmarket", value, sizeof(value))) {
        if (strcmp(value, "jp") == 0)
            m_salesMarket = SALES_MARKET_JP;
        else if (strcmp(value, "ww") == 0)
            m_salesMarket = SALES_MARKET_WW;
    }
    if (getBootInfoValue(bootInfo, size, "region", value, sizeof(value)))
        setAreaFromBootInfo(value);
    if (getBootInfoValue(bootInfo, size, "revision", value, sizeof(value)))
        m_revision = atoi(value);
    if (getBootInfoValue(bootInfo, size, "visible", value, sizeof(value)))
        m_visibleRevision = strcmp(value, "true") == 0;
    if (getBootInfoValue(bootInfo, size, "no_decode", value, sizeof(value)))
        m_noDecodeSerial = strcmp(value, "true") == 0;
}

} // namespace hx
