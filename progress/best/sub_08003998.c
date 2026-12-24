typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Obj;
typedef struct { u8 pad0[4]; u8 m4; u8 m5; u8 pad6[2]; u16 *m8; u8 padC[8]; } Entry;
typedef struct { u8 pad0[4]; u8 m4; u8 m5; u8 pad6[2]; u16 *m8; u8 padC[4]; u8 m10; } Menu;

void sub_08018F94(s32);
void sub_0800418C(void);
void sub_08018EB4(void);

extern u16 gKeysPressed;
extern u8 D_03000B38;
extern Entry D_03004B70[];
extern s32 D_03003E60;
extern u32 gRelocBase;

static inline Obj *resolve(u16 **slot, u32 *anchor) {
    u16 *h;
    u32 base;
    h = *slot;
    do { base = *anchor; } while (0);
    if (h)
        h = (u16 *)(*h + base);
    return (Obj *)h;
}

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void moveCursor(u8 next) {
    Entry *e;
    e = &D_03004B70[D_03000B38];
    set_anim(resolve(&e->m8, &gRelocBase)->m18, e->m4);
    D_03000B38 = next;
    e = &D_03004B70[D_03000B38];
    set_anim(resolve(&e->m8, &gRelocBase)->m18, e->m5);
    sub_08018F94(0x32);
}

s32 sub_08003998(Menu *m) {
    if (gKeysPressed & 0x40) {
        s32 n;
        if (D_03000B38 == 0)
            n = 2;
        else
            n = D_03000B38 - 1;
        do { moveCursor(n); } while (0);
    } else if (gKeysPressed & 0x80) {
        u8 n;
        if (D_03000B38 == 2)
            n = 0;
        else
            n = D_03000B38 + 1;
        moveCursor(n);
    } else if (gKeysPressed & 1) {
        m->m10 = 1 - m->m10;
        if (m->m10) {
            m->m4 = 1;
            m->m5 = 2;
            D_03003E60 = -1;
            sub_0800418C();
        } else {
            m->m4 = 3;
            m->m5 = 4;
            D_03003E60 = 0;
            sub_08018EB4();
        }
        set_anim(resolve(&m->m8, &gRelocBase)->m18, m->m5);
        sub_08018F94(0x30);
    }
    return D_03003E60;
}

