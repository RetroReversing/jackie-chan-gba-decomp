#include "common.h"

typedef struct {
    u8 pad0[0x28];
    u8 m28;
    u8 m29;
    u8 pad2A[4];
    u8 m2E;
    u8 pad2F[0x29];
    s32 m58;
    s32 m5C, m60, m64;
    u32 m68, m6C, m70;
    u8 pad74[8];
    s32 m7C;
} Obj;
void objCheckCollisions(Obj *);
void objMoveAndSettle(Obj *, s32 *);

/**
 * Advances an object's motion by one frame. Counts down the m2E timer, then
 * updates the three position axes (m5C, m60, m64) by their speeds using the
 * direction bits in m28. The accelerated speed m6C eases up toward 0x400, or
 * reverses when its bit flips. Speeds above 0xFF clear the matching bits in
 * m58. Helpers run for the flagged cases.
 */
void objApplyMotion(Obj *obj) {
    if (obj->m2E)
        obj->m2E--;
    if ((obj->m28 << 31) != 0) {
        if ((s32)(obj->m28 << 27) < 0) {
            if (obj->m6C < 0x20) {
                { s32 clearMask = -0x11; clearMask &= obj->m28; obj->m28 = clearMask; }
                obj->m6C = 0x20 - obj->m6C;
            } else {
                obj->m6C -= 0x20;
            }
        } else {
            obj->m6C += 0x20;
            if (obj->m6C > 0x400)
                obj->m6C = 0x400;
        }
    }
    if ((s32)(obj->m28 << 28) < 0)
        obj->m5C -= obj->m68;
    else
        obj->m5C += obj->m68;
    if ((s32)(obj->m28 << 27) < 0)
        obj->m60 += obj->m6C;
    else
        obj->m60 -= obj->m6C;
    if ((s32)(obj->m28 << 26) < 0)
        obj->m64 += obj->m70;
    else
        obj->m64 -= obj->m70;
    if (obj->m70 > 0xFF) {
        obj->m58 &= ~0x10;
        obj->m58 &= ~8;
    }
    if (obj->m68 > 0xFF) {
        obj->m58 &= ~4;
        obj->m58 &= ~2;
    }
    if ((s32)(obj->m28 << 30) < 0)
        objMoveAndSettle(obj, &obj->m58);
    obj->m7C = 0;
    if ((obj->m29 << 31) != 0)
        objCheckCollisions(obj);
}
