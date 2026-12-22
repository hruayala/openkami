#pragma once

// Entries in the cKihonObj setup table, 0x18079c2b0 (32 bytes each).
struct KihonConfig {
    int id;
    unsigned int flags;
    unsigned int hitMask;
    signed char hitRadius, hitX, hitHeight, hitZ;
    short radius, atRadius;
    short x, y, z, height;
    unsigned char range, range2;
    unsigned short pad;
};
