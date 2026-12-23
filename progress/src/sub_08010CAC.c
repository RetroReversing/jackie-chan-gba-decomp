typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Anim;
typedef struct { u8 pad0[4]; u8 m4; u8 pad5[0x13]; Anim *m18; } Obj;
typedef struct Arg { u8 pad0[0x18]; Anim *m18; u8 pad1C[4]; void (*m20)(struct Arg *); void (*m24)(void); u8 pad28[0x5C]; u16 *m84; } Arg;
extern u32 D_03000000;
extern void sub_08009A10(Arg *);
extern void sub_08011B30(void);

void sub_08010CAC(Arg *a)
{
    Obj *obj;
    Anim *anim;
    Anim *anim2;
    u32 p;
    u32 base;

    {
        u16 **slot = &a->m84;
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
    obj = (Obj *)p;
    do {
        anim = a->m18;
        if (anim->m8 != 0x23) {
            anim->m8 = 0x23;
            anim->m9 = 0;
            anim->mB = 0;
            anim->mC &= 0xF7;
        }
    } while (0);
    anim2 = ((Obj *)p)->m18;
    if (anim2->m8 != 4) {
        anim2->m8 = 4;
        anim2->m9 = 0;
        anim2->mB = 0;
        anim2->mC &= 0xF7;
    }
    obj->m4 |= 4;
    do { do { do {
    a->m24 = sub_08011B30;
    a->m20 = sub_08009A10;
    a->m20(a);
    } while (0); } while (0); } while (0);
}
