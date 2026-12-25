#include "common.h"

typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 m0; u8 m1; u8 pad2[0x16]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[4];
    u8 m28; u8 pad29[0x3F]; s32 m68; s32 m6C; s32 m70; u8 pad74[0x10]; u16 *m84; u8 pad88[0x50]; u8 mD8_lo:1; u8 mD8_bit1:1; u8 mD8_hi:6; };
void actorUpdatePartner(Obj *);
extern u32 gRelocBase;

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

static inline void face_right(Obj *e) {
    u8 *p;
    s32 m;
    e->m18->mC &= 0xFE;
    p = &e->m28;
    m = -9;
    m &= *p;
    *p = m;
}

static inline void face_left(Obj *e) {
    u8 *p;
    s32 m;
    e->m18->mC |= 1;
    p = &e->m28;
    m = 8;
    m |= *p;
    *p = m;
}

/*
 * Starts the actor's pose animation for its current situation, based on the type of its
 * linked partner entry (found through m84). Also sets which way the actor faces, zeroes
 * its timers and installs actorUpdatePartner as its next update handler.
 * Called from actorHandOffPair when the actor is handed over.
 */
void actorStartPairedAnim(Obj *actor) {
    Obj *partner;

    if (actor->m84) {
        partner = (Obj *)resolve_entry(&actor->m84, &gRelocBase);
    } else {
        partner = 0;
    }
    if (partner->m1 == 4) {
        set_anim(actor->m18, 0x30);
        set_anim(partner->m18, 1);
    } else if (partner->m1 == 2) {
        set_anim(actor->m18, 0x3B);
    } else {
        set_anim(actor->m18, 0x41);
    }
    if (actor->m18->mC & 1) {
        if (partner->m1 != 1) {
            face_left(partner);
        } else {
            face_right(partner);
        }
    } else if (partner->m1 != 1) {
        face_right(partner);
    } else {
        face_left(partner);
    }
    actor->m68 = 0;
    actor->m70 = 0;
    actor->m20 = actorUpdatePartner;
    if (partner->m1 == 4) {
        actor->mD8_bit1 = 1;
    }
}
