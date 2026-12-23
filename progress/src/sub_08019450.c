typedef struct { u8 pad0[0xC]; u8 fC; } Spr;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(void); u8 pad24[4];
    u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:1; u8 b5:1; u8 b6:2;
    u8 pad29[0x1B]; s32 m44; s32 m48; u8 pad4C[0x1C]; s32 m68; s32 m6C; s32 m70;
};
extern void sub_080199B4(void);
extern void sub_080193A4(void);
u32 objActorOutOfRange(Obj *, s32, s32);

void sub_08019450(Obj *o) {
    Obj *self = o;
    u32 r;

    if (o->m44 != 0) {
        o->m44--;
        o->m20 = sub_080199B4;
    } else {
        r = objActorOutOfRange(o, 4, 4);
        if (r != 0) {
            if (r & 1) {
                o->m70 = 0x200;
                o->b5 = 1;
            } else if (r & 2) {
                o->m70 = 0x200;
                o->b5 = 0;
            } else {
                o->m70 = 0;
                if (r & 4) {
                    o->b3 = 1;
                    o->m18->fC |= 1;
                    o->m48 = 4;
                } else {
                    o->b3 = 0;
                    o->m18->fC &= 0xFE;
                    o->m48 = 8;
                }
                self->m68 = 0x200;
                o->m20 = sub_080193A4;
            }
        }
    }
}
