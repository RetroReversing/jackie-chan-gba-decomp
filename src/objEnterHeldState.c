#include "common.h"

extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern void objEnterAltState(void);
extern void objHeldStateTick(void);

struct Sub { u8 pad0[0xC]; u8 flags; };
struct Obj {
    u8 pad0[0x18];
    struct Sub *sub;
    u8 pad1C[4];
    void (*cb)(void);
    u8 pad24[4];
    u8 b0 : 3;
    u8 b3 : 1;
    u8 pad29[0x3F];
    s32 x68;
    s32 x6C;
    s32 x70;
};

static inline void *Resolve(u16 **slot)
{
    u16 **s = slot;
    u32 *base = &gRelocBase;
    u32 p;
    u32 b;
    p = (u32)*s;
    do { b = *base; } while (0);

    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000)
            p = 0;
        p += b;
    }
    return (void *)p;
}

/**
 * Switches an object into its held state. It clears the object's position words, installs
 * objHeldStateTick as its callback, and toggles bit 0 of the sub-struct flags (on when it was clear,
 * off when it was set). It also sets the current actor's callback to objEnterAltState.
 */
void objEnterHeldState(struct Obj *obj)
{
    struct Obj *curActor = Resolve((u16 **)0x03003E1C);

    curActor->x68 = 0;
    curActor->x6C = 0;
    curActor->x70 = 0;
    curActor->cb = objEnterAltState;
    if (!(obj->sub->flags & 1)) {
        curActor->b3 = 1;
        curActor->sub->flags |= 1;
    } else {
        curActor->b3 = 0;
        curActor->sub->flags &= 0xFE;
    }
    obj->cb = objHeldStateTick;
}
