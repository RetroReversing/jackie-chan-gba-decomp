typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[7]; u8 m2B; u8 pad2C[0x3C]; s32 m68; u8 pad6C[0x74]; s32 mE0; u8 padE4[0x14]; s32 mF8; };
typedef struct { u8 b0; u8 b1; } Pair;
extern Pair D_0300502C;
extern u16 D_08022658;
void sub_0800DBF8(Obj *);

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void set_state(Obj *o, s32 v) { o->mE0 = v; }

void sub_0800DAF8(Obj *arg) {
    Obj *o = arg;
    Pair *p = &D_0300502C;
    set_anim(o->m18, 0x2C);
    o->m2B = p->b1;
    set_state(o, 0x13);
    o->mF8++;
    o->m68 = D_08022658;
    o->m20 = sub_0800DBF8;
}
