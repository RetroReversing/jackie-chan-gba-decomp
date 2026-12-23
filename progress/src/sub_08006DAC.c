extern void sub_0800727C();
extern void sub_080079C8();
extern void sub_080079E0();

struct Obj {
    u8 pad0[0x14];
    u8 m14;
    u8 pad15[3];
    u8 m18;
    u8 pad19[3];
    u16 m1C;
    u16 m1E;
};
struct G { u8 pad0[0x18]; struct Obj *m18; };
struct Arg { u8 pad0[0x20]; void *m20; void *m24; };
extern struct G gSpriteTable;
extern void *D_03000B48;
extern s32 D_03000B4C;

void sub_08006DAC(struct Arg *arg0) {
    gSpriteTable.m18->m14 |= 4;
    gSpriteTable.m18->m18 |= 4;
    gSpriteTable.m18->m14 |= 2;
    gSpriteTable.m18->m18 |= 2;
    gSpriteTable.m18->m1C = 0x50;
    gSpriteTable.m18->m1E = 0x40;
    D_03000B48 = sub_080079E0;
    {
    s32 st = 2;
    void *cb = sub_080079C8;
    D_03000B4C = st;
    arg0->m24 = cb;
    }
    arg0->m20 = sub_0800727C;
}
