/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
u32 sub_08021324(u8, s32);                           /* extern */
u8 sub_0802139C(u8, s32);                           /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080086F4_arg0;
typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0x2];
    u8 m8;
    u8 m9;
    char padA[0x1];
    u8 mB;
    u8 mC;
    char padD[0x1];
    u16 mE;
} Rec_sub_080086F4_temp_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080086F4_temp_r1_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080086F4_temp_r1_3;

void sub_080086F4(void *arg0) {
    s32 opk0_;
    u16 temp_r5;
    u8 temp_r1;
    s32 temp_r3 ;
    u8 temp_r5_2;
    u8 temp_r6;
    u32 temp_r7;
    u8 var_r0;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r4;

    temp_r4 = (((Rec_sub_080086F4_arg0 *) arg0)->m18);
    temp_r5 = (((Rec_sub_080086F4_temp_r4 *) temp_r4)->mE);
    temp_r1 = *(u8 *)0x03000BE7;
    temp_r3 = 1 & temp_r1;
    if (temp_r3 != 0) {
        (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m5) = 3U;
        temp_r1_2 = (((Rec_sub_080086F4_arg0 *) arg0)->m18);
        (((Rec_sub_080086F4_temp_r1_2 *) temp_r1_2)->mC) = (u8) (2 | (((Rec_sub_080086F4_temp_r1_2 *) temp_r1_2)->mC));
        if ((s32) (temp_r5 << 0x10) <= 0) {
            (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m5) = 0U;
            (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m4) = 0U;
            *(u8 *)0x03000BE7 &= 0xFE;
        }
    } else {
        temp_r6 = (opk0_ = 2, opk0_ &= temp_r1);
        if (temp_r6 != 0) {
            (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m5) = 3U;
            temp_r1_3 = (((Rec_sub_080086F4_arg0 *) arg0)->m18);
            (((Rec_sub_080086F4_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xFD & (((Rec_sub_080086F4_temp_r1_3 *) temp_r1_3)->mC));
            if ((s32) (s16) temp_r5 > 0x45) {
                (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m5) = temp_r3;
                (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m4) = temp_r3;
                *(u8 *)0x03000BE7 &= 0xFD;
            }
        } else {
            (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m5) = temp_r6;
            (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m4) = temp_r6;
            temp_r5_2 = (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m8);
            temp_r7 = sub_08021324(temp_r5_2, 3);
            if ((u8)temp_r7 == *(u8 *)0x03000BE8) {
                if (sub_0802139C(temp_r5_2, 3) != 1) {
                    (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m8) = (u8) (((u8)temp_r7 * 3) + 1);
                    (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m9) = temp_r6;
                    (((Rec_sub_080086F4_temp_r4 *) temp_r4)->mB) = temp_r6;
                    var_r0 = 0xF7 & (((Rec_sub_080086F4_temp_r4 *) temp_r4)->mC);
                    goto block_11;
                }
            } else if (sub_0802139C(temp_r5_2, 3) == 1) {
                (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m8) = (u8) (((u8)temp_r7 * 3) + 2);
                (((Rec_sub_080086F4_temp_r4 *) temp_r4)->m9) = temp_r6;
                (((Rec_sub_080086F4_temp_r4 *) temp_r4)->mB) = temp_r6;
                var_r0 = 0xF7 & (((Rec_sub_080086F4_temp_r4 *) temp_r4)->mC);
block_11:
                (((Rec_sub_080086F4_temp_r4 *) temp_r4)->mC) = var_r0;
            }
        }
    }
}
