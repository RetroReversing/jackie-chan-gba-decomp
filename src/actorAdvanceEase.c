#include "common.h"

void setEaseTarget(u8);

/**
 * Advances the actor's ease progress at offset 0x2C by up to `amount`, capping it at 100, and passes
 * the new value to setEaseTarget. Called when an actor moves toward its ease target.
 */
void actorAdvanceEase(u8 *actor, u8 amount) {
    u8 *p = actor + 0x2C;
    u8 room = 100 - *p;
    u8 n = amount > room ? room : amount;
    *p += n;
    setEaseTarget(*p);
}
