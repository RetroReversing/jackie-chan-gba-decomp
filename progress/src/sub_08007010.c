extern void sub_080044F4(void *, s32);
extern s32 D_03000B40;
extern s32 gObjPreHook;
extern s32 gObjDoneHook;
extern s32 D_03005040;
extern const s32 gSlotDefaults;

struct Obj { u8 pad0[0x10]; s32 m10; u8 pad14[0x14]; s32 m28[0x100]; u8 pad428[0x14]; u8 flag0 : 1; u8 rest : 7; };

void sub_08007010(struct Obj *arg0, s32 arg1) {
    u32 i;

    D_03000B40 = 0;
    gObjPreHook = 0;
    gObjDoneHook = 0;
    sub_080044F4(arg0, arg1);
    for (i = 0; i <= 0xFF; i++)
        arg0->m28[i] = gSlotDefaults;
    D_03005040 = arg0->m10;
    arg0->flag0 = 0;
}
