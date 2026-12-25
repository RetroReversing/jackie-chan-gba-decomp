#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 id;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags;
    u8 padD[3];
    u8 flags2;
    u8 pad11[0x12];
    u8 slot;
} Anim;

typedef struct Obj {
    u8 pad00[4];
    u8 count;
    u8 kind;
    u8 pad06[0x12];
    Anim *anim;
    u8 pad1C[4];
    void (*callback)(struct Obj *);
    void (*callback2)(struct Obj *);
    u32 b0 : 1;
    u32 b1 : 2;
    u32 f3 : 1;
    u32 f4 : 1;
    u32 f5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u8 pad29[0x27];
    s32 wait;
    u8 pad54[4];
    u32 flags;
    u32 x;
    u8 pad60[8];
    s32 vx;
    s32 vy;
    s32 vz;
    u8 pad74[0x10];
    u16 *link;
} Obj;

typedef struct { u8 id; u8 pad[0xB]; } Kind;
typedef struct { u8 pad[0x16]; u16 h; } Cam;
typedef struct { u8 pad[0xC]; Cam *p[1]; } Cams;

extern Cams D_03003E30;
extern u32 gRelocBase;
extern Kind D_030053C0[];
void sub_08009A3C(Obj *);
void actorPickIdleVelocity(Obj *);
void actorIdleStep(Obj *);

static inline void SetAnim(Anim *anim, u8 id)
{
    anim->id = id;
    anim->frame = 0;
    anim->timer = 0;
    anim->flags &= 0xF7;
}

static inline void ChangeAnim(Anim *anim, u8 id)
{
    if (anim->id != id) {
        anim->id = id;
        anim->frame = 0;
        anim->timer = 0;
        anim->flags &= 0xF7;
    }
}

/**
 * Per-frame step for an actor that is walking. On the first frame it stops the velocity, switches the
 * callbacks and sets a 0xA0-frame wait. Afterwards it stops the walk when the actor reaches its limit,
 * runs out of steps, or stops moving, then switches the animation and installs actorIdleStep as the
 * next step.
 */
void actorWalkStep(Obj *arg0)
{
    Obj *obj;
    u32 p;
    u32 base;
    u32 *bank;
    u16 **slot;
    s32 stopNow;

    do { do { stopNow = 0; } while (0); } while (0);
    obj = arg0;

    slot = &arg0->link;
    bank = &gRelocBase;
    p = (u32)*slot;
    do { base = *bank; } while (0);
    if (p) { p = *(u16 *)p; if (p & 0x10000) base = 0; p += base; }

    if (!(arg0->flags & 1)) {
        do { arg0->vx = stopNow; arg0->vy = stopNow; arg0->vz = stopNow; } while (0);
        arg0->b7 = 0;
        arg0->b0 = 1;
        arg0->callback2 = actorPickIdleVelocity;
        arg0->callback = sub_08009A3C;
        arg0->wait = 0xA0;
    } else {
        Anim *anim;
        s32 limitX = D_03003E30.p[arg0->anim->slot]->h << 8;
        u32 maxX = limitX + 0xD000;
        u32 x = arg0->x;

        do { do { anim = arg0->anim; } while (0); } while (0);
        if ((x > maxX && !arg0->f3) || (obj->x < limitX + 0x2000 && obj->f3))
            do { do { stopNow = -1; } while (0); } while (0);

        if ((obj->flags & 0x404) && obj->f3)
            do { obj->vy = 0; } while (0);
        else if ((obj->flags & 0x202) && !obj->f3)
            obj->vy = 0;

        if ((obj->flags & 0x808) && obj->f5)
            obj->vz = 0;
        else if ((obj->flags & 0x1010) && !obj->f5)
            obj->vz = 0;

        if (--arg0->count == 0 || (!obj->vx && !obj->vy && !obj->vz) || stopNow) {
            obj->vx = 0;
            obj->vy = 0;
            obj->vz = 0;
            SetAnim(anim, D_030053C0[arg0->kind].id);
            do { do { arg0->anim->flags2 &= 0xF7; } while (0); } while (0);
            if (obj->link) {
                ChangeAnim(((Obj *)p)->anim, 7);
                ((Obj *)p)->anim->flags2 &= 0xF7;
            }
            arg0->callback = actorIdleStep;
        }
    }
}
