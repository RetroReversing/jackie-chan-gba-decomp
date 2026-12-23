typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 cf;
    u8 padD[3];
    u8 f;
} Sub_08016398;
typedef struct {
    u8 pad0[0x18];
    Sub_08016398 *m18;
    u8 pad1C[4];
    void *m20;
    u8 pad24[5];
    u8 g0 : 1, g1 : 1, g2 : 1, g3 : 5;
    u8 pad2A[2];
    u8 m2C;
    u8 pad2D[0x17];
    s32 m44;
    s32 m48;
} Obj_sub_08016398;

s32 sub_08003964();
s32 sub_0800397C(s32, s32);
extern void sub_08015DD4(void);

void sub_08016398(Obj_sub_08016398 *arg0) {
    s32 x;
    s32 y;
    Sub_08016398 *p;
    arg0->m18->f &= 0xF7;
    p = arg0->m18;
    p->m8 = 0;
    p->m9 = 0;
    p->mB = 0;
    p->cf &= 0xF7;
    arg0->g2 = 0;
    arg0->m2C = 0x50;
    x = sub_0800397C(sub_08003964(), 0xE0) + 0xD0;
    y = sub_0800397C(sub_08003964(), 0xAF) + 0x50;
    arg0->m44 = x;
    arg0->m48 = y;
    arg0->m20 = sub_08015DD4;
}
