#include "common.h"

/**
 * Sets bit 2 (value 4) of the flags byte at +0x28 in an actor, which marks its sound as set up.
 * actorInitSound calls it. The meaning of the bit is inferred from its use, not confirmed.
 */
void actorSetSoundFlag(u8 *actor) {
    actor[0x28] |= 4;
}
