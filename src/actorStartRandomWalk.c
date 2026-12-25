#include "common.h"

typedef struct { u8 pad00[0x16]; u16 x; } View;
typedef struct { u8 pad00[0xC]; View *views[1]; } SpriteTable;
typedef struct { u8 pad00[0x23]; u8 view; } Sprite;
typedef struct Actor Actor;
struct Actor {
    u8 pad00[4];
    u8 timer;           /* 0x04 */
    u8 pad05[0x13];
    Sprite *sprite;     /* 0x18 */
    u8 pad1C[0xC];
    u8 b28_0 : 5;       /* 0x28 */
    u8 walkUp : 1;
    u8 b28_6 : 2;
    u8 pad29[0x1B];
    s32 m44;            /* 0x44 */
    s32 m48;            /* 0x48 */
    u8 pad4C[0x10];
    u32 x;              /* 0x5C */
};
extern SpriteTable gSpriteTable;
s32 randNext(void);
u32 randModulo(u32, u32);
void actorUpdateWalk(Actor *);
s32 actorStartLinkedAnim(Actor *, void (*)(Actor *));
s32 actorRestartLinkedAnim(Actor *, void (*)(Actor *));

/**
 * Starts a walk of 0x78 frames in a random direction. Half the time, or when the actor is left of the
 * view's right part, it starts the linked animation; otherwise it restarts it. If neither could start, the
 * walk runs at once. Nothing calls it.
 */
void actorStartRandomWalk(Actor *actor, s32 arg1, s32 arg2) {
    Actor *self = actor;
    u32 viewX = gSpriteTable.views[actor->sprite->view]->x << 8;
    s32 started;

    actor->m44 = arg1;
    actor->m48 = arg2;
    actor->timer = 0x78;
    if (randModulo(randNext(), 0xFF) < 0x7F)
        actor->walkUp = 1;
    else
        actor->walkUp = 0;
    if (randModulo(randNext(), 0xFF) < 0x7F || self->x > viewX + 0xD000)
        started = actorStartLinkedAnim(actor, actorUpdateWalk);
    else
        started = actorRestartLinkedAnim(actor, actorUpdateWalk);
    if (!started)
        actorUpdateWalk(actor);
}
