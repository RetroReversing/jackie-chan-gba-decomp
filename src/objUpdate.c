#include "common.h"

typedef struct { u8 pad0[0xC]; u8 mC; u8 padD[8]; u8 m15; } Spr;
typedef struct Obj Obj;
struct Obj { u8 m0; u8 m1; u8 pad2[0x16]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[0x34]; u32 m58; u32 m5C; u32 m60; s32 m64;
    u8 pad68[0x1C]; u16 *m84; u8 pad88[0x50]; u8 mD8; u8 padD9[0xD]; u16 mE6; u8 padE8[0x18]; u32 m100; u32 m104; s32 m108; };
void objApplyMotion(Obj *);
void objSyncSprite(Obj *);
void objTickFlagTimers(Obj *);
void objClampXToCamera(Obj *);
extern u32 gRelocBase;
extern s32 gWindowEnabled;
extern u8 gSequenceStage;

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
 * Per-frame update for one object. It toggles the sprite's flash bit while the blink timer runs, steps
 * the motion, copies position and state into a linked entry when there is one, runs the object's
 * callback, and sets a global flag. It always returns -1.
 */
s32 objUpdate(Obj *o) {
    Obj *a = o;
    Obj *d = o;
    Obj *e;

    if ((o->mD8 << 31) != 0) {
        {
            Spr *s = o->m18;
            u8 f = s->mC;
            s32 m = 0x10;
            m &= f;
            if (!m) { m = 0x10; m |= f; } else { m = 0xEF; m &= f; }
            s->mC = m;
        }
        if (--o->mE6 == 0) {
            { u8 *p = &o->mD8; s32 m = -2; m &= *p; *p = m; }
            { Spr *s = a->m18; s32 m = 0xEF; m &= s->mC; s->mC = m; }
        }
    }
    objApplyMotion(d);
    if (d->m58 & 1) {
        o->m100 = o->m5C;
        o->m104 = o->m60;
        o->m108 = o->m64;
    }
    if ((s32)(o->mD8 << 30) < 0) {
        if (d->m84) {
            e = (Obj *)resolve_entry(&d->m84, &gRelocBase);
            e->m5C = d->m5C;
            { u32 v; if (e->m1 == 4) v = d->m60; else v = d->m60 + 0x4800; e->m60 = v; }
            e->m64 = d->m64;
            if (e->m64 != 0)
                e->m64--;
            e->m18->m15 = o->m18->m15;
        }
    }
    if (a->m20)
        a->m20(a);
    if ((s32)(o->mD8 << 27) >= 0)
        objClampXToCamera(o);
    objSyncSprite(d);
    gWindowEnabled = d->m58 & 1 ? -1 : 0;
    if (gSequenceStage != 7)
        gWindowEnabled = -1;
    objTickFlagTimers(o);
    return -1;
}
