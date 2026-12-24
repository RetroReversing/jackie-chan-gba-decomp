typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Sprite;
typedef struct Obj { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[4]; void (*update)(struct Obj *); u8 pad24[0x20]; s32 m44; } Obj;
s32 randNext(void);
s32 randModulo(s32, s32);
void actorChooseNextState(Obj *);

void func_0801A768(Obj *obj) {
    Sprite *s;
    u32 anim;
    u32 zero;

    obj->m44 = randModulo(randNext(), 3);
    s = obj->sprite;
    anim = 1;
    zero = 0;
    s->anim = anim;
    s->frame = zero;
    s->timer = zero;
    s->flags &= ~8;
    obj->update = actorChooseNextState;
}

