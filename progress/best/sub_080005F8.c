/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern s32 _08000688;
extern u8 *_0800068C;
extern s32 _08000690;
extern s32 _08000694;
extern s32 _08000698;
extern s32 *_0800069C;
extern s32 _080006A0;
extern u16 *_080006A4;
extern s32 *_080006A8;

s32 sub_080005F8(s32 arg0) {
    s32 ret;
    s32 temp_r3;
    u32 temp_r1;
    s32 temp_r1_2 ;
    s32 temp_r3_2 ;

    temp_r1_2 = *(u8 *)(_08000688 + arg0);
    if (temp_r1_2 != 0) {
do {
        temp_r3_2 = *_0800068C - 1;
        *_0800068C = temp_r3_2;
        *(s32 *)(_08000690 + temp_r3_2) = temp_r1_2;
        temp_r1 = *(u32 *)(_08000694 + (temp_r1_2 * 4));
        *(s32 *)(_08000698 + arg0) = (s8) temp_r1;
        ret = ((temp_r1 >> 8)) + (*_0800069C);
} while (0);
} else {
        s32 temp;
        temp = *(s32 *)(_080006A0 + (0x1C * arg0));
        temp_r3 = *_080006A4;
        *_080006A4 = temp + temp_r3;
        ret = *_080006A8 + temp_r3;
    }
    return ret;
}
