#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 id;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 lo : 3;
    u8 done : 1;
    u8 hi : 4;
} Anim;

typedef struct Obj {
    u8 pad00[4];
    u8 timer;
    u8 pad05[0x13];
    Anim *anim;
    u8 pad1C[4];
    void (*callback)(struct Obj *);
    u8 pad24[4];
    u32 b0 : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 2;
    u8 pad29[0x2C];
    u32 flags;
    u8 pad5C[0xC];
    s32 vx;
    s32 vy;
    s32 vz;
    u8 pad74[0x10];
    u16 *handle;
} Obj;

extern u32 gRelocBase;
extern const u8 gActorWanderAnims[];
s32 randNext(void);
s32 randModulo(s32, s32);
void actorUpdateWanderAnim(Obj *);

static inline void SetAnim(Anim *anim, u8 id)
{
    anim->id = id;
    anim->frame = 0;
    anim->timer = 0;
    ((u8 *)anim)[0xC] &= 0xF7;
}

static inline u32 Rand(u32 n)
{
    return randModulo(randNext(), n);
}

/**
 * Starts a wander move with a random velocity. The actor gets a random vx from 0x100 to 0x1FE and a
 * random vz below 0xFF, plus a short timer of 10 to 39 frames. Each axis may then stop at random, and
 * the wander animation is set as in wanderStartMove. If both axes stop, the velocity is zeroed
 * instead.
 */
void wanderStartRandomMove(Obj *obj)
{
    Obj *self = obj;
    s32 blockBits;
    Obj *linked;
    u32 relocBase;
    u16 **handleSlot = &obj->handle;
    u32 *relocBaseRef = &gRelocBase;

    linked = (Obj *)*handleSlot;
    do { relocBase = *relocBaseRef; } while (0);
    if (linked != 0) { linked = (Obj *)(u32)*(u16 *)linked; if ((u32)linked & 0x10000) relocBase = 0; linked = (Obj *)((u8 *)linked + relocBase); }
    blockBits = 0;
    obj->vx = Rand(0xFF) + 0x100;
    obj->vz = Rand(0xFF);
    obj->timer = 0x78;
    if (!(obj->flags & 0x808) && Rand(0xFF) <= 0x7E)
        obj->b5 = 1;
    else if (!(self->flags & 0x1010))
        self->b5 = 0;
    else
        blockBits = 1;
    if (!(self->flags & 0x404) && Rand(0xFF) <= 0x7E)
        self->b3 = 1;
    else if (!(self->flags & 0x202))
        self->b3 = 0;
    else
        blockBits |= 2;
    if (blockBits == 3) {
        self->vx = 0;
        self->vy = 0;
        self->vz = 0;
    } else {
        obj->timer = Rand(0x1E) + 0xA;
        {
            Anim *anim;
            u8 id = gActorWanderAnims[self->handle != 0 ? 3 : 2];
            anim = obj->anim;
            if (anim->id != id)
                SetAnim(anim, id);
        }
        if (self->handle != 0 && linked->anim->id != 3)
            SetAnim(linked->anim, 3);
        obj->callback = actorUpdateWanderAnim;
    }
}
