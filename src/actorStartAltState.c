#include "common.h"

typedef struct {
    u8 b0:4;
    u8 f4:1;
    u8 b5:3;
    char pad1[0x3];
    u8 state;
    char pad5[0x13];
    struct ActorSub *sub;
    char pad1C[0x4];
    s32 timer;
} Actor;

struct ActorSub {
    char pad0[0x8];
    u8 m8;
    u8 m9;
    char padA[0x1];
    u8 mB;
    u8 flags;
};

/**
 * Puts an actor into its alternate spawn state. It sets the actor's f4 flag and state 2, resets the
 * sub-record's state and counters, clears its flag bit 0x08 and zeroes the actor's timer.
 * Called from actorStartAltSpawn.
 */
void actorStartAltState(Actor *actor) {
    struct ActorSub *sub;
    actor->f4 = 1;
    actor->state = 2;
    sub = actor->sub;
    sub->m8 = 2;
    sub->m9 = 0;
    sub->mB = 0;
    sub->flags &= 0xF7;
    actor->timer = 0;
}
