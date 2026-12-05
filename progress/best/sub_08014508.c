/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    u8 m0;
    char pad1[0x1F];
    s32 m20;
    char pad24[0x60];
    void *m84;
} Rec_sub_08014508_arg0;
typedef struct {
    char pad0[0x4];
    u8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x64];
    s32 m80;
} Rec_sub_08014508_var_r2;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08014508_temp_r1_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014508_temp_r1_3;

void sub_08014508(void *arg0) {
  s32 __repair_entry_temp;
    u16 *temp_r1;
    u16 *var_r2;
    void *temp_r1_2;
    void *temp_r1_3;
    s32 temp;

    do { do { var_r2 = (((Rec_sub_08014508_arg0 *) arg0)->m84); } while (0); } while (0);
    do { { do { temp_r1 = var_r2; } while (0);
    if (var_r2 != NULL) {
        __repair_entry_temp = temp;
        do { do { temp = (*(s32 *)0x03000000) + (*var_r2); } while (0); } while (0);
        do { do { var_r2 = __repair_entry_temp; } while (0); } while (0);
    }
    { if (temp_r1 != NULL) {
        do { do { temp_r1_2 = (((Rec_sub_08014508_var_r2 *) var_r2)->m18); } while (0); } while (0);
        (((Rec_sub_08014508_temp_r1_2 *) temp_r1_2)->m10) = (u8) (0xF7 & (((Rec_sub_08014508_temp_r1_2 *) temp_r1_2)->m10));
        temp_r1_3 = (((Rec_sub_08014508_var_r2 *) var_r2)->m18);
        if ((((Rec_sub_08014508_temp_r1_3 *) temp_r1_3)->m8) != 8) {
{
            (((Rec_sub_08014508_temp_r1_3 *) temp_r1_3)->m8) = 8U;
            (((Rec_sub_08014508_temp_r1_3 *) temp_r1_3)->m9) = 0;
            (((Rec_sub_08014508_temp_r1_3 *) temp_r1_3)->mB) = 0;
            (((Rec_sub_08014508_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xF7 & (((Rec_sub_08014508_temp_r1_3 *) temp_r1_3)->mC));
}
}
        (((Rec_sub_08014508_var_r2 *) var_r2)->m4) = (u8) (2 | (((Rec_sub_08014508_var_r2 *) var_r2)->m4));
        (((Rec_sub_08014508_var_r2 *) var_r2)->m80) = 0;
        (((Rec_sub_08014508_arg0 *) arg0)->m84) = NULL;
    } }
    *(s8 *)0x03005124 = 0;
    do { (((Rec_sub_08014508_arg0 *) arg0)->m20) = 0; (((Rec_sub_08014508_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_08014508_arg0 *) arg0)->m0) | 8); } while (0);
    } } while (0);
}
