typedef struct { u8 pad0[0xC]; u8 mC; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; } Obj;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

extern u16 *gHeldActorHandle;
extern u32 gRelocBase;
extern void *gHeldObj;
extern u8 gCmdByte;
void objClearUnkeptFlags(void *);
void sub_0801CF30(void *);

/**
 * Releases the object in gHeldObj if one is held: it clears the object's flags, calls sub_0801CF30 on
 * it, and sets gHeldObj to NULL. It then marks the current actor's record with flag 0x10 and sets
 * gCmdByte to 0xFF. It is called by actorRepeatCountdownCb.
 */
void actorClearHeld(void) {
    Obj *actor;

    actor = (Obj *)resolve_entry(&gHeldActorHandle, &gRelocBase);
    do { if (gHeldObj) {
        objClearUnkeptFlags(gHeldObj);
        sub_0801CF30(gHeldObj);
        gHeldObj = 0;
    }
    actor->m18->mC |= 0x10; } while (0);
    { u8 keyFF = 0xFF; gCmdByte = keyFF; }
}
