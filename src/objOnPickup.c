#include "common.h"

typedef struct { u8 pad[8]; u8 anim; u8 animFrame; u8 unkA; u8 animTimer; u8 flags; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x14]; s32 kind; Spr *sprite; u8 pad1C[4]; void (*update)(Obj *); void (*altUpdate)(Obj *);
    u8 pad28[0x1C]; s32 value; u8 pad48[0x1C]; s32 linkPos; u8 pad68[0x71]; u8 pickupCount; };
void setEntryStepLevel(u8);
void actorAddCounter(s32);
void objTryAllocSlot(s32);
void objRunAltCallback(Obj *);
void objSetDoneState(Obj *);
extern u32 gRelocBase;
extern u16 *gCurActorRef;

static inline void sprSetAnim(Spr *s, u8 anim) {
    s->anim = anim;
    s->animFrame = 0;
    s->animTimer = 0;
    s->flags &= 0xF7;
}

/**
 * Handles a pickup for an object. Kind 0x29 counts the current actor's pickups (up to 5)
 * and shows the new count. Other kinds add the object's value to the actor's counter.
 * The object then gets its first animation, copies the actor's linkPos minus 0x100, and runs
 * objRunAltCallback once with objSetDoneState as its alternate callback.
 */
void objOnPickup(Obj *arg) {
    Obj *o;
    u32 p;
    u32 base;
    u32 *anchor;
    u16 **slot;
    do { do { do { o = arg; } while (0); } while (0); } while (0);
    slot = &gCurActorRef;
    anchor = &gRelocBase;
    p = (u32)*slot;
    do { base = *anchor; } while (0);
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }

    if (arg->kind == 0x29) {
        objTryAllocSlot(0x37);
        if (((Obj *)p)->pickupCount <= 4) {
            ((Obj *)p)->pickupCount++;
            setEntryStepLevel(((Obj *)p)->pickupCount);
        }
    } else {
        if (arg->kind == 0x2B)
            objTryAllocSlot(0x37);
        else
            objTryAllocSlot(0x38);
        do { actorAddCounter(o->value); } while (0);
    }
    o->linkPos = ((Obj *)p)->linkPos - 0x100;
    do { sprSetAnim(arg->sprite, 1); } while (0);
    do { arg->altUpdate = objSetDoneState; } while (0);
    arg->update = objRunAltCallback;
    arg->update(arg);
}
