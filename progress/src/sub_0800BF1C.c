struct Sub { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; };
struct Obj { u8 pad0[0x18]; struct Sub *m18; u8 pad1C[4]; void (*m20)(void); void (*m24)(void); u8 m28_0:5; u8 f28:1; u8 m28_6:2; u8 pad29[0x47]; s32 m70; };
extern u16 D_08022688[];
extern s32 D_03000C18;
extern s32 D_03000C1C;
void sub_0800BD7C(void);
void objRunAltCallback(void);
void sub_08020D3C(struct Obj *);

void sub_0800BF1C(struct Obj *arg0) {
    struct Sub *p = arg0->m18;
    { int repair_store_value = 0x1E; p->m8 = repair_store_value; }
    p->m9 = 0;
    p->mB = 0;
    p->mC &= 0xF7;
    arg0->m70 = D_08022688[0];
    arg0->f28 = 0;
    D_03000C18 = 0;
    D_03000C1C = 0;
    arg0->m24 = sub_0800BD7C;
    arg0->m20 = objRunAltCallback;
    sub_08020D3C(arg0);
}
