typedef struct { u8 pad0[0x150]; u8 f150; u8 f151; u8 f152; u8 f153[3]; } Save;
typedef struct { u8 pad0[0x1C]; u16 f1C; } Obj;
extern Save D_03003C90;
extern u8 D_03003E80;
extern u8 D_03003E10;
extern u8 D_03003C88;
extern u8 D_03003E18[];

s32 sub_080088EC(Obj *o) {
    s32 ret = -1;
    u8 i;

    if (D_03003C90.f150 != 0) {
        D_03003E80 = D_03003C90.f150;
        D_03003E10 = D_03003C90.f151;
        D_03003C88 = D_03003C90.f152;
        for (i = 0; i < 3; i++)
            D_03003E18[i] = D_03003C90.f153[i];
        o->f1C = 2;
    } else {
        ret = 0;
    }
    return ret;
}
