struct Obj;
struct Sub18 { u8 pad0[0xC]; u8 mC; u8 padD; u16 mE; u8 pad10[2]; u16 m12; };
struct Arg { u8 pad0[0x10]; u16 *m10; u8 pad14[4]; struct Sub18 *m18; u8 pad1C[4]; s32 m20; u8 pad24[4]; u16 m28; u16 m2A; u8 pad2C[8]; s32 m34; u8 pad38[4]; s32 m3C; u8 m40; };
extern u16 *D_03005040;
extern u32 D_03000000;
extern s32 D_03005050[];
extern u8 D_03004B20;
struct Sub18 *sub_0801BDEC(s32, void *);
void sub_08007080(void *, u16 *, u8);

void sub_08007BD4(struct Arg *arg0) {
    u32 p;
    u32 base;
    s32 zero;
    u32 *bp;
    u16 **pp;

    pp = &D_03005040;
    bp = &D_03000000;
    p = (u32)*pp;
    do { base = *bp; } while (0);
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }
    arg0->m3C = D_03005050[arg0->m34];
    arg0->m18 = sub_0801BDEC(0x13, &D_03004B20);
    { u16 x = arg0->m28; struct Sub18 *q = arg0->m18; do { do { do { zero = 0; } while (0); } while (0); } while (0); q->mE = x; }
    { u32 h = *(u16 *)arg0->m10; if (h & 0x10000) h = 0; }
    arg0->m18->m12 = arg0->m2A;
    arg0->m18->mC |= 0x10;
    sub_08007080((void *)p, arg0->m10, arg0->m34);
    arg0->m40 |= 2;
    do { do { do { arg0->m20 = zero; } while (0); } while (0); } while (0);
}
