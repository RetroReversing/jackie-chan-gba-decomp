/* Draft from identical target sub_08016510, retargeted and judged independently. */
/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    u8 m0;
    char pad1[0x17];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x20];
    s32 m44;
} Rec_sub_08016510_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08016510_temp_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08016510_temp_r1_2;

void sub_0801224C(void *arg0) {
    s32 temp_r1;
    
    void *temp_r0;
    void *temp_r1_2;
    int temp;

    { u32 compared;
 compared = ((Rec_sub_08016510_arg0 *) arg0)->m44; if (compared != 0) {
loop_1:
        temp_r1 = compared;
        temp = 2 & temp_r1;
        if (temp) {
            temp_r0 = (((Rec_sub_08016510_arg0 *) arg0)->m18);
            (((Rec_sub_08016510_temp_r0 *) temp_r0)->mC) = (u8) (0x10 | (((Rec_sub_08016510_temp_r0 *) temp_r0)->mC));
        } else if (temp_r1 & 1) {
            temp_r1_2 = (((Rec_sub_08016510_arg0 *) arg0)->m18);
            (((Rec_sub_08016510_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xEF & (((Rec_sub_08016510_temp_r1_2 *) temp_r1_2)->mC));
        }
        temp = (((Rec_sub_08016510_arg0 *) arg0)->m44);
        temp -= 1;
        (((Rec_sub_08016510_arg0 *) arg0)->m44) = temp;
        if (temp == -1) {
            goto loop_1;
        }
    } else {
        (((Rec_sub_08016510_arg0 *) arg0)->m20) = 0;
        (((Rec_sub_08016510_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_08016510_arg0 *) arg0)->m0) | 8);
    } }
}
