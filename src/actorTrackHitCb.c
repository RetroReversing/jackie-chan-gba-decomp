#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct Anim { u8 pad0[8]; u8 anim; u8 frame; u8 padA[2]; u8 flags; } Anim;
typedef struct Obj {
    u8 pad0[0x18];
    Anim *anim;      /* 0x18 */
    u8 pad1C[4];
    void *callback;  /* 0x20 */
    u8 pad24[4];
    u8 b0:1;         /* 0x28 */
    u8 b1:1;
    u8 b23:2;
    u8 b4:1;
    u8 b56:2;
    u8 b7:1;
    u8 c0:1;         /* 0x29 */
    u8 c17:7;
    u8 pad2A[0x2E];
    u32 f58;         /* 0x58 */
    u32 y;           /* 0x5C */
    u8 pad60[8];
    s32 vx;          /* 0x68 */
    s32 vy;          /* 0x6C */
    u8 pad70[0x14];
    u16 *link;       /* 0x84 */
} Obj;
s32 actorLaunchLinkedPartner(Obj *, s16, s16);
extern void actorChaseTargetCb(Obj *);

extern u32 gRelocBase;
extern u16 *gCurActorRef;

static inline void *resolve(u16 **slot, u32 *anchor)
{
    u16 *entry = *slot;
    u32 base;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

/**
 * Per-frame callback for an actor that has caught its target (set by actorTrackWaitCb). It sets the target's
 * vertical speed and animation, launches the target's linked partner if it has one, and hands the actor over to
 * actorChaseTargetCb.
 */
void actorTrackHitCb(Obj *self)
{
    Obj *target;
    Obj *partner;
    u32 base;
    u32 bank;
    u32 entry;

    {
        u16 **slot = &gCurActorRef;
        u32 *anchor = &gRelocBase;
        target = (Obj *)*slot;
        base = *anchor;
        if (target) {
            target = (Obj *)(u32)*(u16 *)target;
            if ((u32)target & 0x10000) base = 0;
            target = (Obj *)((u32)target + base);
        }
    }
    { u32 limit;
    base = target->y;
    limit = self->y;
    bank = (u32)&gRelocBase;
    if (base > limit) target->anim->flags |= 1; else target->anim->flags &= ~1; }
    target->b4 = 1;
    target->vy = 0x200;
    target->vx = 0;
    target->b0 = 0;
    target->b1 = 0;
    target->b7 = 0;
    target->c0 = 0;
    target->f58 &= ~1;
    entry = (u32)target->link;
    if (entry) {
        bank = *(u32 *)bank;
        if ((u16)(u32)entry & 0x10000) entry = 0;
        if (entry != 0) { entry = *(u16 *)entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry += bank; }
        partner = (Obj *)entry;
        if ((u16)(u32)partner & 0x20000) ((DeadEnd *)0)();
    } else
        partner = NULL;
    if (partner) {
        partner->anim->flags &= ~0x10;
        actorLaunchLinkedPartner(target, 0, 0);
    }
    target->callback = NULL;
    target->anim->anim = 0x15;
    target->anim->frame = 0;
    do { self->callback = actorChaseTargetCb; } while (0);
}
