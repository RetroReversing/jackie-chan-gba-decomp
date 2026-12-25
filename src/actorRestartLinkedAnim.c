#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 m9; u8 padA; u8 mB; u8 flags; } Sprite;
typedef struct Obj { u8 pad0[5]; u8 kind; u8 pad6[0x12]; Sprite *sprite; u8 pad1C[4]; void (*func)(struct Obj *); s32 m24; u8 lo:3; u8 b3:1; u8 hi:4; u8 pad29[0x5B]; u16 *handle; } Obj;
typedef struct { u8 anim; u8 pad[11]; } KindInfo;
extern KindInfo gObjAnimTable[];
extern u32 gRelocBase;
extern void objRunAltCallback(Obj *);

static inline u16 *resolveLink(u16 **slot, u32 *anchor) {
    u16 *e;
    u32 base;
    e = *slot;
    do { base = *anchor; } while (0);
    if (e) { e = (u16 *)(u32)*e; if ((u32)e & 0x10000) base = 0; e = (u16 *)((u32)e + base); }
    return e;
}

static inline void setAnim(Sprite *s, u8 a) {
    s->anim = a;
    s->m9 = 0;
    s->mB = 0;
    s->flags &= 0xF7;
}

/**
 * Restarts a linked animation that is currently busy (bit 0 of the sprite flags). Clears busy on the
 * object, sets its animation to its kind's base animation + 10, and if it has a linked partner clears
 * busy on the partner and sets the partner to animation 4 unless it is already there. Then it stores
 * arg1 in m24, runs objRunAltCallback once and returns 1. Returns 0 if the sprite was not busy.
 */
s32 actorRestartLinkedAnim(Obj *obj, s32 arg1) {
    u16 *linkPtr;
    u16 **linkSlot = &obj->handle;
    u16 *linked = resolveLink(linkSlot, &gRelocBase);

    obj->b3 = 0;
    if (*(volatile u8 *)&obj->sprite->flags & 1) {
        obj->sprite->flags &= 0xFE;
        do { do { do { do { setAnim(obj->sprite, gObjAnimTable[obj->kind].anim + 0xA); } while (0); } while (0); } while (0); } while (0);
        do { do { do { do { do { linkPtr = *linkSlot; } while (0); } while (0); } while (0); } while (0); } while (0);
        if (linkPtr) {
            ((Obj *)linked)->sprite->flags &= 0xFE;
            if (((Obj *)linked)->sprite->anim != 4)
                setAnim(((Obj *)linked)->sprite, 4);
        }
        obj->m24 = arg1;
        obj->func = objRunAltCallback;
        obj->func(obj);
        return 1;
    }
    return 0;
}
