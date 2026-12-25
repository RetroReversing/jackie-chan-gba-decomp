#include "common.h"

extern u8 D_08022AC8[];

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[4]; u8 m28; u8 pad29[0x2F]; u32 m58; u8 pad5C[0xC]; s32 m68; };
void actorEnterLinkedState(Obj *);
void actorStartScript(Obj *);
void scriptCursorReset(Obj *);
void objInitCallbackState(Obj *);
void screenRunUntilBPressed(const void *);
extern u16 gKeysPressed;
extern s32 D_03000C18;
extern s32 D_03000C1C;

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

/**
 * Per-frame update for the player's back-flip: it runs the flip's animation states 0x20 to 0x23 in order, lets the flip finish into the next move when a stored input flag is set, and switches the update callback to the matching follow-up routine. An unknown state logs an error and halts.
 */
void playerBackFlipLoop(Obj *obj) {
    Obj *self = obj;

    if (!(obj->m58 & 1))
        obj->m20 = actorEnterLinkedState;
    if (gKeysPressed & 2)
        D_03000C18 = -1;
    else if (gKeysPressed & 1)
        D_03000C1C = -1;
    switch (obj->m18->m8) {
    case 0x20:
        if (obj->m18->mC & 8)
            set_anim(obj->m18, 0x21);
        break;
    case 0x21:
        if (obj->m18->mC & 8)
            set_anim(obj->m18, 0x22);
        break;
    case 0x22:
        if (obj->m18->mC & 8) {
            if (D_03000C18 != 0)
                self->m20 = actorStartScript;
            else if (D_03000C1C != 0)
                self->m20 = scriptCursorReset;
            else
                set_anim(obj->m18, 0x23);
        }
        break;
    case 0x23:
        obj->m68 = 0;
        if (obj->m18->mC & 1) {
            u8 *p = &obj->m28;
            s32 bits = 8;
            bits |= *p;
            *p = bits;
        } else {
            u8 *p = &obj->m28;
            s32 bits = -9;
            bits &= *p;
            *p = bits;
        }
        if (obj->m18->mC & 8)
            objInitCallbackState(obj);
        break;
    default:
        screenRunUntilBPressed((const void *)((u32)D_08022AC8));
        for (;;) {}
    }
}
