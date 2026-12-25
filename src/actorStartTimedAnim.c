#include "common.h"

struct B { char pad0[8]; u8 m8; u8 m9; char padA; u8 mB; u8 mC; };
typedef struct { char pad0[0x18]; struct B *m18; char pad1C[0xF]; u8 m2B; char pad2C[0xB4]; s32 mE0; char padE4[0x14]; s32 mF8; } A;
struct G { u8 b0; u8 b1; };
extern struct G D_03005020;
extern s32 D_03000C2C;
static inline void SetAnim(struct B *s, s32 a) { s->m8 = a; s->m9 = 0; s->mB = 0; s->mC &= 0xF7; }
static inline void SetTimer(A *a, s32 v) { a->mE0 = v; }

/**
 * Starts a timed animation on an actor: it sets the sprite to frame 0x31, loads the timer at +0xE0
 * with 0x10, and bumps the counter at +0xF8. It also copies a flag byte into the actor's state at
 * +0x2B and clears D_03000C2C.
 */
void actorStartTimedAnim(A *a) {
    struct G *g = &D_03005020;

    SetAnim(a->m18, 0x31);
    SetTimer(a, 0x10);
    a->mF8++;
    a->m2B = g->b1;
    D_03000C2C = 0;
}
