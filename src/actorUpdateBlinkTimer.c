#include "common.h"

struct Sub { u8 pad[0xC]; u8 flags; };
struct Obj {
    u8 flags;
    u8 pad1[0x17];
    struct Sub *sprite;
    u8 pad2[4];
    s32 unk20;
    u8 pad3[0xFE];
    u16 timer;
};
extern u8 gPhaseStarted;
extern void sceneSelectTable(void);
extern void counterStart(s8 kind, s32 cb);

/**
 * Per-frame update for an actor whose timer is counting down. While the timer runs, it toggles the
 * sprite's 0x40 flag bit on alternate timer bits to make it blink. When the timer reaches zero, it
 * sets the actor's flags, clears its counter and starts a countdown that calls sceneSelectTable.
 */
void actorUpdateBlinkTimer(struct Obj *actor) {

    if (actor->timer != 0) {
        if (actor->timer & 2) {
            actor->sprite->flags |= 0x40;
        } else {
            actor->sprite->flags &= 0xBF;
        }
    } else {
        { s32 one = 1; gPhaseStarted = one; }
        actor->flags |= 4;
 actor->unk20 = 0;
 actor->flags |= 8;
        counterStart(7, (s32)sceneSelectTable);
    }
}
