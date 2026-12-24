typedef struct {
    u8 pad0[0x28];
    u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1;
    u8 pad29[0x5C - 0x29];
    u32 x;
    u32 y60;
    u32 y;
    s32 vx68;
    s32 v6c;
    s32 v70;
} Obj;
typedef struct { u8 pad0[0x20]; void *next; u8 pad24[0x5C - 0x24]; u32 x; u32 pad60; u32 y; } Self;
extern u16 *D_03003E1C;
extern u32 D_03000000;
extern void sub_08017828(void);
u8 sub_080181F4(void *, void *, s32, s32, s32, s32);
void sub_08018304(void *, s32, s32);

void actorChaseTargetCb(Self *self) {
    u16 **slot = &D_03003E1C;
    u32 *anchor = &D_03000000;
    u32 o;
    u32 base;

    o = (u32)*slot;
    do { base = *anchor; } while (0);
    if (o != 0) {
        o = *(u16 *)o;
        if (o & 0x10000) o = 0;
        o += base;
    }
    if (!sub_080181F4(self, (void *)o, 10, 3, 10, 0)) {
        self->next = sub_08017828;
    }
    if (((Obj *)o)->x > self->x) {
        ((Obj *)o)->b3 = 1;
    } else {
        ((Obj *)o)->b3 = 0;
    }
    if (((Obj *)o)->y60 > 0x4100) {
        ((Obj *)o)->y60 = 0x4100;
        ((Obj *)o)->v6c = 0;
    }
    sub_08018304(&((Obj *)o)->vx68, 0x20, 0x500);
    if (self->y > ((Obj *)o)->y) {
        ((Obj *)o)->b5 = 1;
        ((Obj *)o)->v70 = (self->y - ((Obj *)o)->y) >> 4;
    } else {
        ((Obj *)o)->b5 = 0;
        ((Obj *)o)->v70 = (((Obj *)o)->y - self->y) >> 4;
    }
}
