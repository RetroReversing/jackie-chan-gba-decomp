#include "common.h"

u32 sub_08003964(void);
u32 sub_0800397C(u32, u32);
static inline u32 RandN(u32 n) { return sub_0800397C(sub_08003964(), n); }
u8 sub_080181F4(void *, void *, s32, s32, s32, s32);
void sub_08015010(void);
void actorEnterWaitState(void);
void sub_08014E9C(void);
typedef struct { u8 pad0[0xC]; u8 flags; } Anim;
typedef struct {
    u8 pad0[0x18];
    Anim *anim;
    u8 pad1C[4];
    void (*state)(void);
    u8 pad24[4];
    u8 b0:3;
    u8 xflip:1;
    u8 b4:1;
    u8 yflip:1;
    u8 b6:2;
    u8 pad29[0x5C - 0x29];
    volatile u32 x;
    u8 pad60[8];
    s32 vx;
    u8 pad6C[4];
    s32 vy;
    u8 pad74[0xE0 - 0x74];
    u32 busy;
} Obj;
extern u16 *gCurActorRef;
extern u32 gRelocBase;

/**
 * State handler for an actor chasing the current target. Turns around when the target is on the side it faces away
 * from. Otherwise it may switch to actorEnterWaitState (1 in 5 chance, if the target is busy), or it steps in the direction
 * that sub_080181F4 returns. It falls back to sub_08014E9C when that returns nothing.
 */
void actorChaseTarget(Obj *actor) {
    u8 moveBits;
    u32 targetAddr;
    u32 *slot;
    u32 *anchor;
    u32 base;

    slot = (u32 *)&gCurActorRef;
    anchor = &gRelocBase;
    targetAddr = *slot;
    do { base = *anchor; } while (0);
    if (targetAddr != 0) {
        targetAddr = *(u16 *)targetAddr;
        if (targetAddr & 0x10000)
            base = 0;
        targetAddr += base;
    }
    actor->vx = 0;
    actor->vy = 0;
    if ((actor->x < ((Obj *)targetAddr)->x && (actor->anim->flags & 1)) || (actor->x > ((Obj *)targetAddr)->x && !(actor->anim->flags & 1))) {
        actor->state = sub_08015010;
        return;
    }
    if (((Obj *)targetAddr)->busy != 0) {
        if (RandN(5) == 0 && sub_080181F4(actor, (void *)targetAddr, 0x46, 5, 0, 0) == 0) {
            actor->state = actorEnterWaitState;
            return;
        }
    }
    moveBits = sub_080181F4(actor, (void *)targetAddr, 0x1E, 4, 0, 0);
    if (moveBits == 0) {
        actor->state = sub_08014E9C;
        return;
    }
    if (moveBits & 1) {
        actor->xflip = 1;
        actor->vx = 0x80;
    } else if (moveBits & 2) {
        actor->xflip = 0;
        actor->vx = 0x80;
    }
    if (moveBits & 8) {
        actor->yflip = 0;
        actor->vy = 0x80;
    } else if (moveBits & 4) {
        actor->yflip = 1;
        actor->vy = 0x80;
    }
}
