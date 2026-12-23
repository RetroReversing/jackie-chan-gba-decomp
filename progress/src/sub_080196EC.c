typedef struct Handle { u8 pad0[0xC]; u8 b0:4; u8 b4:1; u8 b5:3; } Handle;
typedef struct Obj {
    u8 pad0[0x18];
    Handle *handle;
    u8 pad1C[4];
    void *cb;
    u8 pad24[4];
    u8 b28_0:3; u8 b28_3:1; u8 b28_4:1; u8 b28_5:1; u8 b28_6:2;
    u8 pad29[9];
    u16 t32;
    u8 pad34[0x10];
    s32 f44;
    u8 pad48[0x14];
    u32 f5C;
    u32 f60;
    u32 f64;
    u32 f68;
    u32 f6C;
    u32 f70;
} Obj;
void actorJumpStep(Obj *);
s8 actorCompareTarget(Obj *, Obj *, s32, s32, s32, s32);
void addStepClamped(u32 *, s32, s32);
extern void actorJumpCooldownCb(void);
extern u16 *curActorPtr;
extern s32 gRelocBase;
void sub_080196EC(Obj *arg0) {
    u16 **slot = &curActorPtr;
    s32 *bp = &gRelocBase;
    u32 e = (u32)*slot;
    u32 base = *bp;
    if (e) {
        e = *(u16 *)e;
        if (e & 0x10000) e = 0;
        e += base;
    }
#define o ((Obj *)e)

    actorJumpStep(arg0);
    if (arg0->f44 == 0)
        arg0->f44 = 1;
    if (!actorCompareTarget(arg0, o, 0xA, 0xA, 0xA, 0) && o->f6C == 0) {
        arg0->cb = actorJumpCooldownCb;
        o->f68 = 0;
        o->f70 = 0;
        o->handle->b4 = 1;
        arg0->t32 = 4;
        return;
    }
    if (o->f5C > arg0->f5C)
        o->b28_3 = 1;
    else
        o->b28_3 = 0;
    if (o->f60 > 0x7800) {
        o->f60 = 0x7800;
        o->f6C = 0;
    }
    addStepClamped(&o->f68, 0x20, 0x500);
    if (arg0->f64 > o->f64) {
        o->b28_5 = 1;
        o->f70 = (arg0->f64 - o->f64) >> 4;
    } else {
        o->b28_5 = 0;
        o->f70 = (o->f64 - arg0->f64) >> 4;
    }
}
