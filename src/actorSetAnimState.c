#include "common.h"

extern void actorStartCountdown(void);
extern u32 D_03000A5C;
extern u32 gRelocBase;
struct Anim { char pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; };
struct Obj { char pad0[0x18]; struct Anim *anim; char pad1C[4]; void (*func)(void); };

/**
 * Sets the current actor's animation id and clears some of its animation flags, then installs
 * actorStartCountdown as the actor's callback. The actor pointer comes from D_03000A5C, and gRelocBase is
 * added to it unless bit 16 of the stored value is set. It is used when an actor switches to a new
 * animation.
 */
void actorSetAnimState(s32 animId) {
    u32 q, base, p;
    u32 t, u, v;
    do { do { q = (u32)&D_03000A5C; } while (0); } while (0);
    do { base = (u32)&gRelocBase; } while (0);
    do { do { do { p = *(u32 *)q; } while (0); } while (0); } while (0);
    base = *(u32 *)base;
    if (p) { p = *(u16 *)p; if (p & 0x10000) base = 0; p += base; }
    q = (u32)((struct Obj *)p)->anim;
    do { base = 0xEF; } while (0);
    t = ((struct Anim *)q)->mC;
    if (t & 0x100) base = 0;
    base &= t;
    t = 0;
    do { do { do { ((struct Anim *)q)->mC = base; } while (0); } while (0); } while (0);
    base = (u32)((struct Obj *)p)->anim;
    do { do { do { ((struct Anim *)base)->m8 = animId; } while (0); } while (0); } while (0);
    ((struct Anim *)base)->m9 = t;
    do { do { ((struct Anim *)base)->mB = t; } while (0); } while (0);
    do { do { do { q = ((struct Anim *)base)->mC; } while (0); } while (0); } while (0);
    animId = 0xF7;
    do { animId &= q; } while (0);
    ((struct Anim *)base)->mC = animId;
    ((struct Obj *)p)->func = actorStartCountdown;
}
