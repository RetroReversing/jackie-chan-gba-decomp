#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[0xC]; u8 flags; } Spr;
typedef struct {
    u8 pad0[0x14];
    u8 f14;
    u8 pad15[0x13];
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
    u8 pad1C[4];
    void (*cb)(void);
    u8 pad24[0x38];
    u32 x;
    u32 y;
    u32 z;
    s32 dx;
    s32 dy;
    s32 dz;
    u8 pad74[0x10];
    u16 *handle;
} Actor;
typedef struct { u8 pad0[3]; u8 count; u8 off; } Info;

extern u32 gRelocBase;
extern u8 gRecordPool[];
void actorLaunchLinkedPartner(void *, s32, s32);
void objMoveAndSettle(void *, void *);
void objInitCallbackState(void *);
Info *spriteGetFrameData(void *, Spr *);
extern void actorResetToStart(void);

static inline Body *resolveBody(u16 *h) {
 u32 base = gRelocBase;
 if (h) h = (u16 *)(*h + base);
 return (Body *)h;
}
/**
 * Moves the actor's physics body to the actor's current position, recording the per-axis change and
 * direction flags in the body. It then runs collision resolution and, if the body is blocked, restores
 * the previous position. With no body it calls objInitCallbackState; if the actor has no collision box
 * it sets its callback to actorResetToStart.
 */
void actorMoveBody(Actor *actor) {
    Actor *a = actor;
    Body *body;
    u16 *h;
    Info *info;
    u8 *box;
    u8 dx;
    s8 dy;
    u32 oldx, oldy, oldz;
    u32 v;
    u8 *p;
    s32 f;

    if (a->handle) {
        u32 *bank = &gRelocBase;
        u32 base;
        body = (Body *)a->handle;
        do { base = *bank; } while (0);
        if ((u16)(u32)body & 0x10000) body = 0;
        if (body) {
            body = (Body *)(u32)*(u16 *)body;
            if ((u16)(u32)body & 0x10000) body = 0;
            body = (Body *)((u32)body + base);
        } if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else
        body = 0;
    a->dx = 0;
    a->dy = 0;
    a->dz = 0;
    if (body) {
        info = spriteGetFrameData(gRecordPool, actor->spr);
        if (info->count) {
            box = (u8 *)info + info->off;
            if (!(a->spr->flags & 1))
                dx = box[1];
            else
                dx = -box[1];
            dy = -box[2];
            oldx = body->x;
            oldy = body->y;
            oldz = body->z;
            body->x = a->x + (s16)((s8)dx << 8);
            body->y = a->y + (s16)(dy << 8);
            v = a->z;
            body->z = v;
            if (v >= oldz) {
                body->dz = v - oldz;
                p = &body->f28;
                f = 0x20;
                f |= *p;
                *p = f;
            } else {
                body->dz = oldz - v;
                p = &body->f28;
                f = ~0x20;
                f &= *p;
                *p = f;
            }
            v = body->y;
            if (v >= oldy) {
                body->dy = v - oldy;
                f = ~0x10;
                f &= *p;
                *p = f;
            } else {
                body->dy = oldy - v;
                f = 0x10;
                f |= *p;
                *p = f;
            }
            v = body->x;
            if (v >= oldx) {
                body->dx = v - oldx;
                f = ~8;
                f &= *p;
                *p = f;
            } else {
                body->dx = oldx - v;
                f = 8;
                f |= *p;
                *p = f;
            }
            objMoveAndSettle(body, &body->f58);
            body->dz = 0;
            body->dy = 0;
            body->dx = 0;
            if (body->f58 & 6) {
                body->x = oldx;
                body->y = oldy;
                body->z = oldz;
                actorLaunchLinkedPartner(a, 0, 0);
            }
        } else {
            a->cb = actorResetToStart;
        }
    } else {
        objInitCallbackState(actor);
    }
}
