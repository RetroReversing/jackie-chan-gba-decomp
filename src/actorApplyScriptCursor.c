#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Actor Actor;
typedef struct { u8 m0; u8 pad1[3]; s32 m4; u8 m8; u8 pad9[0x17]; u8 m20; u8 pad21[7]; void (*m28)(Actor *); } Node;
typedef struct { u8 pad0; u8 m1; u8 pad2[0x16]; Spr *spr; u8 pad1C[0xD]; u8 m29; u8 m2A; } Body;
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; } Ent;
struct Actor { u8 pad0[0x18]; Spr *spr; u8 pad1C[4]; void (*m20)(Actor *); u8 pad24[7]; u8 m2B; u8 pad2C[0x58]; u16 *handle; u8 pad88[0x58]; s32 mE0; u16 mE4; u8 padE6[0x12]; s32 mF8; };
void actorLaunchLinkedPartner(Actor *, s32, s32);
void actorHandleScriptInput(Actor *);
extern u32 gRelocBase;
extern Node *scriptCursor;
extern s32 gScriptCountEnabled;
extern Ent D_03004FE0[];
extern u16 D_08022686;

static inline u16 *resolve_entry(u16 *h, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = h;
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
 * Applies the current script cursor entry to an actor. If the actor's body is in state 4, it gets the
 * cursor's animation. When the cursor's condition is met, the actor takes the cursor's animation,
 * script count and sound entry, and its callback becomes actorHandleScriptInput; otherwise its callback becomes
 * the cursor's step function, and with script counting enabled it counts down the body's counter.
 */
void actorApplyScriptCursor(Actor *o) {
    Actor *a;
    Body *body;
    a = o;

    {
    u16 *e;
    if (o->handle) {
        u32 *bank = &gRelocBase;
        u32 base;
        e = (u16 *)o->handle;
        do { base = *bank; } while (0);
        if ((u16)(u32)e & 0x10000) e = 0;
        if (e) {
            e = (u16 *)(u32)*e;
            if ((u16)(u32)e & 0x10000) e = 0;
            e = (u16 *)((u32)e + base);
        } if ((u16)base & 0x40000) ((DeadEnd *)base)();
    } else
        e = 0;
    body = (Body *)e;
    }
    if (body && body->m1 == 4) {
        set_anim(body->spr, scriptCursor->m20);
        body->m29 |= 1;
    }
    if (scriptCursor->m8 == 0 || ((a->mE4 >> scriptCursor->m8) & 1)) {
        set_anim(a->spr, scriptCursor->m0);
        {
            s32 n = scriptCursor->m4;
            a->mE0 = n;
            if (n != 0)
                a->mF8++;
        }
        a->m2B = D_03004FE0[scriptCursor->m4].b1;
        a->m20 = actorHandleScriptInput;
    } else {
        Actor *b;
        Body *e;
        b = o;
        b->m20 = scriptCursor->m28;
        if (gScriptCountEnabled != 0 && scriptCursor->m20 != 0) {
            if (b->handle)
                e = (Body *)resolve_entry(b->handle, &gRelocBase);
            else
                e = 0;
            e->m2A++;
            if (e->m2A >= D_08022686)
                actorLaunchLinkedPartner(b, 0, 0);
        }
    }
}
