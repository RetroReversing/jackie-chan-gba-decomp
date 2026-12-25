#include "common.h"

typedef struct { u8 pad[0xC]; u8 flags; } SpriteState;
typedef struct { u8 p0[0x18]; SpriteState *sprite; u8 p1[0x40]; u32 priority; } Actor;
extern u16 *gCurActorRef;
extern u32 gRelocBase;

/* Resolves a 16-bit offset held in *slot to an address, relative to *anchor. */
static inline Actor *resolveActorRef(u16 **slot, u32 *anchor)
{
    u32 addr;
    u32 base;

    addr = (u32)*slot;
    do {
        base = *anchor;
    } while (0);
    if (addr) {
        addr = *(u16 *)addr;
        if (addr & 0x10000)
            addr = 0;
        addr += base;
    }
    return (Actor *)addr;
}

/**
 * Target sensor for an actor's attack logic: returns bit 0 of the actor's sprite flags, inverted when
 * the actor's priority is lower than the current actor's (gCurActorRef). Zero means the target is gone.
 */
s32 actorTargetSensor(Actor *p)
{
    Actor *cur = 0;

    cur = resolveActorRef(&gCurActorRef, &gRelocBase);
    if (p->priority >= ((volatile Actor *)cur)->priority)
        goto visible;
    {
        SpriteState *s = p->sprite;
        int mask = 1;
        return mask & ~s->flags;
    }
visible:
    {
        SpriteState *s = p->sprite;
        int mask = 1;
        return mask & s->flags;
    }
}
