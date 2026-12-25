#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 busy : 1;
    u8 rest : 7;
} Sprite;
typedef struct Obj Obj;
struct Obj {
    u8 pad0;
    u8 type;
    u8 pad2[0x16];
    Sprite *sprite;
    u8 pad1C[4];
    void (*state)(Obj *);
    u8 pad24[4];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 3;
    u8 g0 : 1;
    u8 g1 : 3;
    u8 g4 : 1;
    u8 g5 : 3;
    u8 pad2C[0x20];
    s32 m4C;
    u8 pad50[0x18];
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[0x10];
    u16 *link;
    void (*after)(Obj *);
};
extern u32 gRelocBase;

static inline void setAnim(Sprite *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    *((u8 *)s + 0xC) &= 0xF7;
}

static inline void *resolve(u16 **slot, u32 *anchor) {
    u16 *entry = *slot;
    u32 base;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

/**
 * Launches the partner linked to an actor. It sets the partner's flags and horizontal and vertical
 * speeds from the given velocity, switches its sprite to the launch anim if it is type 4, and then
 * runs its after-callback. Finally it clears the actor's link.
 */
void actorLaunchLinkedPartner(Obj *obj, s16 velX, s16 velY) {
    Obj *partner = resolve(&obj->link, &gRelocBase);
    partner->f1 = 1;
    partner->g4 = 0;
    partner->g0 = 0;
    partner->f0 = 1;
    if (partner->type == 4)
        setAnim(partner->sprite, 0xB);
    obj->m4C = 1;
    partner->m68 = velX;
    if (obj->sprite->busy)
        partner->f3 = 1;
    else
        partner->f3 = 0;
    if (velY > 0) {
        partner->f4 = 1;
        partner->m6C = velY;
    } else {
        partner->f4 = 0;
        partner->m6C = -velY;
    }
    partner->m70 = 0;
    if (partner->after)
        partner->state = partner->after;
    obj->link = 0;
}
