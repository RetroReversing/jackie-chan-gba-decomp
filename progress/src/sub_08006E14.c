struct Obj { u8 pad0[0x14]; u8 m14; u8 pad15[7]; u16 m1C; };
struct G { u8 pad0[0xC]; struct Obj *mC; struct Obj *m10; u8 pad14[4]; struct Obj *m18; };
extern u8 D_03000B50;
extern u16 D_03000B52;
extern u16 D_03000B54;
extern struct G gSpriteTable;

void sub_08006E14(void) {
    if (D_03000B50 == 3) {
        u32 a = D_03000B52 >> 7;
        u32 b = D_03000B54 >> 7;
        D_03000B52 -= a;
        D_03000B54 -= b;
        gSpriteTable.mC->m1C = D_03000B52;
        gSpriteTable.m18->m1C = D_03000B54;
    }
    if (gSpriteTable.m10->m14 & 2) {
        gSpriteTable.m18->m1C = D_03000B54;
    } else {
        gSpriteTable.m18->m1C = D_03000B54 + gSpriteTable.m10->m1C;
    }
}
