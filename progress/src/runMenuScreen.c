typedef struct Obj Obj;
typedef struct { u16 m0; u8 pad2[0x32]; void (*m34)(Obj *); s32 (*m38)(Obj *); } Desc;
struct Obj { s8 m0; u8 pad1[3]; Desc *m4; u8 m8; u8 pad9[0x13]; u16 m1C; };
typedef struct { u8 pad0[2]; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u8 pad8[4]; u16 mC; u16 mE; u16 m10; u8 pad12[2]; void *m14; void *m18; u8 pad1C[0x14]; void *m30; } Disp;
typedef struct { u8 b[1]; } Rec4B20;
extern Obj D_030050E0;
extern Disp D_03004AE0;
extern Rec4B20 D_03004B20;
extern u8 D_03000BE7;
extern u8 D_03000BE8;
void sub_08008CF0(Obj *, s32);
void sub_08008C60(u16 *);
void sub_08008548(u16, u8, u16 *);
void sub_08008D44(Obj *);
void sub_080085F0(Obj *);
void sub_0801BE90(Rec4B20 *, s32);
void sub_0801CCBC(Disp *);
void sub_0801CCD6(Disp *);
void sub_0801BBBA(Rec4B20 *);
void sub_080048A4(s32);
void sub_08004980(void);
void sub_0800446C(void);
void sub_08008D1C(Obj *, s32);
void sub_0801E2D4(void *, void *, u32);

static inline void setLv(Disp *p, u8 v) { p->m10 = 0; p->m2 = v; p->m3 = v; }
/**
 * Runs a menu screen until the player makes a choice and returns the chosen value (the menu's m1C
 * field). It sets up the menu from the given id, runs its per-frame and input callbacks each frame,
 * and resets the display records around each run. Called by runSequenceFromStart.
 */
u16 runMenuScreen(s32 arg0) {
    u16 pal[256];
    u32 fill;
    s32 flag;
    Disp *d;
    Rec4B20 *k;

    sub_08008CF0(&D_030050E0, arg0);
    sub_08008C60(pal);
    while (D_030050E0.m0 != -1) {
        if (D_030050E0.m4->m34)
            D_030050E0.m4->m34(&D_030050E0);
        sub_08008548(D_030050E0.m4->m0, D_030050E0.m8, pal);
        D_03000BE8 = 0;
        sub_08008D44(&D_030050E0);
        sub_080085F0(&D_030050E0);
        k = &D_03004B20;
        sub_0801BE90(k, 0);
        d = &D_03004AE0;
        sub_0801CCBC(d);
        do { } while (0);
        {
            u8 level = 0x1F;
            void *p = D_03004AE0.m30;
            D_03004AE0.m14 = pal;
            D_03004AE0.mC |= 0xFFFF;
            if (p) {
                d->m18 = p;
                d->mE |= 0xFFFF;
            }
            d->m2 = level;
            d->m3 = level;
            d->m6 = 1;
        }
        sub_0801CCD6(d);
        sub_0801BBBA(k);
        D_03000BE7 = 2;
        flag = 1;
        do {
            sub_080048A4(1);
            sub_08004980();
            sub_0800446C();
            sub_0801BE90(&D_03004B20, 0);
            if (D_030050E0.m4->m38) {
                s32 r = (s8)D_030050E0.m4->m38(&D_030050E0);
                if (r != D_030050E0.m0) {
                    sub_08008D1C(&D_030050E0, r);
                    flag = 0;
                }
            }
        } while (flag);
        D_03000BE7 = 1;
        do {
            sub_080048A4(1);
            sub_0800446C();
            sub_0801BE90(&D_03004B20, 0);
        } while (1 & D_03000BE7);
        sub_08008D44(&D_030050E0);
        if (D_030050E0.m0 == -1)
            break;
        fill = 0;
        sub_0801E2D4(&fill, pal + 16, 0x01000078);
        {
            u8 level = 0x1F;
            D_03004AE0.m14 = pal;
            D_03004AE0.mC = 0xFFFF;
            D_03004AE0.m2 = level;
            D_03004AE0.m3 = level;
            D_03004AE0.m6 = 1;
        }
        sub_0801CCD6(&D_03004AE0);
    }
    setLv(&D_03004AE0, 0x1F);
    D_03004AE0.mC = 0xFFFF;
    D_03004AE0.mE = 0;
    D_03004AE0.m6 = 9;
    sub_0801CCD6(&D_03004AE0);
    return D_030050E0.m1C;
}
