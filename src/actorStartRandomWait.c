#include "common.h"

s32 randNext();
s32 randModulo(s32, s32);
extern void actorCheckHandOff();
extern u8 randomStateTable[];

/**
 * Resets an actor's timers and gives its shared record a random start state chosen from
 * randomStateTable. It clears the record's flag bit 0x08, and sets the actor's per-frame callback to
 * actorCheckHandOff. Called by actorUpdateInputState, which is not yet named.
 */
void actorStartRandomWait(u8 *actor) {
    u8 *rec;
    u8 state;

    *(s32 *)(actor + 0x68) = 0;
    *(s32 *)(actor + 0x70) = 0;
    state = randomStateTable[randModulo(randNext(), 3)];
    rec = *(u8 **)(actor + 0x18);
    rec[8] = state;
    rec[9] = 0;
    rec[0xB] = 0;
    rec[0xC] &= 0xF7;
    *(void **)(actor + 0x20) = actorCheckHandOff;
}
