#include "common.h"

typedef struct Sprite { u8 pad0[8]; u8 anim; u8 frame; u8 pad0A; u8 timer; u8 flags; } Sprite;
typedef struct Cur { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[0xC4]; s32 mE0; } Cur;
typedef struct Actor { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[4]; void *state; u8 pad24[0x44]; s32 vx; s32 vy; s32 vz; u8 pad74[0x10]; u16 *link; } Actor;

s32 randNext(void);
u32 randModulo(u32, u32);
s32 sub_08009834(void *, s32, s32);
extern void wanderUpdateVelocity();
extern void sub_08011924();
extern u8 idleChanceTable[];
extern u8 D_083C5260[];
extern u32 gRelocBase;
extern u8 idleRateShift;
extern u16 *gCurActorRef;

static inline void *resolveO(u16 **slot, u32 base) {
    u16 *entry = *slot;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}
static inline void *resolve(u16 **slot, u32 base) {
    u16 *entry = *slot;
    if (entry) { entry = (u16 *)(u32)*(volatile u16 *)entry; entry = (u16 *)((u32)entry + base); }
    return entry;
}
static inline void setAnimI(Sprite *s, u8 a) { if (s->anim != a) { s->anim = a; s->frame = 0; s->timer = 0; s->flags &= 0xF7; } }
#define setAnim(spr, a) do { Sprite *s_ = (spr); u8 a_ = (a); if (s_->anim != a_) { s_->anim = a_; s_->frame = 0; s_->timer = 0; s_->flags &= 0xF7; } } while (0)

/**
 * Per-frame idle step for an actor. It stops the actor's velocity and picks the wander or idle
 * animation depending on whether it is linked to another actor. An unlinked actor sometimes rolls to
 * start an idle state, and otherwise it moves on to the wander state.
 */
void actorLinkedIdleTick(Actor *self) {
    u16 **link = &self->link;
    u32 b0 = gRelocBase;
        Actor *other = resolveO(link, b0);
    Cur *cur = 0;
    cur = resolve(&gCurActorRef, b0);
    do {

    self->vx = 0;
    self->vy = 0;
    self->vz = 0;
    do { do { do { if ((*(u16 *)&self->sprite->anim & 0xFF) != 0xF) {
        setAnim(self->sprite, D_083C5260[*link != 0]);
        if (*link == 0) {
            if (randModulo(randNext(), 0xFF) <= 0x95) {
                if (cur->mE0 != 0 && randModulo(randNext(), 0xFF) < ({u8 *t; u8 i; u8 v; do { do { do { t = idleChanceTable; } while (0); } while (0); } while (0); i = idleRateShift; v = t[i]; v;})
                    && *link == 0 && sub_08009834(self, 0x2D, 3) == 0) {
                    self->state = sub_08011924;
                }
                return;
            }
        } else {
            { Sprite *os = other->sprite; if (os->anim != 5) { os->anim = 5; os->frame = 0; os->timer = 0; os->flags &= 0xF7; } }
        }
    }
    self->state = wanderUpdateVelocity;  } while (0); } while (0); } while (0);
    } while (0);
}
