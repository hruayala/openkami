// Destructors the Linux game image needs and our sources only declare.
//
// include/game/KiTypeClasses.h declares `virtual ~vtNN();` for these classes; the deleting destructors the
// compiler emits call them. Their bodies are empty: members and bases are destroyed by the compiler, as in
// src/linux/linux_vtables.cpp (the System V build's key functions for the same classes).
// SPDX-License-Identifier: GPL-3.0-or-later
#include "game/KiTypeClasses.h"

vt09::~vt09() {}
vt1d::~vt1d() {}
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
