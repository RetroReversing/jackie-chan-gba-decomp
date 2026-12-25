#include "common.h"

typedef struct Obj Obj;
struct Obj { u8 pad0[0x10]; s32 m10; u8 pad14[0xC]; void (*m20)(Obj *); };
extern u32 gRelocBase;
extern u16 *gCurEntryRef;
void setCurrentEntryValue(void (*)(void));
void actorSyncPhaseAndRunHook(u16 *, Obj *);
void cameraUpdateClamped(void);
void objReleaseExpiredItems(Obj *);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u32 entry;
    u32 base;

    entry = (u32)*slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = *(u16 *)entry;
        if ((s32)entry < 0) entry = 0; /* never true after a halfword load; keeps the load in its own register */
        entry += base;
    }
    return (u16 *)entry;
}

/**
 * Starts the sync phase for a tracked object: stores the object's value at +0x10 in 0x030050D4, runs
 * actorSyncPhaseAndRunHook on the current entry, sets the camera step to cameraUpdateClamped, and
 * switches the object's update to objReleaseExpiredItems. Called from updateTrackedObjPos.
 */
void trackedObjStartSync(Obj *obj) {
    u16 *entry = (u16 *)obj;

    entry = resolve_entry(&gCurEntryRef, &gRelocBase);

    *(s32 *)0x030050D4 = obj->m10;
    actorSyncPhaseAndRunHook(entry, obj);
    setCurrentEntryValue(cameraUpdateClamped);
    obj->m20 = objReleaseExpiredItems;
}
