#include "common.h"

typedef struct { u8 pad[8]; u8 anim; u8 animFrame; u8 unkA; u8 animTimer; u8 flags; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *sprite; u8 pad1C[4]; void (*update)(Obj *); void (*altUpdate)(Obj *);
    u8 b0:1; u8 b1:2; u8 f3:1; u8 f4:1; u8 b5:2; u8 f7:1; u8 pad29[0x27]; s32 m50; u8 pad54[8]; u32 m5C; };
void objResetStateCommon(Obj *);
void sub_08009A3C(Obj *);
extern u32 gRelocBase;
extern u16 *gCurActorRef;

static inline void sprSetAnim(Spr *s, u8 anim) {
    s->anim = anim;
    s->animFrame = 0;
    s->animTimer = 0;
    s->flags &= 0xF7;
}

/**
 * Starts an actor's idle step: sets the idle animation, then faces the sprite toward the current actor
 * based on their positions. It also sets the update callbacks and the step timer. Called when an actor
 * starts its motion phase.
 */
void actorStartIdleStep(Obj *arg0) {
    Obj *obj = arg0;
    u32 target;
    u32 relocBase;
    u32 *relocPtr;
    u16 **targetSlot;

    targetSlot = &gCurActorRef;
    relocPtr = &gRelocBase;
    target = (u32)*targetSlot;
    do { relocBase = *relocPtr; } while (0);
    if (target) {
        target = *(u16 *)target;
        if (target & 0x10000) relocBase = 0;
        target += relocBase;
    }
    sprSetAnim(arg0->sprite, 9);
    if (arg0->m5C < ((Obj *)target)->m5C) {
        arg0->f3 = 1;
        arg0->sprite->flags &= 0xFE;
    } else {
        arg0->f3 = 0;
        arg0->sprite->flags |= 1;
    }
    obj->f7 = 0;
    obj->b0 = 1;
    obj->f4 = 1;
    arg0->altUpdate = objResetStateCommon;
    arg0->update = sub_08009A3C;
    arg0->m50 = 0xA0;
}
