#include "common.h"

/**
 * Copies the phase value at offset 0x34 of the source record into offset 0x428 of the actor. It then
 * calls the global phase hook at 0x03000B40 with the actor, if the hook is set.
 */
void actorSyncPhaseAndRunHook(void *actor, void *source) {
    void (*callback)(void *);
    *(s32 *)((u8 *)actor + 0x428) = *(s32 *)((u8 *)source + 0x34);
    callback = *(void (**)(void *))0x03000B40;
    if (callback != 0) {
        callback(actor);
    }
}
