#include "common.h"

typedef struct {
    char pad0[8];
    u8 anim;
    u8 frame;
    char padA;
    u8 timer;
    u8 fC;
    char padD[3];
    u8 f10;
} Sprite146FC;

typedef struct {
    char pad0[4];
    u8 count;
    u8 type;
    char pad6[0x12];
    Sprite146FC *sprite;
    char pad1C[4];
    void *state;
    void *cb24;
    u8 flags28;
    char pad29[0x1B];
    u32 x44;
    u32 x48;
    char pad4C[4];
    u32 x50;
    char pad54[4];
    u32 x58;
    u32 x5C;
    char pad60[8];
    u32 x68;
    u32 x6C;
    u32 x70;
    char pad74[0x10];
    u16 *link;
} Obj146FC;

typedef struct {
    char pad0[0x16];
    u16 height;
} Info146FC;

typedef struct {
    char pad0[0xC];
    Info146FC *info[1];
} Table146FC;

typedef struct {
    u8 anim;
    char pad1[0xB];
} AnimRow146FC;

extern u32 actorInTargetBox(void *, s32, s32);
extern void sub_08009A3C(void);
extern void actorPickIdleVelocity(void);
extern void sub_08014AE0(void);

#define BIT3(p) ((u32)((p)->flags28 << 28) >> 31)
#define BIT3T(p) ((s32)((p)->flags28 << 28) < 0)
#define BIT5(p) ((u32)((p)->flags28 << 26) >> 31)
#define BIT5T(p) ((s32)((p)->flags28 << 26) < 0)
extern u32 gRelocBase;
extern Table146FC D_03003E30;
extern AnimRow146FC D_030053C0[];
extern u16 *gCurActorRef;

static inline void SetAnim(Obj146FC *o, u8 anim)
{
    Sprite146FC *s = o->sprite;
    if (s->anim != anim) {
        s->anim = anim;
        s->frame = 0;
        s->timer = 0;
        s->fC &= 0xF7;
    }
}

/**
 * Runs once per frame for an actor that is pursuing a target. It advances the step timer, checks
 * whether the target is reached or the chase is blocked, and then either ends the pursuit or keeps
 * going. It returns nothing; it only updates the actor's state.
 */
void pursuitUpdateState(Obj146FC *obj)
{
    s32 done = 0;
    Obj146FC *p = obj;
    u16 *link = obj->link;
    u32 base = gRelocBase;
    Obj146FC *other;
    Obj146FC *player;
    u32 keys;
    u32 height;
    s32 flags;

    other = (Obj146FC *)link;
    if (other != NULL) {
        other = (Obj146FC *)(u32)*(u16 *)other;
        if ((u32)other & 0x10000)
            other = 0;
        other = (Obj146FC *)((u32)other + base);
    }
    { u32 o = (u32)gCurActorRef;
    if (o) {
        o = *(u16 *)o;
        if (o & 0x10000)
            o = 0;
        o += base;
    }
    player = (Obj146FC *)o; }
    if (link != NULL)
        keys = actorInTargetBox(obj, 0x20, 3);
    else
        keys = actorInTargetBox(obj, 0x18, 3);
    if (keys != 0) {
        if (keys & 1) {
            p->x70 = p->x48;
            keys &= ~1;
        }
        if (keys & 4)
            p->x68 = p->x44;
    }
    height = D_03003E30.info[*((u8 *)obj->sprite + 0x23)]->height << 8;
    if (p->x5C > height + 0xD000 && !BIT3T(p))
        done = -1;
    else if (p->x5C < height + 0x2000 && BIT3T(p))
        done = -1;
    if ((p->x58 & 0x404) && BIT3(p))
        p->x68 = 0;
    else if (p->x58 & 0x202) { u32 v = BIT3(p); if (!v) p->x68 = v; }
    if ((p->x58 & 0x808) && BIT5(p))
        p->x70 = 0;
    else if (p->x58 & 0x1010) { u32 v = BIT5(p); if (!v) p->x70 = v; }
    if (keys == 0 || --obj->count == 0
        || (p->x68 == 0 && p->x6C == 0 && p->x70 == 0)
        || done
        || (p->x5C < player->x5C && (p->sprite->fC & 1))
        || (p->x5C > player->x5C && !(p->sprite->fC & 1))) {
        SetAnim(obj, D_030053C0[obj->type].anim);
        obj->sprite->f10 &= 0xF7;
        if (p->link != NULL) {
            SetAnim(other, 7);
            other->sprite->f10 &= 0xF7;
        }
        obj->state = sub_08014AE0;
    } else if (!(p->x58 & 1)) {
        obj->x68 = 0;
        obj->x6C = 0;
        obj->x70 = 0;
        ((struct { u8 b0 : 1; u8 b1 : 6; u8 b7 : 1; } *)&obj->flags28)->b7 = 0;
        ((struct { u8 b0 : 1; u8 b1 : 6; u8 b7 : 1; } *)&obj->flags28)->b0 = 1;
        obj->cb24 = actorPickIdleVelocity;
        obj->state = sub_08009A3C;
        obj->x50 = 0xA0;
    }
}
