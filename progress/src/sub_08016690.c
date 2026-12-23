typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 fc; } Sub;
typedef struct Obj {
    u8 flags;
    u8 pad1[3];
    u8 m4;
    u8 m5;
    u8 pad6[0xE];
    s32 m14;
    Sub *sub;
    u8 pad1C[4];
    void (*f20)(void);
    u8 pad24[5];
    u8 b0 : 3; u8 b3 : 1; u8 b4 : 4;
    u8 pad2A[0xA];
    void (*f34)(void);
    void (*f38)(void);
    void (*f3C)(void);
    void (*f40)(void);
    s32 m44;
    s32 m48;
    u8 pad4C[0x3C];
    void (*f88)(void);
    void (*f8C)(void);
    void (*f90)(void);
    void (*f94)(void);
} Obj;
extern void sub_080168C0(void);
extern void sub_0801693C(void);
extern void sub_08016948(void);
extern void sub_08016954(void);
extern void sub_080168AC(void);
extern void sub_08016738(void);
extern void sub_08011A68(void);
extern void sub_08016784(void);
extern Sub *poolAllocRecord(s32, void *);
extern u8 D_03004B20[];

void sub_08016690(Obj *arg0) {
    s16 kind;
    Obj *o;
    Sub *p;
    u8 v;

    o = arg0;
    arg0->f34 = sub_080168C0;
    arg0->f38 = sub_0801693C;
    arg0->f3C = sub_08016948;
    arg0->f40 = sub_08016954;
    arg0->f88 = sub_080168AC;
    arg0->f8C = 0;
    arg0->f90 = sub_08016738;
    arg0->f94 = sub_08011A68;
    switch (arg0->m14) {
    case 0x46:
        kind = 0x58;
        arg0->b3 = 0;
        break;
    case 0x4B:
        kind = 0x33;
        arg0->b3 = 0;
        break;
    default:
        kind = 0;
        arg0->b3 = 0;
        break;
    }
    arg0->sub = poolAllocRecord(kind, D_03004B20);
    p = arg0->sub;
    p->m8 = arg0->m4;
    p->m9 = 0;
    p->mB = 0;
    p->fc &= 0xF7;
    v = arg0->m5;
    arg0->sub->m9 = v;
    o->m48 = 0;
    arg0->f20 = sub_08016784;
}
