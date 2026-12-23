typedef struct { u8 m0; u8 pad1[3]; u8 m4; u8 m5; u8 pad6[0x1A]; s32 m20; u8 pad24[0x38]; u32 m5C; u32 m60; u32 m64; } Obj;
extern u32 D_03000000;
extern u8 D_083C527C[];
u16 *sub_0800950C(s32, u16, u16, u16);


void sub_0801596C(Obj *arg0) {
    Obj *o = arg0;

    switch (arg0->m4) {
    case 0:
        break;
    case 1:
        sub_0800950C(0x2A, o->m5C >> 8, o->m60 >> 8, o->m64 >> 8);
        break;
    case 2:
        sub_0800950C(0x2B, o->m5C >> 8, o->m60 >> 8, o->m64 >> 8);
        break;
    case 3:
        { u32 e; u32 b; u16 *t = sub_0800950C(0x2C, o->m5C >> 8, o->m60 >> 8, o->m64 >> 8); b = D_03000000; e = (u32)t; if (e) { e = *(u16 *)e; if (e & 0x10000) b = 0; e += b; } b = arg0->m5; ((Obj *)e)->m5 = b; }
        break;
    case 4:
        break;
    case 5:
        sub_0800950C(D_083C527C[arg0->m5], o->m5C >> 8, o->m60 >> 8, o->m64 >> 8);
        break;
    }
    {
        s32 f = 4;
        f |= arg0->m0;
        arg0->m20 = 0;
        f |= 8;
        arg0->m0 = f;
    }
}
