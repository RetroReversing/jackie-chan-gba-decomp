#include "common.h"

void objUpdateNotifyActorLinked(void *obj, void *other);

/* Handler that actorInitSound installs at +0x34: passes both of its arguments on. */
void objUpdateNotifyActorLinkedHandler(void *obj, void *other) {
    objUpdateNotifyActorLinked(obj, other);
}
