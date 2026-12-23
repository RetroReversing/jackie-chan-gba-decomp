typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Anim;
typedef struct Obj { u8 pad0[4]; u8 m4; u8 m5; u8 pad6[0x12]; Anim *sprite; u8 pad1C[4]; void (*func)(struct Obj *);
 u8 pad24[5]; u8 b29_lo:2; u8 bit2:1; u8 b29_hi:5; u8 pad2A[0x5A]; u16 *child; } Obj;
extern u32 D_03000000;
extern u8 D_030053C0[][12];
extern void sub_08014AE0(Obj *);

void sub_08013410(Obj *obj) {
    Obj *self = obj;
    Obj *child;
    u32 p;
    u32 base;
    u16 **slot = &obj->child;
    {
        u32 *anchor = &D_03000000;
        p = (u32)*slot;
        do { base = *anchor; } while (0);
    }
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000)
            base = 0;
        p += base;
    }
    child = (Obj *)p;
    {
        s32 n = D_030053C0[obj->m5][0];
        n += 9;
        do {
            Anim *anim = obj->sprite;
            if (anim->anim != n) {
                anim->anim = n;
                anim->frame = 0;
                anim->timer = 0;
                anim->flags &= 0xF7;
            }
        } while (0);
    }
    { u16 *c; do { do { do { do { c = *slot; } while (0); } while (0); } while (0); } while (0); if (c) {
        Anim *anim = child->sprite;
        if (anim->anim != 3) {
            anim->anim = 3;
            anim->frame = 0;
            anim->timer = 0;
            anim->flags &= 0xF7;
        }
    }
    }
    if (--obj->m4 == 0) {
        self->bit2 = 0;
        obj->func = sub_08014AE0;
    }
}
