typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x14]; s32 m14; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *);
    u8 pad28[0x1C]; s32 m44; u8 pad48[0x1C]; s32 m64; u8 pad68[0x71]; u8 mD9; };
void sub_0800311C(u8);
void sub_080099DC(s32);
void sub_08018F94(s32);
void sub_08009A10(Obj *);
void sub_0800F188(Obj *);
extern u32 D_03000000;
extern u16 *D_03003E1C;

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

void sub_0800F0F4(Obj *arg) {
    Obj *o;
    u32 p;
    u32 base;
    u32 *anchor;
    u16 **slot;
    do { do { do { o = arg; } while (0); } while (0); } while (0);
    slot = &D_03003E1C;
    anchor = &D_03000000;
    p = (u32)*slot;
    do { base = *anchor; } while (0);
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }

    if (arg->m14 == 0x29) {
        sub_08018F94(0x37);
        if (((Obj *)p)->mD9 <= 4) {
            ((Obj *)p)->mD9++;
            sub_0800311C(((Obj *)p)->mD9);
        }
    } else {
        if (arg->m14 == 0x2B)
            sub_08018F94(0x37);
        else
            sub_08018F94(0x38);
        do { sub_080099DC(o->m44); } while (0);
    }
    o->m64 = ((Obj *)p)->m64 - 0x100;
    do { set_anim(arg->m18, 1); } while (0);
    do { arg->m24 = sub_0800F188; } while (0);
    arg->m20 = sub_08009A10;
    arg->m20(arg);
}
