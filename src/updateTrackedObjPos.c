#include "common.h"

typedef struct { u8 pad[0xD]; u8 xf; u16 x; u8 pad10; u8 yf; u16 y; } Spr;
typedef struct { u8 pad[0x18]; Spr *spr; } Obj;
typedef struct { s32 x; s32 y; } Pos;
Obj *getRelocatedEntry(void);
void clampPosToBounds(s32 *, s32 *);
void cameraUpdateScroll(s32, s32, s32);
u16 *objFindMatchingSlot(u16 *, s32, s32);
void trackedObjStartSync(u16 *);
extern u16 *gCurEntryRef;
extern u32 gRelocBase;

static inline u32 resolve(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    base = (u32)entry;
    return base;
}

static inline void get_pos(Obj *obj, s32 *x, s32 *y) {
    Spr *s = obj->spr;
    *x = (s->x << 8) | s->xf;
    *y = (s->y << 8) | s->yf;
    *x += 0xFFFF8800;
    *y += 0xFFFF8800;
}

/**
 * Runs once per frame for the tracked object. It reads the object's sprite position, offsets it,
 * passes it to cameraUpdateScroll, and if the object matches an entry in the list at gCurEntryRef it passes
 * that entry to trackedObjStartSync.
 */
void updateTrackedObjPos(void) {
    Obj *obj = getRelocatedEntry();
    Pos p;
    u16 *h;
    u16 *match;

    if (obj != NULL) {
        get_pos(obj, &p.x, &p.y);
        clampPosToBounds(&p.x, &p.y);
        cameraUpdateScroll(p.x, p.y, 3);
        h = (u16 *)resolve(&gCurEntryRef, &gRelocBase);
        match = objFindMatchingSlot(h, p.x, p.y);
        if (match != 0)
            trackedObjStartSync(match);
    }
}
