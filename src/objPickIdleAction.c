#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[5]; u8 m5; u8 pad6[0x12]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[0x20]; s32 m44; s32 m48; u8 pad4C[0x1C]; s32 m68; s32 m6C; s32 m70; u8 pad74[0x10]; u16 *m84; };
typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;
typedef struct { u8 m0; u8 pad[11]; } Kind;
u32 randNext(void);
u32 randModulo(u32, u32);
s32 spriteOffscreenX(Obj *);
s32 actorStartAnimByOrder(Obj *, void (*)(Obj *));
void actorIdleStep(Obj *);
void actorStartWalk(Obj *);
extern u32 gRelocBase;
extern Range gActorRangeTable[];
extern Kind gObjAnimTable[];

static inline u32 RandN(u32 n) { return randModulo(randNext(), n); }

static inline u32 RandRange(u32 a, u32 b) {
    if (a < b) return RandN(b - a) + a;
    if (b < a) return RandN(a - b) + b;
    return a;
}

static inline void set_anim(Spr *s, u8 v) {
    if (s->m8 != v) {
        s->m8 = v;
        s->m9 = 0;
        s->mB = 0;
        s->mC &= 0xF7;
    }
}

static inline u16 *resolve(u16 *h) {
    if (h)
        h = (u16 *)(*h + gRelocBase);
    return h;
}
static inline u32 resolve2(u16 **p) {
    u32 *an = &gRelocBase; u32 h = (u32)*p; u32 b = *an;
    if (h) { h = *(u16 *)h; if (h & 0x10000) b = 0; h += b; }
    return h;
}
/**
 * Picks an object's idle action from a random roll: a walk to a random point on screen, a switch to
 * the alternate behaviour, or an animation change for the object and its linked sprite. Resets the
 * object's movement timers first.
 */
void objPickIdleAction(Obj *o) {
    Obj *self = o;
    u16 **slot;
    u32 c;
    s32 roll;
    u32 x, y;

    do { do { do { slot = &self->m84; } while (0); } while (0); } while (0); 
    c = resolve2(slot);

    o->m68 = 0;
    o->m6C = 0;
    o->m70 = 0;
    roll = RandN(0xFF);
    if (roll <= 9 || spriteOffscreenX(o) != 0) {
        x = RandRange(gActorRangeTable[o->m5 > 5].m0, gActorRangeTable[o->m5 > 5].m0);
        y = RandRange(gActorRangeTable[self->m5 > 5].m4, gActorRangeTable[self->m5 > 5].m6);
        self->m44 = x;
        self->m48 = y;
        if (actorStartAnimByOrder(self, actorIdleStep) == 0)
            self->m20 = actorIdleStep;
    } else if (roll <= 0x1D) {
        o->m20 = actorStartWalk;
    } else {
        set_anim(o->m18, gObjAnimTable[o->m5].m0);
        { u16 *h2; do { h2 = *slot; } while (0); if (h2)
            set_anim(((Obj *)c)->m18, 7); }
    }
}
