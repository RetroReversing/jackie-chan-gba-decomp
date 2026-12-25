#include "common.h"

extern void actorSetEaseValue(u16 *p, u8 b);
extern void objInstallStepCallback(s32 a);
extern void setCmdByte(s32 a);
extern u8 D_03003C84;
extern u16 *gCurActorRef;
extern u32 gRelocBase;
static inline u16 *ResolveEntry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}
/**
 * Starts an ease on the current actor. It sets the status byte to 0x2A, sets the actor's ease target
 * from the byte in D_03003C84, and then hands obj to objInstallStepCallback. Nothing calls it by name, so it is
 * reached through a table, and the sub_ callees are not yet named.
 */
void curActorBeginEase(s32 obj) {
    u16 *actor;

    actor = ResolveEntry((u16 **)&gCurActorRef, (u32 *)&gRelocBase);
    setCmdByte(0x2A);
    actorSetEaseValue(actor, D_03003C84);
    objInstallStepCallback(obj);
}
