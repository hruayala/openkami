// Erased std::function callback capturing the boot save-data action (original table 0x1806bd2e0).
#pragma once
class cMcBoot;
struct McBootCallback {
    McBootCallback* FUN_1805ff020(McBootCallback* target);
    void FUN_1805ff040(bool deallocate);
    void FUN_1805ff060();
    void* FUN_1805ff070();
    McBootCallback* FUN_1805ff080(McBootCallback* target);
    const void* FUN_1805ff0a0();

    const void* m_vtable;
    cMcBoot* m_boot;
};
static_assert(sizeof(McBootCallback) == 0x10, "boot callback size");
