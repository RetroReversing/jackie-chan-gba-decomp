extern u8 *D_03000000;
struct R { u8 pad[0xE8]; s32 mE8; u8 padEC[0x10]; s32 mFC; };
extern u8 D_03003DF8;
extern s32 D_03003E14;
extern u8 D_03003E80;
extern s32 D_03004AD0;
void sub_08001FA0(void) {
    struct R *p = *(struct R **)0x03003E1C;
    u8 *base = D_03000000;

    if (p != NULL) {
        p = (struct R *)(base + *(u16 *)p);
    }
    if (D_03003E80 != 1 && D_03003E80 != 3 && D_03003E80 != 6 && D_03003E80 != 0xD
        && (D_03003E80 != 0 || D_03004AD0 == 0)) {
        D_03003E14 = 0;
    }
    p->mE8 = D_03003E14;
    p->mFC = D_03003DF8;
}
