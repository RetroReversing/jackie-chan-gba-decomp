#include "common.h"

typedef struct { u8 pad0[0x16]; u16 m16; } Info;
typedef struct { u8 pad0[0x23]; u8 m23; } Sub;
typedef struct {
    u8 pad0[0x18];
    Sub *m18;
    u8 pad1C[0x30];
    s32 m4C;
    s32 m50;
    u8 pad54[8];
    s32 m5C;
    u8 pad60[4];
    s32 m64;
} Obj;
extern u8 gRelocBase[];
struct S3E30 { u8 pad[0xC]; Info *table[1]; };
extern struct S3E30 gSpriteTable;

/**
 * Sets an actor's camera offsets from the current target actor. X is the scaled distance to the
 * target, clamped to a window around the sprite entry's base; Y is the distance, with anything
 * negative set to 5. The results go into the actor's m4C and m50 fields.
 */
void actorUpdateCameraOffset(Obj *actor) {
    u32 target;
    u32 *curActorSlot;
    u32 *relocBasePtr;
    u32 relocBase;
    s32 windowBase;
    s32 offX;
    s32 offY;

    curActorSlot = (u32 *)0x03003E1C;
    relocBasePtr = (u32 *)gRelocBase;
    target = *curActorSlot;
    do { relocBase = *relocBasePtr; } while (0);
    if (target != 0) {
        target = *(u16 *)target;
        if (target & 0x10000) target = 0;
        target += relocBase;
    }
    windowBase = gSpriteTable.table[actor->m18->m23]->m16 << 8;
    offX = ((((Obj *)target)->m5C & 0xFFFFFF00) * 2) - (actor->m5C & 0xFFFFFF00);
    offY = ((((Obj *)target)->m64 & 0xFFFFFF00) * 2) - (actor->m64 & 0xFFFFFF00);
    if (offX < windowBase + 0x2000) {
        offX = windowBase + 0x2000;
    } else if (offX > windowBase + 0xD000) {
        offX = windowBase + 0xD000;
    }
    if (offY < 0) {
        offY = 5;
    }
    actor->m4C = offX;
    actor->m50 = offY;
}
