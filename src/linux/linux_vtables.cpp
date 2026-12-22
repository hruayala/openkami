// SPDX-License-Identifier: GPL-3.0-or-later
// Linux-only key-function definitions to emit Itanium ABI vtables (_ZTV) and RTTI (_ZTI/_ZTS)
// for classes whose key virtual function is implemented as extern "C" FUN_* in src/main/.
// Never compiled on Windows (check.py builds src/main/ only).

#include "game/KiTypeClasses.h"
#include "game/Option.h"
#include "game/esp.h"
#include "game/ut21.h"
#include "game/ut26.h"
#include "game/ut6c.h"

extern "C" {
void __linux_d2eh_noop(void*) {}
void FUN_18040a340(void*);
}

// KiType / vtNN classes whose virtual ~Class() is the Itanium key function.
cKiType000::~cKiType000() {}
cKiType001::~cKiType001() {}
cKiType003::~cKiType003() {}
cKiType004::~cKiType004() {}
cKiType005::~cKiType005() {}
cKiType006::~cKiType006() {}
cKiType008::~cKiType008() {}
cKiType009::~cKiType009() {}
cKiType010::~cKiType010() {}
cKiType014::~cKiType014() {}
cKiType018::~cKiType018() {}
cKiType023::~cKiType023() {}
cKiType029::~cKiType029() {}
cKiType031::~cKiType031() {}
cKiType033::~cKiType033() {}
cKiType045::~cKiType045() {}
cKiType046::~cKiType046() {}

vt09::~vt09() {}
vt1d::~vt1d() {}
vt21::~vt21() {}
vt23::~vt23() {}
vt29::~vt29() {}
vt2a::~vt2a() {}
vt35::~vt35() {}
vt36::~vt36() {}
vt38::~vt38() {}
vt39::~vt39() {}
vt41::~vt41() {}
vt43::~vt43() {}
vt48::~vt48() {}
vt49::~vt49() {}
vt4a::~vt4a() {}
vt4b::~vt4b() {}
vt4c::~vt4c() {}
vt4f::~vt4f() {}
vt54::~vt54() {}
vt55::~vt55() {}
vt5c::~vt5c() {}
vt5d::~vt5d() {}
vt60::~vt60() {}
vt61::~vt61() {}
vt62::~vt62() {}
vt63::~vt63() {}
vt69::~vt69() {}
vt6b::~vt6b() {}
vt71::~vt71() {}
vta5::~vta5() {}

// utNN classes whose virtual ~utNN() is the Itanium key function.
ut21::~ut21() {}
ut26::~ut26() {}
ut6c::~ut6c() {}

// espBase key function.
espBase::~espBase() {}

// cOption key function (forwards to the compiled FUN_18040a340).
void cOption::open() { FUN_18040a340(this); }
