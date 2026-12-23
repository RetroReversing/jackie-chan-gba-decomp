void sub_08000AA8(s32, s32, s32);
void clampPosToBounds(s32 *, s32 *);
extern u16 D_03004FD4;
extern u16 D_03004FD0;
extern s32 D_03000A24;
extern s32 D_03000A28;

void sub_08000800(void) {
    s32 step = 0x100;

    if (D_03004FD4 & 1)
        step <<= 2;
    if (D_03004FD4 & 0x20)
        D_03000A24 -= step;
    else if (D_03004FD4 & 0x10)
        D_03000A24 += step;
    if (D_03004FD4 & 0x40)
        D_03000A28 -= step;
    else if (D_03004FD4 & 0x80)
        D_03000A28 += step;
    clampPosToBounds(&D_03000A24, &D_03000A28);
    sub_08000AA8(D_03000A24, D_03000A28, 4);
    D_03004FD0 = 0;
    D_03004FD4 = 0;
}
