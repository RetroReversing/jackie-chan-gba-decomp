#include "common.h"

typedef struct {
    u8 pad00[0x15];
    u8 m15;
} Sprite5EA0;

typedef struct {
    u8 pad00;
    u8 kind;
    u8 pad02[0x16];
    Sprite5EA0 *m18;
    u8 pad1C[0xC];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
    u8 pad29[0x33];
    s32 m5C;
    s32 m60;
    s32 m64;
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[0x10];
    u16 *m84;
} Obj5EA0;

extern void objClampToLimits(Obj5EA0 *obj, u32 *hit);
extern s32 findClearObjPosition(Obj5EA0 *obj, s32 *x, s32 *y, s32 *z);
extern s32 stepClearObjPosition(Obj5EA0 *obj, s32 *x, s32 *y, s32 *z);
extern s32 tryObjMoveStep(Obj5EA0 *obj, s32 *x, s32 *y, s32 *z, s32 *w);
extern u32 checkCollisionAt(s32 x, s32 y, s32 z, s32 oy);
extern s32 heightMapProbe(s32 map, s32 x, s32 y, s32 z, s32 h);
extern s32 romEntryLookup(s32 id);
extern u8 *spriteGetFrameData(void *table, void *sprite);

static inline u8 *findPart(Sprite5EA0 *spr)
{
    u8 *p;
    u8 n;
    u8 *e;
    u8 i;

    p = spriteGetFrameData((void *)0x03004B20, spr);

    n = p[2];
    if (n == 0)
        return 0;
    e = p + 0xC;
    i = 0;
    do {
        if (*e == 0)
            return e;
        i++;
        e += 5;
    } while (i < n);
    return 0;
}

static inline Obj5EA0 *resolveObj(u16 *ref)
{
    extern u32 D_03000000;
    u32 base = D_03000000;
    if (((base << 31) >> 31) == 2)
        ref = 0;
    if (ref)
        return (Obj5EA0 *)(base + *ref);
    return (Obj5EA0 *)ref;
}

/**
 * Moves one object for this frame along the axes its move mask selects, clamps it to the stage limits,
 * and records blocked directions in the hit flags. For kinds 1 and 7 it also probes six wall points
 * and clears the matching motion flags. Finally it sets the sprite's floor level from the stage height
 * maps, using the object's position and any linked partner's height.
 */
