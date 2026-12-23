typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 fc; } Sub;
typedef struct Obj {
    u8 flags;
    u8 pad1[3];
    u8 m4;
    u8 pad5[0xF];
    s32 m14;
    Sub *sub;
    u8 pad1C[4];
    void (*f20)(void);
    u8 pad24[0x10];
    void (*f34)(void);
    void (*f38)(void);
    void (*f3C)(void);
    void (*f40)(void);
    s32 m44;
    s32 m48;
} Obj;
extern void sub_08015D20(void);
extern void sub_08015D24(void);
extern void sub_08015D28(void);
extern void sub_08015D2C(void);
extern void sub_08015C34(void);
extern void sub_08015CDC(void);
extern Sub *sub_0801BDEC(s32, void *);
extern s32 sub_08003964(void);
extern s32 sub_0800397C(s32, s32);
extern u8 D_03004B20[];

void sub_08015A74(Obj *arg0) {
    s16 kind;
    Obj *o;
    void (*fn)(void);
    Sub *p;

    kind = 0;
    o = arg0;
    arg0->f34 = sub_08015D20;
    arg0->f38 = sub_08015D24;
    arg0->f3C = sub_08015D28;
    arg0->f40 = sub_08015D2C;
    switch (arg0->m14) {
    case 0x4C:
        kind = 0x41;
        fn = sub_08015C34;
        break;
    case 0x37:
        kind = 0x71;
        fn = sub_08015CDC;
        break;
    default:
        fn = 0;
        break;
    }
    arg0->sub = sub_0801BDEC(kind, D_03004B20);
    arg0->m4 = sub_0800397C(sub_08003964(), 3);
    o->m44 = 0;
    o->m48 = sub_0800397C(sub_08003964(), 5);
    arg0->flags |= 0x10;
    p = arg0->sub;
    p->m8 = 0;
    p->m9 = 0;
    p->mB = 0;
    p->fc &= 0xF7;
    arg0->f20 = fn;
}
