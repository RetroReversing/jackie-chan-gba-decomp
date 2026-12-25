#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Sprite;
typedef struct Obj { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[4]; void (*update)(struct Obj *); u8 pad24[0x20]; s32 m44; } Obj;
s32 randNext(void);
s32 randModulo(s32, s32);
void actorChooseNextState(Obj *);

/**
 * Starts the actor's choice phase: picks a random value 0-2 into m44, resets the sprite's animation to
 * 1 with frame and timer at zero, clears sprite flag 0x08, and sets the per-frame update to
 * actorChooseNextState. It is installed by the wait countdown once a wait ends.
 */
void actorStartChoosePhase(Obj *obj) {
    Sprite *spr;
    u32 anim;
    u32 zeroVal;

    obj->m44 = randModulo(randNext(), 3);
    spr = obj->sprite;
    anim = 1;
    zeroVal = 0;
    spr->anim = anim;
    spr->frame = zeroVal;
    spr->timer = zeroVal;
    spr->flags &= ~8;
    obj->update = actorChooseNextState;
}
