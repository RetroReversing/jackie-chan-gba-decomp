#include "common.h"

typedef struct { u8 pad[9]; u8 count; } M18;
typedef struct { u8 pad0[3]; u8 m3; u8 m4; u8 pad5[0x13]; M18 *m18; u8 pad1c[8]; void (*cb)(void); } Rec;
extern u16 *gHeldActorHandle;
extern u32 gRelocBase;
extern u8 gRecordPool[];
extern u8 spriteGetFrameCount(void *, void *);
extern void actorClearHeld(void);
static inline Rec *resolve(u16 **slot, u32 *anchor) {
    u16 *h;
    u32 base;
    h = *slot;
    do { base = *anchor; } while (0);
    if (h) h = (u16 *)(*h + base);
    return (Rec *)h;
}
/**
 * Per-frame callback that counts up on an actor's record. While the count stays below the limit from
 * spriteGetFrameCount, it re-arms itself with state 0xC2 and runs again next frame; once the limit is reached
 * it calls actorClearHeld to finish.
 */
void actorRepeatCountdownCb(void) {
    Rec *actor = resolve(&gHeldActorHandle, &gRelocBase);
    u8 ticks = actor->m18->count;
    u8 limit = spriteGetFrameCount(gRecordPool, actor->m18);
    ticks++;
    if (ticks < limit) {
        actor->m18->count = ticks;
        { void (*cb)(void) = actorRepeatCountdownCb; u8 one = 1; u8 c2 = 0xC2;
        actor->m3 = c2; actor->m4 = one; actor->cb = cb; }
        return;
    }
    actorClearHeld();
}
