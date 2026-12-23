typedef struct Obj Obj;
struct Obj {
    u8 pad0[4];
    u8 count;
    u8 pad5[0x1B];
    void *state;
    u8 pad24[4];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 2;
    u8 pad2C[0x2C];
    s32 flags;
    u8 pad5C[0xC];
    s32 m68;
    s32 m6C;
    s32 m70;
};
extern s32 sub_080098B0(Obj *, s32, s32);
extern void sub_080117D0(Obj *);
extern void sub_080118E0(void);
extern void sub_080118FC(void);

static inline void stopOnWall(Obj *o) {
    s32 f = o->flags;
    if ((f & 0x404) && o->b3)
        o->m68 = 0;
    else if ((f & 0x202) && !o->b3)
        o->m68 = 0;
    if ((f & 0x808) && o->b5)
        o->m70 = 0;
    else if ((f & 0x1010) && !o->b5)
        o->m70 = 0;
}

void sub_0800FD2C(Obj *obj) {
    Obj *self = obj;
    s32 f;
    s32 bit;

    if (sub_080098B0(obj, 0x46, 0xA) && (obj->m68 || obj->m6C || obj->m70)) {
        if (--obj->count == 0) {
            obj->state = sub_080118E0;
            return;
        }
    } else {
        do { obj->state = sub_080118FC; } while (0);
        return;
    }
    f = self->flags;
    if ((f & 0x404) && self->b3)
        self->m68 = 0;
    else if ((f & 0x202) && !self->b3)
        self->m68 = 0;
    if ((f & 0x808) && self->b5)
        self->m70 = 0;
    else if ((f & 0x1010) && !self->b5)
        self->m70 = 0;
    bit = 1;
    bit &= f;
    if (!bit)
        sub_080117D0(obj);
}