void objMoveAndSettle(Obj5EA0 *obj, u32 *hit)
{
    s32 mask;
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    s32 a;
    s32 b;
    s32 c;
    s32 h;

    {
        s32 t = obj->m68 != 0 ? 4 : 0;
        if (obj->m6C != 0)
            t |= 2;
        if (obj->m70 != 0)
            mask = t | 1;
        else
            mask = t;
    }

    if (mask != 0) {
        *hit = 0;
        objClampToLimits(obj, hit);
        x = obj->m5C;
        y = obj->m60;
        z = obj->m64;
        switch (mask) {
        case 1:
        {
            s32 a;
            *hit |= stepClearObjPosition(obj, &x, &y, &z);
            obj->m60 = y;
            obj->m64 = z;
            w = obj->m6C;
            a = tryObjMoveStep(obj, &x, &y, &z, &w);
            a |= findClearObjPosition(obj, &x, &y, &z);
            *hit |= a;
            break;
        }
        case 2:
        {
            s32 a;
            *hit |= tryObjMoveStep(obj, &x, &y, &z, &obj->m6C);
            obj->m60 = y;
            a = stepClearObjPosition(obj, &x, &y, &z);
            a |= findClearObjPosition(obj, &x, &y, &z);
            *hit |= a;
            break;
        }
        case 3:
        {
                        w = obj->m6C;
            if ((s32)(*((u8 *)obj + 0x28) << 0x1B) < 0) {
                a = stepClearObjPosition(obj, &x, &y, &z);
                b = tryObjMoveStep(obj, &x, &y, &z, &w);
            } else {
                a = tryObjMoveStep(obj, &x, &y, &z, &w);
                b = stepClearObjPosition(obj, &x, &y, &z);
            }
            if (a && b) {
                y = obj->m60;
                z = obj->m64;
                if ((s32)(*((u8 *)obj + 0x28) << 0x1B) < 0) {
                    *hit |= tryObjMoveStep(obj, &x, &y, &z, &obj->m6C) | stepClearObjPosition(obj, &x, &y, &z);
                } else {
                    *hit |= stepClearObjPosition(obj, &x, &y, &z) | tryObjMoveStep(obj, &x, &y, &z, &obj->m6C);
                }
            } else {
                a |= b;
                *hit |= a;
                obj->m6C = w;
            }
            obj->m60 = y;
            obj->m64 = z;
            *hit |= findClearObjPosition(obj, &x, &y, &z);
            break;
        }
        case 4:
        {
            s32 a;
            *hit |= findClearObjPosition(obj, &x, &y, &z);
            obj->m5C = x;
            obj->m60 = y;
            w = obj->m6C;
            a = tryObjMoveStep(obj, &x, &y, &z, &w);
            a |= stepClearObjPosition(obj, &x, &y, &z);
            *hit |= a;
            break;
        }
        case 5:
        {
                        a = findClearObjPosition(obj, &x, &y, &z);
            b = stepClearObjPosition(obj, &x, &y, &z);
            if (a && b) {
                x = obj->m5C;
                y = obj->m60;
                z = obj->m64;
                *hit |= stepClearObjPosition(obj, &x, &y, &z) | findClearObjPosition(obj, &x, &y, &z);
            } else {
                a |= b;
                *hit |= a;
            }
            obj->m5C = x;
            obj->m60 = y;
            obj->m64 = z;
            w = obj->m6C;
            *hit |= tryObjMoveStep(obj, &x, &y, &z, &w);
            break;
        }
        case 6:
        {
                        w = obj->m6C;
            if ((s32)(*((u8 *)obj + 0x28) << 0x1B) < 0) {
                a = findClearObjPosition(obj, &x, &y, &z);
                b = tryObjMoveStep(obj, &x, &y, &z, &w);
            } else {
                a = tryObjMoveStep(obj, &x, &y, &z, &w);
                b = findClearObjPosition(obj, &x, &y, &z);
            }
            if (a && b) {
                x = obj->m5C;
                y = obj->m60;
                if ((s32)(*((u8 *)obj + 0x28) << 0x1B) < 0) {
                    *hit |= tryObjMoveStep(obj, &x, &y, &z, &obj->m6C) | findClearObjPosition(obj, &x, &y, &z);
                } else {
                    *hit |= findClearObjPosition(obj, &x, &y, &z) | tryObjMoveStep(obj, &x, &y, &z, &obj->m6C);
                }
            } else {
                a |= b;
                *hit |= a;
                obj->m6C = w;
            }
            obj->m5C = x;
            obj->m60 = y;
            *hit |= stepClearObjPosition(obj, &x, &y, &z);
            break;
        }
        case 7:
        {
            w = obj->m6C;
            a = findClearObjPosition(obj, &x, &y, &z);
            c = stepClearObjPosition(obj, &x, &y, &z);
            b = tryObjMoveStep(obj, &x, &y, &z, &w);
        if ((a && (b || c)) || (b && c)) {
            w = obj->m6C;
            x = obj->m5C;
            y = obj->m60;
            z = obj->m64;
            b = stepClearObjPosition(obj, &x, &y, &z);
            a = findClearObjPosition(obj, &x, &y, &z);
            c = tryObjMoveStep(obj, &x, &y, &z, &w);
        if ((a && (b || c)) || (b && c)) {
            w = obj->m6C;
            x = obj->m5C;
            y = obj->m60;
            z = obj->m64;
            b = findClearObjPosition(obj, &x, &y, &z);
            a = tryObjMoveStep(obj, &x, &y, &z, &w);
            c = stepClearObjPosition(obj, &x, &y, &z);
        if ((a && (b || c)) || (b && c)) {
            w = obj->m6C;
            x = obj->m5C;
            y = obj->m60;
            z = obj->m64;
            b = stepClearObjPosition(obj, &x, &y, &z);
            a = tryObjMoveStep(obj, &x, &y, &z, &w);
            c = findClearObjPosition(obj, &x, &y, &z);
        if ((a && (b || c)) || (b && c)) {
            w = obj->m6C;
            x = obj->m5C;
            y = obj->m60;
            z = obj->m64;
            c = tryObjMoveStep(obj, &x, &y, &z, &w);
            a = stepClearObjPosition(obj, &x, &y, &z);
            b = findClearObjPosition(obj, &x, &y, &z);
        if ((a && (b || c)) || (b && c)) {
            w = obj->m6C;
            x = obj->m5C;
            y = obj->m60;
            z = obj->m64;
            b = tryObjMoveStep(obj, &x, &y, &z, &w);
            c = findClearObjPosition(obj, &x, &y, &z);
            a = stepClearObjPosition(obj, &x, &y, &z);
        }
        }
        }
        }
        }
            *hit |= a | b | c;
            w = obj->m6C;
            obj->m5C = x;
            obj->m60 = y;
            obj->m64 = z;
            break;
        }
        }

        if ((obj->kind == 1 || obj->kind == 7) && (*hit & 1)) {
            if (checkCollisionAt(obj->m5C - 0x800, obj->m60 - 0x1800, obj->m64, obj->m60) == 0) {
                *hit |= 0x400;
                if ((s32)(*((u8 *)obj + 0x28) << 0x1C) < 0)
                    obj->m68 = 0;
            }
            if (checkCollisionAt(obj->m5C + 0x800, obj->m60 - 0x1800, obj->m64, obj->m60) == 0) {
                *hit |= 0x200;
                if (!((u32)(*((u8 *)obj + 0x28) << 0x1C) >> 0x1F))
                    obj->m68 = 0;
            }
            if (checkCollisionAt(obj->m5C, obj->m60 - 0x1800, obj->m64 + 0x800, obj->m60) == 0) {
                *hit |= 0x800;
                if ((s32)(*((u8 *)obj + 0x28) << 0x1A) < 0)
                    obj->m70 = 0;
            }
            if (checkCollisionAt(obj->m5C, obj->m60 - 0x1800, obj->m64 - 0x800, obj->m60) == 0) {
                *hit |= 0x1000;
                if (!((u32)(*((u8 *)obj + 0x28) << 0x1A) >> 0x1F))
                    obj->m70 = 0;
            }
            if (checkCollisionAt(obj->m5C - 0x800, obj->m60 - 0x1800, obj->m64 + 0x800, obj->m60) == 0) {
                *hit |= 0xC00;
                if (obj->b3 && obj->b5) {
                    obj->m68 = 0;
                    obj->m70 = 0;
                }
            }
            if (checkCollisionAt(obj->m5C - 0x800, obj->m60 - 0x1800, obj->m64 - 0x800, obj->m60) == 0) {
                *hit |= 0x1400;
                if (obj->b3 && !obj->b5) {
                    obj->m68 = 0;
                    obj->m70 = 0;
                }
            }
            if (checkCollisionAt(obj->m5C + 0x800, obj->m60 - 0x1800, obj->m64 + 0x800, obj->m60) == 0) {
                *hit |= 0xA00;
                if (!obj->b3 && obj->b5) {
                    obj->m68 = 0;
                    obj->m70 = 0;
                }
            }
            if (checkCollisionAt(obj->m5C + 0x800, obj->m60 - 0x1800, obj->m64 - 0x800, obj->m60) == 0) {
                *hit |= 0x1200;
                if (!obj->b3 && !obj->b5) {
                    obj->m68 = 0;
                    obj->m70 = 0;
                }
            }
        }
    }

    h = obj->m60 + ((findPart(obj->m18)[4] - 1) << 8);
    if (obj->kind == 3) {
        Obj5EA0 *other;
        u16 *ref = obj->m84;
        if (ref) {
            extern u32 D_03000000;
            u32 base = D_03000000;
            if (((base << 31) >> 31) == 2)
                ref = 0;
            if (ref) {
                ref = (u16 *)(u32)*ref;
                if (((u32)ref >> 31) != 0)
                    ref = 0;
                ref = (u16 *)((u8 *)ref + base);
            }
            other = (Obj5EA0 *)ref;
        } else
            other = 0;
        if (other)
            h += findPart(other->m18)[4] << 8;
    }

    if (heightMapProbe(romEntryLookup(*(u16 *)0x03003E64), obj->m5C, obj->m60, obj->m64, h)) {
        obj->m18->m15 = *(u8 *)0x03004BB8 + 1;
    } else if (*(u16 *)0x03003DF4 &&
               heightMapProbe(romEntryLookup(*(u16 *)0x03003DF4), obj->m5C, obj->m60, obj->m64, h)) {
        obj->m18->m15 = *(u8 *)0x03004BB8;
    } else if (*(u16 *)0x03003DEC &&
               !heightMapProbe(romEntryLookup(*(u16 *)0x03003DEC), obj->m5C, obj->m60, obj->m64, h)) {
        obj->m18->m15 = *(u8 *)0x03004BB8 - 2;
    } else {
        obj->m18->m15 = *(u8 *)0x03004BB8 - 1;
    }
}
