#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x14];
    s16 m14;
    s16 m16;
    s16 m18;
    char pad1A[0x2];
    s8 m1C;
    s8 m1D;
    s8 m1E;
    s8 m1F;
    char pad20[0x2];
    s8 m22;
    char pad23[0x1];
    s16 m24;
} ObjMotionRec;

/**
 * Sets the default values for a record's movement fields: 0x14 to -1, 0x16 to 20000,
 * 0x18 to 6, 0x1F to 0xFF, and clears the other fields it covers.
 */
void GaxInfoResetPosition(void *obj) {
    ObjMotionRec *rec = obj;

    rec->m14 = 0xFFFF;
    rec->m16 = 0x4E20;
    rec->m1C = 0;
    rec->m18 = 6;
    rec->m1F = 0xFF;
    rec->m1D = 0;
    rec->m1E = 0;
    rec->m22 = 0;
    rec->m24 = 0;
}
