#include "common.h"

typedef struct Fx { u8 pad0[0x2C]; s32 m2C; u8 pad30[0xC]; s32 *m3C; } Fx;
typedef struct Self { u8 pad0[0x28]; u16 *handles[256]; s32 state; } Self;
typedef struct Actor { u8 pad0[0x48]; s32 m48; } Actor;

Actor *findObjById(s32);
extern s32 gFadeStash;
extern u32 gRelocBase;
extern u16 *gSlotDefaults;

static inline Fx *resolveHandle(u16 *h, u32 *a) {
    Fx *p = (Fx *)h;
    u32 base = *a;
    if (p) { p = (Fx *)(u32)*(u16 *)p; if ((u32)p & 0x10000) p = 0; p = (Fx *)((u32)p + base); }
    return p;
}

static inline Fx *resolveHandleDead(u16 *h) {
    Fx *p = (Fx *)h;
    u32 base = gRelocBase;
    if (p) {
        p = (Fx *)(u32)*(u16 *)p;
        if ((u32)p & 0x10000) p = 0;
        p = (Fx *)((u32)p + base);
    }
    return p;
}

/**
 * Phase hook for the fade, run at state 0xE. While object 0x54 is missing or inactive, the fade slot's
 * counter (m3C) is saved in gFadeStash and cleared, and its m2C is set to 0x1FE0 once the stash is
 * empty. When object 0x54 is active again, a saved counter is put back into a slot whose counter is
 * zero. Does nothing in any other state.
 */
void fadePhaseHook(Self *self) {
    Actor *o;
    Fx *fx;
    u16 *h;

    if (self->state != 0xE) return;
    o = findObjById(0x54);
    if (o == NULL || o->m48 == 0) {
        s32 *pd = &gFadeStash;
        s32 t = *pd;
        if (t == 0) {
            u16 *h;
            h = self->handles[self->state];
            if (gSlotDefaults != h) {
                Fx *g = (Fx *)resolveHandle(h, &gRelocBase);
                *pd = *g->m3C;
                *g->m3C = t;
                do { g->m2C = 0x1FE0; } while (0);
            }
        }
    } else {
        u16 *h;
        h = self->handles[self->state];
        if (gSlotDefaults != h) {
            o = (void *)resolveHandleDead(h);
            if (gFadeStash != 0 && *((Fx *)o)->m3C == 0) {
                { s32 *pg_; do { pg_ = &gFadeStash; } while (0);
                *((Fx *)o)->m3C = gFadeStash;
                *pg_ = 0; }
            }
        }
    }
}
