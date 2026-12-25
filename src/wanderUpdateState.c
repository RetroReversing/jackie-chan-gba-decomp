#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD[3]; u8 m10; u8 pad11[0x12]; u8 m23; } Spr;
typedef struct { u8 pad0[0x16]; u16 m16; } Lvl;
typedef struct Obj Obj;
struct Obj { u8 pad0[4]; u8 m4; u8 pad5[0x13]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *);
    u8 m28; u8 pad29[0x1B]; u32 m44; u32 m48; u8 pad4C[4]; s32 m50; u8 pad54[4]; u32 m58; u32 m5C; u8 pad60[8]; u32 m68; u32 m6C; u32 m70; u8 pad74[0x10]; u16 *m84; };
extern u32 gRelocBase;
extern u16 *D_03003E1C;
struct LvlTab { u8 pad0[0xC]; Lvl *e[1]; };
extern struct LvlTab D_03003E30;
extern u8 D_083C5260[];
s32 actorInTargetBox(Obj *, s32, s32);
void sub_080118E0(Obj *);
void wanderPickNewTarget(Obj *);
void sub_08009A3C(Obj *);

static inline void set_anim(Spr *s, u8 v) {
    if (s->m8 != v) {
        s->m8 = v;
        s->m9 = 0;
        s->mB = 0;
        s->mC &= 0xF7;
    }
}

/**
 * Runs once per frame for a wandering actor. It advances the actor's step timer, checks whether it has
 * reached its target or been blocked, and either switches it to the next behaviour or lets it keep
 * moving.
 */
void wanderUpdateState(Obj *o) {
    Obj *a;
    Obj *q;
    Obj *p;
    s32 res;
    s32 bad;
    u32 x;
    u32 base;
    u16 *t;
    u16 *t1;


    bad = 0;
    a = o;
    {
        u16 **s = &D_03003E1C;
        u16 *e;
        base = gRelocBase;
        e = *s;
        if (e) { e = (u16 *)(u32)*e; if (o) e = (u16 *)((u32)e + base); else e = (u16 *)((u32)e + base); }
        p = (Obj *)e;
    }
    t = o->m84;
    res = 0;
    q = (Obj *)t;
    if (q) {
        q = (Obj *)(u32)*(u16 *)q;
        if (o) q = (Obj *)((u32)q + base);
        else q = (Obj *)((u32)q + base);
    }
    if (t)
        res = actorInTargetBox(o, 0x20, 3);
    else
        res = actorInTargetBox(o, 0x18, 3);
    if (res) {
        if (res & 1) {
            a->m70 = a->m48;
            res &= ~1;
        }
        if (res & 4)
            a->m68 = a->m44;
    }
    x = D_03003E30.e[o->m18->m23]->m16 << 8;
    if (a->m5C > x + 0xD000 && (s32)(a->m28 << 0x1c) >= 0)
        bad = -1;
    else if (a->m5C < x + 0x2000 && (s32)(a->m28 << 0x1c) < 0)
        bad = -1;
    if ((a->m58 & 0x404) && (s32)(a->m28 << 0x1c) < 0)
        a->m68 = 0;
    else if ((a->m58 & 0x202) && ((u32)(a->m28 << 0x1c) >> 0x1f) == 0)
        a->m68 = 0;
    if ((a->m58 & 0x808) && (s32)(a->m28 << 0x1a) < 0)
        a->m70 = 0;
    else if ((a->m58 & 0x1010) && ((u32)(a->m28 << 0x1a) >> 0x1f) == 0)
        a->m70 = 0;
    if (res == 0 || --o->m4 == 0 || (a->m68 == 0 && a->m6C == 0 && a->m70 == 0) || bad != 0
        || (a->m5C < p->m5C && (a->m18->mC & 1)) || (a->m5C > p->m5C && !(a->m18->mC & 1))) {
        set_anim(o->m18, D_083C5260[*(u16 **)(a = (Obj *)&a->m84) != 0]);
        o->m18->m10 &= 0xF7;
        if (*(u16 **)a) {
            set_anim(q->m18, 5);
            q->m18->m10 &= 0xF7;
        }
        o->m20 = sub_080118E0;
        return;
    }
    if (!(a->m58 & 1)) {
        o->m68 = 0;
        o->m6C = 0;
        o->m70 = 0;
        o->m28 = (o->m28 & 0x7F) | 1;
        o->m24 = wanderPickNewTarget;
        o->m20 = sub_08009A3C;
        o->m50 = 0xA0;
    }
}
