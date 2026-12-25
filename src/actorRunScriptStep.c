#include "common.h"

extern u8 D_08022686[];

typedef struct Obj Obj;
typedef struct Rec { u8 m0; u8 m1; u8 pad2[0x1E]; u8 m20; u8 pad21[3]; struct Rec *m24; void (*m28)(Obj *); } Rec;
typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct { u8 pad[0x2A]; u8 m2A; } Ent;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 m28; u8 pad29[0x5B]; u16 *m84; };
void actorLaunchLinkedPartner(Obj *, s32, s32);
void objRunAltCallback(Obj *);
void actorApplyScriptCursor(Obj *);
void actorTickScriptCounter(Obj *);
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
 * Runs one step of an actor's script. Bit 2 of m28 means the actor has finished
 * its current step: the shared scriptCursor moves to the next record and the
 * actor switches to the next state. Otherwise, when the sprite's 0x08 flag is
 * set, the cursor record either sets the sprite's animation (m1) and switches
 * handler, or hands the actor the record's handler and counts the step in the
 * entry at m84. When the count reaches the limit at ((u32)D_08022686), actorLaunchLinkedPartner
 * runs.
 */
void actorRunScriptStep(Obj *actor) {
    u32 advance;
    Spr *sprite;
    Ent *ent;
    Rec *cursor;

    advance = (u32)(actor->m28 << 29) >> 31;
    if (advance) {
        scriptCursor = scriptCursor->m24;
        do { actor->m24 = actorApplyScriptCursor;
        actor->m20 = objRunAltCallback;
        actor->m20(actor); } while (0);
        return;
    }
    sprite = actor->m18;
    if (sprite->mC & 8) {
        cursor = scriptCursor;
        if (cursor->m1) {
            sprite->m8 = cursor->m1;
            sprite->m9 = 0;
            sprite->mB = 0;
            sprite->mC &= 0xF7;
            do { actor->m24 = actorTickScriptCounter;
            actor->m20 = objRunAltCallback;
            actor->m20(actor); } while (0);
        } else {
            actor->m20 = cursor->m28;
            if (gScriptCountEnabled != 0 && cursor->m20 != 0) {
                if (actor->m84)
                    ent = (Ent *)resolve_entry(&actor->m84, &gRelocBase);
                else
                    ent = 0;
                ent->m2A++;
                if (ent->m2A >= *(u16 *)((u32)D_08022686))
                    actorLaunchLinkedPartner(actor, 0, 0);
            }
        }
    }
}
