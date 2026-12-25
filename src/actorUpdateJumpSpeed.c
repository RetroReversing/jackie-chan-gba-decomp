#include "common.h"

typedef struct {
    u8 pad00[0x28];
    s8 active : 1;      /* 0x28 */
    u8 b1 : 3;
    s8 rising : 1;
    u8 b5 : 3;
    u8 pad29[0x43];
    u32 speed;          /* 0x6C */
} Actor;

/**
 * Updates an actor's vertical speed by one frame of gravity. While it rises the speed falls by 0x20 until it
 * would pass zero, where the actor turns to falling; then it grows by 0x20 up to 0x400. Nothing calls it.
 */
void actorUpdateJumpSpeed(Actor *actor) {
    if (actor->active < 0) {
        if (actor->rising < 0) {
            if (actor->speed < 0x20) {
                actor->rising = 0;
                actor->speed = 0x20 - actor->speed;
            } else {
                actor->speed -= 0x20;
            }
        } else {
            actor->speed += 0x20;
            if (actor->speed > 0x400)
                actor->speed = 0x400;
        }
    }
}
