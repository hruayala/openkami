#pragma once
#include "ok_nonzero_bool.h"

#include "flower_api.h"

namespace hx {

// Region / boot configuration (flower_kernel.dll). sizeof == 0x1C (from operator=).
// Field meanings come from the exported accessors and Region.cpp; field names are ours.
class KERNEL_API Region {
public:
    enum AREA { AREA_JP = 0, AREA_NA = 1, AREA_EU = 2 };
    enum SALES_MARKET { SALES_MARKET_JP = 0, SALES_MARKET_WW = 1 };

    Region();
    ~Region() {}

    KERNEL_INLINE static Region* getSingletonInstance() { return _instance; }

    bool initialize(bool debug);
    void finalize();

    bool isDebug() { return m_debug; }
    KERNEL_INLINE int getArea() { return m_area; }
    void setArea(int area) { m_area = area; }
    int getRevision() { return m_revision; }
    bool isVisibleRevision() { return m_visibleRevision; }
    bool isDecodeSerial() { return !m_noDecodeSerial; }
    bool isMenuEnable() { return !m_menuDisabled; }
    KERNEL_INLINE bool isTrophyEnable() { return !m_trophyDisabled; }
    bool isBindErrorEnable() { return !m_bindErrorDisabled; }
    KERNEL_INLINE int getFreeSizeHDDKB() { return m_freeSizeHDDKB; }
    void setFreeSizeHDDKB(int kb) { m_freeSizeHDDKB = kb; }
    KERNEL_INLINE int getSalesMarket() { return m_salesMarket; }

private:
    void updateValues(const char* bootInfo, unsigned int size);
    void lockRegion();
    void setAreaFromGeoID(int salesMarket, long geoId);
    void setAreaFromBootInfo(char* value);
    bool getBootInfoValue(const char* bootInfo, unsigned int size, const char* key, char* value, unsigned int valueSize);
    bool getBootInfoValueFromLine(const char* line, unsigned int lineSize, char* value, unsigned int valueSize);
    unsigned int lineCopy(unsigned int pos, char* line, unsigned int lineSize, const char* bootInfo, unsigned int size);
    unsigned int lineNext(unsigned int pos, const char* bootInfo, unsigned int size);

    OK_BOOL_FIELD m_debug;              // +0x00
    int m_area;                // +0x04 AREA
    int m_revision;            // +0x08
    OK_BOOL_FIELD m_visibleRevision;    // +0x0C
    OK_BOOL_FIELD m_noDecodeSerial;     // +0x0D
    OK_BOOL_FIELD m_menuDisabled;       // +0x0E
    OK_BOOL_FIELD m_trophyDisabled;     // +0x0F
    OK_BOOL_FIELD m_bindErrorDisabled;  // +0x10
    int m_freeSizeHDDKB;       // +0x14
    int m_salesMarket;         // +0x18 SALES_MARKET

    static Region* _instance;
};

} // namespace hx
