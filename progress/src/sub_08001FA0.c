extern u8 *D_03000000;
struct R { u8 pad[0xE8]; s32 mE8; u8 padEC[0x10]; s32 mFC; };
extern u8 D_03003DF8;
extern s32 D_03003E14;
extern u8 D_03003E80;
extern s32 D_03004AD0;
extern u16 *D_03003E1C;
void sub_08001FA0(void) {
    u16 **s = (u16 **)0x03003E1C;
    u8 **b = &D_03000000;
    u32 p = (u32)*s;
    u8 *base = *b;
    if (p) { p = *(u16 *)p; if (p & 0x10000) p = 0; p += (u32)base; }
    if (D_03003E80 != 1 && D_03003E80 != 3 && D_03003E80 != 6 && D_03003E80 != 0xD
        && (D_03003E80 != 0 || D_03004AD0 == 0)) {
        D_03003E14 = 0;
    }
    ((struct R *)p)->mE8 = D_03003E14;
    ((struct R *)p)->mFC = D_03003DF8;
}
