extern u32 sub_08021324(u32, u32);
extern void sub_080188EC(void);

typedef struct Obj {
    u8 pad0[0x20];
    void (*m20)(void);
    u8 pad24[4];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
    u8 pad29[0x1B];
    u32 m44;
    u8 pad48[0x14];
    u32 m5C;
    u8 pad60[4];
    u32 m64;
    u32 m68;
    u32 m6C;
    u32 m70;
} Obj;

extern void sub_080182DC(Obj *, Obj *);
extern u16 *D_03003E1C;
extern u8 *D_03000000;

void sub_08018588(Obj *self) {
    u32 *hp = (u32 *)&D_03003E1C;
    u32 *bp = (u32 *)&D_03000000;
    u32 p = *hp;
    u32 base;
    u32 dy, dx;

    do { base = *bp; } while (0);
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000)
            base = 0;
        p += base;
    }
    sub_080182DC(self, (Obj *)p);
    self->f1 = 0;
    self->f0 = 0;
    self->f4 = 0;
    self->m6C = 0x100;
    if (self->m64 > ((Obj *)p)->m64) {
        dy = self->m64 - ((Obj *)p)->m64;
        self->f5 = 0;
    } else {
        dy = ((Obj *)p)->m64 - self->m64;
        self->f5 = 1;
    }
    dx = -(self->m5C) + ((Obj *)p)->m5C;
    if (self->m5C > ((Obj *)p)->m5C)
        dx = self->m5C - ((Obj *)p)->m5C;
    if (dx > dy) {
        self->m70 = sub_08021324(dy, sub_08021324(dx >> 8, 3));
        self->m68 = 0x300;
    } else {
        self->m68 = sub_08021324(dx, sub_08021324(dy >> 8, 3));
        self->m70 = 0x300;
    }
    self->m44 = 0xA0;
    self->m20 = sub_080188EC;
}
