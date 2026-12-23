typedef struct { u8 pad0[0xC]; u8 flags; } Anim;
typedef struct Obj { u8 flags; u8 pad1[0x17]; Anim *anim; u8 pad1C[4]; void (*state)(struct Obj *); } Obj;
typedef struct { u8 pad0[0x20]; void (*state)(void *); u8 pad24[0x34]; u32 flags; u8 pad5C[0xC]; u32 timer; } Mgr;
extern u32 D_03000000;
extern u16 *D_03003E1C;
void sub_08018304(u32 *, u8, u32);
s32 sub_08018F94(u16);
void sub_0800C108(void *);

void sub_080195E4(Obj *obj) {
    s32 held0_ = 0;
    u32 p;
    u32 base;
    Mgr *self;
    Anim *anim;
    {
        u16 **slot = &D_03003E1C;
        u32 *anchor = &D_03000000;
        p = (u32)*slot;
        do { base = *anchor; } while (0);
    }
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }
    self = (Mgr *)p;
    anim = obj->anim;
    do { } while (0);
    if (anim->flags & 8) anim->flags |= 0x10;
    if (!(((Mgr *)p)->flags & 1)) {
        sub_08018304(&((Mgr *)p)->timer, 0x20, 0x500);
    } else {
        if (self->state == 0) {
            sub_08018F94(0x22);
            self->state = sub_0800C108;
        }
        if (obj->anim->flags & 8) {
            { u8 f = 4; f |= obj->flags; obj->state = 0; f |= 8; obj->flags = f; }
        }
    }
}
