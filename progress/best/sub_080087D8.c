/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
s32 sub_08020D74(s32, s32);                         /* extern */
s32 sub_08020E0C(s32, s32);                         /* extern */
u8 sub_08021324(u8, s32);                           /* extern */
u8 sub_0802139C(u8, s32);                           /* extern */

typedef struct {
    u8 m0;
    char pad1[0x17];
    void *m18;
    s32 m1C;
} Rec_sub_080087D8_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    u8 m9;
    char padA[0x1];
    u8 mB;
    u8 mC;
} Rec_sub_080087D8_temp_r4;

void sub_080087D8(void *arg0) {
    s32 temp_r6;
    u8 temp_r5;
    u8 temp_r7;
    u8 var_r0;
    void *temp_r4;
    u8 temp;

    temp = *(u8 *)0x03000BE5;
    temp_r7 = temp;
    if (temp_r7 != 0) {
        (((Rec_sub_080087D8_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_080087D8_arg0 *) arg0)->m0));
        return;
    }
    if ((((Rec_sub_080087D8_arg0 *) arg0)->m1C) != 0) {
        temp_r4 = (((Rec_sub_080087D8_arg0 *) arg0)->m18);
        temp_r5 = (((Rec_sub_080087D8_temp_r4 *) temp_r4)->m8);
        temp_r6 = temp_r5 + 9;
        if (sub_08020D74(temp_r6, 3) == *(u8 *)0x03000BE8) {
            if (sub_0802139C(temp_r5, 3) != 1) {
                (((Rec_sub_080087D8_temp_r4 *) temp_r4)->m8) = (u8) ((sub_08021324(temp_r5, 3) * 3) + 1);
                (((Rec_sub_080087D8_temp_r4 *) temp_r4)->m9) = temp_r7;
                (((Rec_sub_080087D8_temp_r4 *) temp_r4)->mB) = temp_r7;
                var_r0 = 0xF7 & (((Rec_sub_080087D8_temp_r4 *) temp_r4)->mC);
                (((Rec_sub_080087D8_temp_r4 *) temp_r4)->mC) = var_r0;
            }
        } else if (sub_08020E0C(temp_r6, 3) == 1) {
            (((Rec_sub_080087D8_temp_r4 *) temp_r4)->m8) = (u8) ((sub_08021324(temp_r5, 3) * 3) + 2);
            (((Rec_sub_080087D8_temp_r4 *) temp_r4)->m9) = temp_r7;
            (((Rec_sub_080087D8_temp_r4 *) temp_r4)->mB) = temp_r7;
            var_r0 = 0xF7 & (((Rec_sub_080087D8_temp_r4 *) temp_r4)->mC);
            (((Rec_sub_080087D8_temp_r4 *) temp_r4)->mC) = var_r0;
        }
    }
}
