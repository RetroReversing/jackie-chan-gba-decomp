extern void sub_080044F4(void *, s32);
extern s32 D_03000B40;
extern s32 D_03000B44;
extern s32 D_03000B48;
extern s32 D_03005040;
extern const s32 D_08022640;

struct Obj { u8 pad0[0x10]; s32 m10; u8 pad14[0x14]; s32 m28[0x100]; u8 pad428[0x14]; u8 flag0 : 1; u8 rest : 7; };

void sub_08007010(struct Obj *arg0, s32 arg1) {
    u32 i;

    D_03000B40 = 0;
    D_03000B44 = 0;
    D_03000B48 = 0;
    sub_080044F4(arg0, arg1);
    for (i = 0; i <= 0xFF; i++)
        arg0->m28[i] = D_08022640;
    D_03005040 = arg0->m10;
    arg0->flag0 = 0;
}
