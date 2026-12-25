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
    u8 pad00[5];
    u8 kind;
    u8 pad06[0x12];
    Anim *anim;
    u8 pad1C[4];
    void (*callback)(struct Obj *);
    void (*callback2)(struct Obj *);
    u32 b0 : 1;
    u32 b1 : 7;
    u32 c0 : 1;
    u32 c1 : 2;
    u32 c3 : 1;
    u32 c4 : 1;
    u32 c5 : 3;
    u8 pad2A[2];
    u8 mode;
    u8 pad2D[0x3B];
    s32 vx;
    s32 vy;
    s32 vz;
    u8 pad74[0x1C];
    void (*draw)(struct Obj *);
} Obj;

typedef struct { u8 id; u8 pad[0xB]; } Kind;

extern u16 *D_03003E1C;
extern u32 gRelocBase;
extern Kind D_030053C0[];
struct G4FF8 { u8 m0; u8 m1; };
extern struct G4FF8 D_03004FF8;
void sub_08018F94(s32);
void resolveHitEffect(u16 *, u16 *, Obj *, u8, s32);
void sub_08014954(Obj *);
void sub_0801440C(Obj *);
void sub_0801498C(Obj *);
void sub_08009A10(Obj *);

static inline void SetAnim(Anim *anim, u8 id)
{
    anim->id = id;
    anim->frame = 0;
    anim->timer = 0;
    ((u8 *)anim)[0xC] &= 0xF7;
}

/**
 * Puts an object into its idle state for its kind. It stops the object's velocity, sets its animation
 * to the kind's idle entry, and starts any pending hit effect. It then installs the callbacks for the
 * object's mode.
 */
void objEnterKindIdle(Obj *obj)
{
    u16 *h;
    u32 base;
    struct G4FF8 *g;
    u16 **anchor = &D_03003E1C;
    u32 *bank = &gRelocBase;

    h = *anchor;
    do { base = *bank; } while (0);
    if (h != 0) { h = (u16 *)(u32)*h; if ((u32)h & 0x10000) base = 0; h = (u16 *)((u8 *)h + base); }
    g = &D_03004FF8;
    obj->vx = 0;
    obj->vy = 0;
    obj->vz = 0;
    obj->b0 = 0;
    obj->c0 = 0;
    SetAnim(obj->anim, D_030053C0[obj->kind].id + 5);
    sub_08018F94(0x22);
    if (obj->c4) {
        obj->draw = sub_08014954;
        resolveHitEffect(h, h, obj, g->m1, 6);
        obj->c4 = 0;
    }
    if (obj->mode == 0) {
        obj->c3 = 0;
        obj->callback2 = sub_0801440C;
        obj->callback = sub_08009A10;
        obj->callback(obj);
    } else {
        obj->callback2 = sub_0801498C;
        obj->callback = sub_08009A10;
        obj->callback(obj);
    }
}
