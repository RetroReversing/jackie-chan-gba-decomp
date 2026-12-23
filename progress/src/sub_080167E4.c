/* identical to sub_080168C0 (matched), with its names changed by decompdecomp */
extern s32 D_03000000;
extern s32 D_03003E1C;
extern u8 D_08022985;
struct Obj { u8 pad[0xF8]; s32 f8; };
void sub_08004F10(void *, void *, void *, u8, s32);
void sub_080167E4(void *arg0, void *arg1) {
    s32 temp;
    s32 var_r0;
    s32 var_r2;
    struct Obj *b;
    u8 temp2;

    var_r2 = (s32)arg0 + 0x80;
    temp = D_03000000;
    var_r2 = *(s32 *)var_r2;
    if (var_r2 != 0) {
        var_r2 = *(u16 *)var_r2;
        if (var_r2 & 0x10000)
            var_r2 = 0;
        var_r2 += temp;
    }
    var_r0 = D_03003E1C;
    if (var_r0 != 0) {
        var_r0 = *(u16 *)var_r0;
        if (var_r0 & 0x10000)
            var_r0 = 0;
        var_r0 += temp;
    }
    b = (struct Obj *)var_r0;
    var_r0 = *((u8 *)arg0 + 0x29);
    if ((var_r0 << 31) && arg1 != (void *)var_r2 && b->f8 != *(s32 *)((u8 *)arg1 + 0x54)) {
            sub_08004F10((void *)var_r2, arg0, arg1, *((u8 *)arg0 + 0x2B), 0x14);
            temp2 = D_08022985;
            *((u8 *)arg1 + 0x2E) = temp2;
            *(s32 *)((u8 *)arg1 + 0x54) = b->f8;
    }
}
