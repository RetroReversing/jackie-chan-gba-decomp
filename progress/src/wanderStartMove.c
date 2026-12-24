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
extern const u8 D_083C5260[];
s32 sub_08003964(void);
s32 sub_0800397C(s32, s32);
void sub_0800FD2C(Obj *);

static inline void SetAnim(Anim *anim, u8 id)
{
    anim->id = id;
    anim->frame = 0;
    anim->timer = 0;
    ((u8 *)anim)[0xC] &= 0xF7;
}

static inline u32 Rand(u32 n)
{
    return sub_0800397C(sub_08003964(), n);
}

void wanderStartMove(Obj *obj, s32 x, s32 z)
{
    Obj *self = obj;
    s32 stop;
    Obj *other;
    u32 base;
    u16 **anchor = &obj->handle;
    u32 *bank = &gRelocBase;

    other = (Obj *)*anchor;
    do { base = *bank; } while (0);
    if (other != 0) { other = (Obj *)(u32)*(u16 *)other; if ((u32)other & 0x10000) base = 0; other = (Obj *)((u8 *)other + base); }
    stop = 0;
    if (!(obj->flags & 0x808) && Rand(0xFF) <= 0x7E)
        obj->b5 = 1;
    else if (!(self->flags & 0x1010))
        self->b5 = 0;
    else
        do { stop = 1; } while (0);
    if (!(self->flags & 0x404) && Rand(0xFF) <= 0x7E) {
        self->b3 = 1;
        ((u8 *)obj->anim)[0xC] |= 1;
    } else if (!(self->flags & 0x202)) {
        self->b3 = 0;
        ((u8 *)obj->anim)[0xC] &= 0xFE;
    } else
        do { stop |= 2; } while (0);
    if (stop == 3) {
        self->vx = 0;
        self->vy = 0;
        self->vz = 0;
    } else {
        {
            Anim *anim;
            u8 id = D_083C5260[self->handle != 0 ? 3 : 2];
            anim = obj->anim;
            if (anim->id != id)
                SetAnim(anim, id);
        }
        if (self->handle != 0 && other->anim->id != 3) {
            Anim *a = other->anim;
            u8 z = 0;
            a->id = 3; a->frame = z; a->timer = z; ((u8 *)a)[0xC] &= 0xF7;
        }
        self->vx = x;
        self->vz = z;
        obj->timer = 0x78;
        obj->callback = sub_0800FD2C;
        obj->callback(obj);
    }
}
