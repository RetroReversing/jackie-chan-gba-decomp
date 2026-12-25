#include "common.h"

typedef struct {
    u8 pad00[8];
    u8 anim;            /* 0x08 */
    u8 frame;           /* 0x09 */
    u8 pad0A;
    u8 timer;           /* 0x0B */
    u8 flags;           /* 0x0C */
    u8 pad0D;
    u16 x;              /* 0x0E */
    u16 pad10;
    u16 y;              /* 0x12 */
} Sprite;
typedef struct { u8 pad00[0x18]; Sprite *sprite; } Actor;
extern u16 gKeysHeld;

static inline u16 keyBack(Actor *actor) {
    if (actor->sprite->flags & 1)
        return gKeysHeld & 0x10;
    return gKeysHeld & 0x20;
}

static inline u16 keyForward(Actor *actor) {
    if (actor->sprite->flags & 1)
        return gKeysHeld & 0x20;
    return gKeysHeld & 0x10;
}

/**
 * Reads the held direction keys relative to the way the actor faces: 0 up, 1 forward and up, 2 forward,
 * 3 forward and down, 4 down, -1 for no direction or for a key held away from the facing side.
 */
s32 actorReadInputDirection(Actor *actor) {
    s32 dir;

    if (keyBack(actor)) {
        dir = -1;
    } else if (keyForward(actor)) {
        if (gKeysHeld & 0x40)
            dir = 1;
        else if (gKeysHeld & 0x80)
            dir = 3;
        else
            dir = 2;
    } else {
        if (gKeysHeld & 0x40)
            dir = 0;
        else if (gKeysHeld & 0x80)
            dir = 4;
        else
            dir = -1;
    }
    return dir;
}
