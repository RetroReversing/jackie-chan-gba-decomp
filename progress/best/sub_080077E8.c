/* Draft from identical target sub_08007688, retargeted and judged independently. */
/* Draft from identical target sub_08007B2C, retargeted and judged independently. */
/* Draft from identical target sub_080077E8, retargeted and judged independently. */
extern void sub_08005644(u16 *p, u8 b);
extern void sub_08007BC0(s32 a);

extern s32 D_03000000;
extern u8 D_03003C84;

void sub_080077E8(s32 arg0) {
    u16 *p;
    s32 val;

    p = *(u16 **)0x03003E1C;
    val = D_03000000;
    if ((*(u16 **)0x03003E1C) != NULL) {
        val = *(*(u16 **)0x03003E1C) + val;
    }
    sub_08005644((u16 *)val, D_03003C84);
    sub_08007BC0(arg0);
}
