extern u8 gGlyphPool[]; extern u8 gScreen[];
void sub_08003CA4();
void sub_0801BB0C(s32, void *, void *, s32);
void sub_080035BC(void *);
void func_0801B76C(s32 arg0) {
    sub_08003CA4(arg0, 1);
    sub_0801BB0C(0x1C, gGlyphPool, gScreen, 0);
    sub_080035BC(gGlyphPool);
}
