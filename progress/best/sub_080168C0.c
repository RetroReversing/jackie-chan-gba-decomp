/* Draft from identical target sub_080167E4, retargeted and judged independently. */
extern s32 D_03000000;
extern s32 D_03003E1C;
extern u8 D_08022984;
s32 sub_08004F10(u16 *, void *, void *, u8, s32);

void sub_080168C0(void *arg0, void *arg1) {
char *__repair_addr;

    s32 temp;
    s32 var_r0;
    s32 var_r2;

    var_r2 = (s32)((s8 *)arg0 + 0x80);
    temp = D_03000000;
    var_r2 = *(s32 *)var_r2;
    if (var_r2 != 0) {
        var_r2 = *(u16 *)var_r2 + temp;
    }
    var_r0 = D_03003E1C;
    if (var_r0 != 0) {
        var_r0 = *(u16 *)var_r0 + temp;
    }
__repair_addr = (char *)(var_r0 + 0xF8);

    if ((*(u8 *)((s8 *)arg0 + 0x29) & 1) && (arg1 != (void *)var_r2) && (*(s32 *)(__repair_addr) != *(s32 *)((s8 *)arg1 + 0x54))) {
        u8 temp2;
        sub_08004F10((u16 *)var_r2, arg0, arg1, *(u8 *)((s8 *)arg0 + 0x2B), 0x14);
        temp2 = *(u8 *)((s8 *)&D_08022984 + 1);
        *(u8 *)((s8 *)arg1 + 0x2E) = temp2;
        *(s32 *)((s8 *)arg1 + 0x54) = *(s32 *)(var_r0 + 0xF8);
    }
}
