#include "common.h"

typedef struct { u8 pad[8]; u8 anim; u8 animFrame; u8 unkA; u8 animTimer; u8 flags; } Spr;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; Spr *sprite; u8 pad1C[4]; void (*update)(Obj *); void (*next)(Obj *);
    u8 f28_0:1; u8 f28_rest:7;
    u8 f29_0:1; u8 f29_1:2; u8 f29_3:1; s8 f29_4:1; u8 f29_5:3;
    u8 pad2A[2]; u8 m2C;
    u8 pad2D[0x3B]; s32 m68; s32 m6C; s32 m70;
    u8 pad74[0x1C]; void (*m90)(Obj *);
};
extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern u8 D_03004FF8[];
void objTryAllocSlot(s32);
void resolveHitEffect(u16 *, u16 *, Obj *, u8, s32);
void objRunAltCallback(Obj *);
void actorInitLinkedSprite(Obj *);
void objStartAltAnim(Obj *);
void objSetWanderCallback(Obj *);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u32 entry;
    u32 base;
    entry = (u32)*slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = *(u16 *)entry; if (entry & 0x10000) base = 0; entry += base; }
    return (u16 *)entry;
}

static inline void sprSetAnim(Spr *s, u8 anim) {
    s->anim = anim;
    s->animFrame = 0;
    s->animTimer = 0;
    s->flags &= 0xF7;
}

/**
 * Shared setup run when an object enters a new state (called by actorStartIdleStep and objBeginFallState).
 * It clears the object's motion fields and flags, switches its sprite to animation 0xA, and allocates a
 * slot. If the pending hit-effect bit is set it plays that effect first. Then it installs the next
 * callback: actorInitLinkedSprite when m2C is zero, otherwise objStartAltAnim, and runs it once.
 */
void objResetStateCommon(Obj *obj) {
    u16 *actorPtr;

    actorPtr = resolve_entry(&gCurActorRef, &gRelocBase);
    obj->m68 = 0;
    obj->m6C = 0;
    obj->m70 = 0;
    obj->f28_0 = 0;
    obj->f29_0 = 0;
    sprSetAnim(obj->sprite, 0xA);
    objTryAllocSlot(0x22);
    if (obj->f29_4 < 0) {
        u8 *hitInfo = D_03004FF8;
        obj->m90 = objSetWanderCallback;
        resolveHitEffect(actorPtr, actorPtr, obj, hitInfo[1], 6);
        obj->f29_4 = 0;
    }
    if (obj->m2C == 0) {
        obj->f29_3 = 0;
        obj->next = actorInitLinkedSprite;
        obj->update = objRunAltCallback;
        obj->update(obj);
    } else {
        obj->next = objStartAltAnim;
        obj->update = objRunAltCallback;
        obj->update(obj);
    }
}
