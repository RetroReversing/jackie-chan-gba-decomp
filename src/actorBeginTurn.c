#include "common.h"

typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct { u8 m0; u8 m1; u8 pad2[0x16]; Spr *m18; } Ent;
typedef struct Obj Obj;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[0x60]; u16 *m84; };
void actorTurnAround(Obj *);
extern u32 gRelocBase;
extern s32 D_03005230;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

/**
 * Starts an actor turning around: it picks the animation from the actor's linked entry (kind 4 gets
 * its own turn animation and also sets that entry's sprite to animation 0xA), then sets the actor's
 * update callback to actorTurnAround. It is called from actorUpdateInputState and actorStepScriptCursor.
 */
void actorBeginTurn(Obj *actor) {
    Ent *ent;
    u8 v;

    if (actor->m84)
        ent = (Ent *)resolve_entry(&actor->m84, &gRelocBase);
    else
        ent = 0;
    if (ent) {
        if (ent->m1 == 4) {
            v = 0x46;
            set_anim(ent->m18, 0xA);
        } else {
            v = 0x45;
        }
    } else {
        v = 0x25;
    }
    D_03005230 = -1;
    set_anim(actor->m18, v);
    actor->m20 = actorTurnAround;
}
