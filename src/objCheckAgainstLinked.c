#include "common.h"

typedef struct { u8 p0[8]; u8 type; u8 f9; u8 pA; u8 fB; u8 flags; } M18;
typedef struct Obj { u8 p0[0x18]; M18 *m18; u8 p1[4]; void (*m20)(void); u8 p2[0x20]; s32 m44; u8 p3[0x14]; u32 m5C; } Obj;
extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern void objEnterAnimStep9(void);
extern void objPickLinkedCallback(void);
s32 actorSpawnChildSprite(s32, void *, s32, s32, s32);
void objTryAllocSlot(u16);

/**
 * Compares this object's vertical position with its linked object. If it is on the wrong side for its
 * flag, it switches to the next step. Otherwise it spawns a child object (id 0x74), resets the state
 * record, and moves on to objPickLinkedCallback.
 */
void objCheckAgainstLinked(Obj *obj) {
    s32 newType;
    u16 *h;
    u16 **linkSlot;
    u32 *anchorPtr;
    u32 base;
    Obj *linked;
    M18 *rec;

    linkSlot = &gCurActorRef;
    anchorPtr = &gRelocBase;
    linked = (Obj *)*linkSlot;
    do { base = *anchorPtr; } while (0);
    if (linked != 0) {
        linked = (Obj *)(u32)*(u16 *)linked;
        if ((u32)linked & 0x10000) linked = 0;
        linked = (Obj *)((u32)linked + base);
    }
    if (*(volatile __typeof__(obj->m5C) *)&obj->m5C < *(volatile __typeof__(linked->m5C) *)&linked->m5C && (obj->m18->flags & 1)) {
        obj->m20 = objEnterAnimStep9;
    } else if (obj->m5C > linked->m5C && !(obj->m18->flags & 1)) {
        obj->m20 = objEnterAnimStep9;
    } else {
        obj->m44 = actorSpawnChildSprite(0x74, obj, 0x41, 0x4B, -1);
        rec = obj->m18;
        newType = 2;
        rec->type = newType;
        rec->f9 = 0;
        rec->fB = 0;
        rec->flags &= 0xF7;
        objTryAllocSlot(0x4B);
        obj->m20 = objPickLinkedCallback;
    }
}
