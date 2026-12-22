// Out-of-line copies of inline functions for the Linux game image.
//
// main.dll has these functions as separate code, and the original's data (vtables) and kept code reach them by
// address. Our sources define them inline in headers, and an optimizing build inlines every call, so nothing would
// emit them. This unit calls each once from a function nobody calls, and tools/linuxgame.py compiles it at -O0: the
// compiler then emits each inline function under its MSVC name (as a COMDAT copy), and tools/linux_alias_ms.py binds
// the original's addresses to it.
// SPDX-License-Identifier: GPL-3.0-or-later
#include <new>
#include <stdio.h>
#include <vector>

#include "game/FileLoader.h"
#include "game/GameFlags.h"
#include "game/Option.h"
#include "game/SceneObjList.h"
#include "hx/Size.h"
#include "m2/sync/SyncObject.h"

extern "C" void openkami_emit_inline_copies(unsigned int flag, m2::sync::LockScope* lock, cOptionBase* option,
                                            FileDecryptSlot* slot, std::vector<hx::Size>* sizes,
                                            hdlr::Handler<void, void*>* handler)
{
    new (slot) FileDecryptSlot();      // 0x1801af420
    new (handler) hdlr::Handler<void, void*>();                 // 0x180131ce0
    handler->hdlr::Handler<void, void*>::~Handler();            // 0x180131f00
    handler->hdlr::HandlerBase::~HandlerBase();                 // 0x180131f10
    FlagOff(flag);                     // 0x180145fc0 ?FlagOff@@YAXI@Z
    lock->m2::sync::LockScope::~LockScope();  // 0x180131f20
    option->cOptionBase::~cOptionBase();      // 0x180145a50 (and the trivially inherited 0x180145a40/60/70)
    slot->~FileDecryptSlot();          // 0x1801af4f0
    sizes->~vector();                  // 0x1801636b0
}

// 0x1801319d0 std::operator<<(std::ostream&, const char*): the original's only stream is std::cerr (an import of
// the C++ library, a placeholder slot here), used for diagnostics. The text goes to stderr.
extern "C" void* ok_ostream_insert_cstr(void* stream, const char* text) __asm__(
    "??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z");
extern "C" void* ok_ostream_insert_cstr(void* stream, const char* text)
{
    if (text != nullptr)
        fputs(text, stderr);
    return stream;
}
