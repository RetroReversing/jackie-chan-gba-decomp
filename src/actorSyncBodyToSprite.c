#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[0xC]; u8 flags; } Spr;
typedef struct {
    u8 pad0[0x28];
    u8 f28;
    u8 pad29[0x2F];
    u32 f58;
    u32 x;
    u32 y;
    u32 z;
    s32 dx;
    s32 dy;
    s32 dz;
} Body;
typedef struct {
    u8 pad0[0x18];
    Spr *spr;
    u8 pad1C[0xF];
    u8 f2B;
    u8 pad2C[0x30];
    u32 x;
    u32 y;
    u32 z;
    u8 pad68[0x1C];
    u16 *handle;
    u8 pad88[0x50];
    u8 d0 : 1;
    u8 d1 : 1;
} Actor;
typedef struct { u8 pad0[3]; u8 count; u8 off; } Info;
typedef struct { s16 x; s16 y; } Pair;
extern u32 gRelocBase;
extern u8 gRecordPool[];
extern s16 D_0802264C[];
extern s16 D_0802264E[];
void actorSetupLinkedSprite(void *, s32, s32);
void objMoveAndSettle(void *, void *);
Info *spriteGetFrameData(void *, Spr *);

/**
 * Moves an actor's collision body to match its sprite. The body goes to the actor's position offset by
 * the sprite's hit box, and the body's direction flags (0x20 for z, 0x10 for y, 0x8 for x in f28)
 * record which way each axis moved. If the move is blocked (f58 bits 0x2 or 0x4), the body goes back
 * to its old position. Returns -1 when the sprite has a hit box, otherwise 0.
 */
s32 actorSyncBodyToSprite(Actor *actor) {
    Actor *self = actor;
    Body *body;
    Info *info;
    u8 *box;
    u8 boxDx;
    s8 boxDy;
    u32 oldx, oldy, oldz;
    u32 v;
    u8 *flagsPtr;
    s32 f;

    if (self->handle) {
        u32 *relocBaseRef = &gRelocBase;
        u32 relocBase;
        body = (Body *)self->handle;
        do { relocBase = *relocBaseRef; } while (0);
        if ((u16)(u32)body & 0x10000) body = 0;
        if (body) {
            body = (Body *)(u32)*(u16 *)body;
            if ((u16)(u32)body & 0x10000) body = 0;
            body = (Body *)((u32)body + relocBase);
        } if ((u16)relocBase & 0x20000) ((DeadEnd *)relocBase)();
    } else
        body = 0;
    info = spriteGetFrameData(gRecordPool, self->spr);
    if (info->count) {
        box = (u8 *)info + info->off;
        if (!(actor->spr->flags & 1))
            boxDx = box[1];
        else
            boxDx = -box[1];
        boxDy = -box[2];
        oldx = body->x;
        oldy = body->y;
        oldz = body->z;
        body->x = actor->x + (s16)((s8)boxDx << 8);
        body->y = actor->y + (s16)(boxDy << 8);
        v = actor->z;
        body->z = v;
        if (v >= oldz) {
            body->dz = v - oldz;
            flagsPtr = &body->f28;
            f = 0x20;
            f |= *flagsPtr;
            *flagsPtr = f;
        } else {
            body->dz = oldz - v;
            flagsPtr = &body->f28;
            f = ~0x20;
            f &= *flagsPtr;
            *flagsPtr = f;
        }
        v = body->y;
        if (v >= oldy) {
            body->dy = v - oldy;
            f = ~0x10;
            f &= *flagsPtr;
            *flagsPtr = f;
        } else {
            body->dy = oldy - v;
            f = 0x10;
            f |= *flagsPtr;
            *flagsPtr = f;
        }
        v = body->x;
        if (v >= oldx) {
            body->dx = v - oldx;
            f = ~8;
            f &= *flagsPtr;
            *flagsPtr = f;
        } else {
            body->dx = oldx - v;
            f = 8;
            f |= *flagsPtr;
            *flagsPtr = f;
        }
        objMoveAndSettle(body, &body->f58);
        body->dz = 0;
        body->dy = 0;
        body->dx = 0;
        if (body->f58 & 6) {
            body->x = oldx;
            body->y = oldy;
            body->z = oldz;
        }
        actorSetupLinkedSprite(actor, D_0802264C[0], D_0802264E[0]);
        *(volatile u8 *)&actor->f2B = *(volatile u8 *)&actor->f2B;
        actor->d1 = 0;
        return -1;
    }
    return 0;
}
