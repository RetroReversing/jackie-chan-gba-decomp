
s32 sub_08003964(void);
s32 sub_0800397C(s32, s32);
extern void sub_080116FC(void);

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Obj;

typedef struct {
    u8 pad0[0x18];
    Obj *m18;
    u8 pad1C[4];
    void (*m20)(void);
    u8 pad24[0x20];
    s32 m44;
    s32 m48;
} Arg;

typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;

void sub_08010FFC(Arg *arg0)
{
    Obj *o;
    s32 x, y;
    u32 a, b;

    arg0->m18->mC |= 0x40;
    o = arg0->m18;
    o->m8 = 0xF;
    o->m9 = 0;
    o->mB = 0;
    o->mC &= 0xF7;
    a = ((Range *)0x030053A8)->m0;
    b = ((Range *)0x030053A8)->m2;
    if (a < b) { s32 d = b - a; x = sub_0800397C(sub_08003964(), d) + a; }
    else if (b < a) { s32 d = a - b; x = sub_0800397C(sub_08003964(), d) + b; }
    else { x = a; }
    a = ((Range *)0x030053A8)->m4;
    b = ((Range *)0x030053A8)->m6;
    if (a < b) { s32 d = b - a; y = sub_0800397C(sub_08003964(), d) + a; }
    else if (b < a) { s32 d = a - b; y = sub_0800397C(sub_08003964(), d) + b; }
    else { y = a; }
    arg0->m44 = x;
    arg0->m48 = y;
    arg0->m20 = sub_080116FC;
}
