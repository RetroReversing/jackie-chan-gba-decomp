typedef struct {
    u8 pad0[4];
    u8 kind;
    u8 pad5[0xF];
    s32 state;
    u8 pad18[0x2C];
    s32 timer;
    s32 step;
    u8 pad4C[0x10];
    u32 x;
} Actor;

extern u32 D_03000000;
extern u16 *D_03003E1C;
extern u8 D_08022C84[][5];
s32 sub_08009834(Actor *, s32, s32);
s32 sub_0802139C(s32, s32);

static inline void *Resolve(u16 **slot, u32 *bank)
{
    u16 *h;
    u32 base;
    h = *slot;
    do { base = *bank; } while (0);
    if (h != 0) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000)
            h = 0;
        h = (u16 *)((u32)h + base);
    }
    return h;
}

s32 sub_08015B08(Actor *self)
{
    Actor *target = Resolve(&D_03003E1C, &D_03000000);

    switch (self->state) {
    case 0x37:
        if (self->timer == 0) {
            self->step++;
            self->step = sub_0802139C(self->step, 5);
            self->timer = D_08022C84[self->kind][self->step];
            return -1;
        }
        break;
    case 0x4C:
        if ((target->x >> 8) < (self->x >> 8) && sub_08009834(self, 0x78, 8) == 0) {
            if (self->timer == 0) {
                self->timer = 0x3C;
                return -1;
            }
        }
        break;
    }
    if (self->timer != 0)
        self->timer--;
    return 0;
}
