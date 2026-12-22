#pragma once

class cObj;

// The animal registry at 0x1809c1d30; count is a 16-bit field at +0x100.
struct AnimalRegistry {
    cObj* objects[32];
    unsigned short count;
};
