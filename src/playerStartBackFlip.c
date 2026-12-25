#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Anim;
typedef struct Obj Obj;
typedef void (*Func)(Obj *);
struct Obj {
    u8 pad0[0x18];
    Anim *sprite;
    u8 pad1C[4];
    Func f20;
    u8 pad24[4];
    u8 b28_0:3;
    s8 b28_3:1;
    u8 b28_4:4;
    u8 pad29[2];
    u8 b2B;
    u8 pad2C[0x3C];
    s32 f68;
    u8 pad6C[0x74];
    s32 fE0;
    u8 padE4[0x14];
    s32 fF8;
};
void playerBackFlipLoop(Obj *);
extern u8 D_03005024[];
extern u16 D_08022654;
extern s32 D_03000C18;
extern s32 D_03000C1C;

static inline void SetState(Obj *o, s32 v) { o->fE0 = v; }
static inline void SetAnim(Obj *obj, s32 n) {
    Anim *a = obj->sprite;
    a->anim = n;
    a->frame = 0;
    a->timer = 0;
    a->flags &= 0xF7;
}

static inline void SetAnim2(Anim *a, s32 n) { a->anim = n; a->frame = 0; a->timer = 0; a->flags &= 0xF7; }
static inline void SetAnim3(Obj *o, u8 n) { Anim *a = o->sprite; a->anim = n; a->frame = 0; a->timer = 0; a->flags &= 0xF7; }
/**
 * Starts the player's back flip: switches the sprite to anim 0x20, sets state 0x11, bumps the counter
 * at fF8, and installs playerBackFlipLoop as the frame callback. It also toggles bit 3 of the flag
 * byte at 0x28 and clears the two back-flip counters.
 */
void playerStartBackFlip(Obj *obj) {
    u8 *p = D_03005024;
    Anim *a;

    SetAnim2(obj->sprite, 0x20);
    SetState(obj, 0x11);
    obj->fF8++;
    obj->b2B = p[1];
    obj->f20 = playerBackFlipLoop;
    obj->f68 = D_08022654;
    {
        u8 *q = (u8 *)obj + 0x28;
        s32 v = *q;
        s32 r;
        if ((v << 0x1C) < 0) {
            r = -9;
            r &= v;
        } else {
            r = 8;
            r |= v;
        }
        *q = r;
    }
    D_03000C18 = 0;
    D_03000C1C = 0;
}
