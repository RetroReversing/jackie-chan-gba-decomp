typedef struct Obj Obj;
typedef void (*Func)(Obj *);
struct Obj {
    u8 pad0[4];
    u8 b4;
    u8 b5;
    u8 pad6[0xE];
    s32 kind;
    s32 handle;
    u8 pad1C[0xF];
    u8 b2B;
    u8 pad2C[8];
    Func f34;
    Func f38;
    Func f3C;
    Func f40;
    u8 pad44[0x44];
    Func f88;
    Func f8C;
    u8 pad90[4];
    Func f94;
};

extern u8 D_03004B20[];
extern s32 D_03000C50;
s32 sub_0801BDEC(s32, s32);
void sub_080123E0(Obj *);
void sub_080123E4(Obj *);
void sub_08011D48(Obj *);
void sub_080123E8(Obj *);
void sub_080123BC(Obj *);
void sub_08011A68(Obj *);
void sub_080122A8(Obj *);
void sub_080122CC(Obj *);
void sub_08012300(Obj *);
void sub_08012320(Obj *);
void sub_08012350(Obj *);
void sub_08012380(Obj *);

static inline void SetHandle(Obj *o, s32 id) {
    o->handle = sub_0801BDEC(id, 0x03004B20);
}

void sub_08011E00(Obj *arg0) {
    Obj *obj = arg0;
    s32 anim;
    Func init;

    arg0->f34 = sub_080123E0;
    arg0->f38 = sub_080123E4;
    arg0->f3C = sub_08011D48;
    arg0->f40 = sub_080123E8;
    arg0->f88 = sub_080123BC;
    arg0->f8C = 0;
    arg0->f94 = sub_08011A68;
    D_03000C50 = 0;
    switch (arg0->kind) {
    case 0x56:
        anim = 0x6E;
        init = sub_08012380;
        arg0->b4 = 8;
        obj->b2B = arg0->b5 = 0xA;
        break;
    case 0x57:
        anim = 0x69;
        init = sub_080122CC;
        arg0->b4 = 1;
        obj->b2B = 5;
        break;
    case 0x58:
        anim = 0x67;
        init = sub_08012300;
        arg0->b4 = 8;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x59:
        anim = 7;
        init = sub_08012380;
        arg0->b4 = 8;
        obj->b2B = arg0->b5 = 0xA;
        break;
    case 0x5A:
        anim = 0x7D;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x5B:
        anim = 0xE;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x5C:
        anim = 0x5A;
        init = sub_08012380;
        arg0->b4 = 8;
        obj->b2B = arg0->b5 = 0xA;
        break;
    case 0x5D:
        anim = 0xF;
        init = sub_080122A8;
        obj->b2B = arg0->b4 = 0;
        arg0->b5 = 5;
        break;
    case 0x5E:
        anim = 0x10;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x5F:
        anim = 0x1F;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x60:
        anim = 0x21;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x61:
        anim = 0x2C;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x62:
        anim = 0x35;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x63:
        anim = 0x51;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x64:
        anim = 0x5F;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x65:
        anim = 0x72;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x66:
        anim = 0x85;
        init = sub_080122A8;
        arg0->b4 = 0;
        obj->b2B = arg0->b5 = 5;
        break;
    case 0x67:
        anim = 0x70;
        init = sub_08012320;
        arg0->b4 = 1;
        obj->b2B = 5;
        break;
    case 0x68:
        anim = 0x40;
        init = sub_08012350;
        arg0->b4 = 1;
        obj->b2B = 5;
        break;
    default:
        anim = 0;
        init = 0;
        break;
    }
    SetHandle(arg0, anim);
    if (init != 0) {
        init(arg0);
    }
}
