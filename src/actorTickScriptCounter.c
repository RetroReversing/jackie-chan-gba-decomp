#include "common.h"

extern u8 D_08022686[];

typedef struct Obj Obj;
typedef struct Rec { u8 pad0[0x20]; u8 m20; u8 pad21[7]; void (*m28)(Obj *); } Rec;
typedef struct { u8 pad[0x2A]; u8 m2A; } Ent;
struct Obj { u8 pad[0x20]; void (*m20)(Obj *); u8 pad24[0x60]; u16 *m84; };
void actorLaunchLinkedPartner(Obj *, s32, s32);
extern Rec *scriptCursor;
extern u32 gRelocBase;
extern s32 gScriptCountEnabled;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

/**
 * Runs one script step for an actor: it copies the current script cursor's callback onto the actor.
 * When the debug flag is set and the cursor has its flag, it increments a counter in the linked entry
 * and calls actorLaunchLinkedPartner once the counter reaches its limit at ((u32)D_08022686).
 */
void actorTickScriptCounter(Obj *actor) {
    Ent *linked;
    Rec *cursor;

    cursor = scriptCursor;
    actor->m20 = cursor->m28;
    if (gScriptCountEnabled != 0 && cursor->m20 != 0) {
        if (actor->m84)
            linked = (Ent *)resolve_entry(&actor->m84, &gRelocBase);
        else
            linked = 0;
        linked->m2A++;
        if (linked->m2A >= *(u16 *)((u32)D_08022686))
            actorLaunchLinkedPartner(actor, 0, 0);
    }
}
