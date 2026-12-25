#include "common.h"

typedef struct Obj {
    u8 pad00[4];
    u8 timer;
    u8 kind;
    u8 pad06[0x1A];
    void (*callback)();
    u8 pad24[0x20];
    s32 speed;
    s32 step;
    u8 pad4C[0x10];
    u32 x;
} Obj;

extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern u8 gActorRangeTable[];
u32 randNext(void);
u32 randModulo(u32, u32);
s32 actorStartLinkedAnim(Obj *, void (*)());
s32 actorRestartLinkedAnim(Obj *, void (*)());
void objStartPursuit();

static inline u32 kindSpeedLimit(Obj *obj)
{
    u8 *table = gActorRangeTable;
    u8 kind = obj->kind;
    u32 off = 0;
    if (kind > 5)
        off = 8;
    return *(u16 *)(table + off);
}

static inline u32 randBelow(u32 n)
{
    return randModulo(randNext(), n);
}

static inline u32 randRange(u32 a, u32 b)
{
    if (a < b)
        return randBelow(b - a) + a;
    else if (b < a)
        return randBelow(a - b) + b;
    return a;
}

static inline Obj *resolveLinked(u16 **slot, u32 *anchor) { u32 h; u32 base; h = (u32)*slot; do { base = *anchor; } while (0); if (h) { h = *(u16 *)h; if (h & 0x10000) h = 0; h += base; } return (Obj *)h; }

/**
 * Starts an actor's pursuit. It gives the actor a random speed between the two limits for its kind,
 * sets its step to 0 and its timer to 120. Then it starts the linked animation, or restarts it when
 * the actor is left of the current actor, and objStartPursuit runs when the animation is done. If
 * the animation was already busy, objStartPursuit is set as the callback straight away.
 */
void actorBeginPursuit(Obj *obj)
{
    Obj *self = obj;
    u32 a = kindSpeedLimit(obj);
    u32 b = kindSpeedLimit(obj);
    void (*onDone)();
    s32 result;
    Obj *linked = 0;

    self->speed = randRange(a, b);
    self->step = 0;
    obj->timer = 0x78;
    onDone = objStartPursuit;
    linked = resolveLinked(&gCurActorRef, &gRelocBase);
    if (obj->x < ((volatile Obj *)linked)->x)
        result = actorRestartLinkedAnim(obj, onDone);
    else
        result = actorStartLinkedAnim(obj, onDone);
    if (result == 0)
        obj->callback = objStartPursuit;
}
