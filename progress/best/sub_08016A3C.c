/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    u8 m0;
    char pad1[0x3];
    s8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x4];
    s32 m20;
} Rec_sub_08016A3C_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08016A3C_temp_r2;

void sub_08016A3C(const void *arg0) {
    void *temp_r2;

    (((Rec_sub_08016A3C_arg0 *) arg0)->m0) = (u8) (0x10 | (((Rec_sub_08016A3C_arg0 *) arg0)->m0));
    do { temp_r2 = (((Rec_sub_08016A3C_arg0 *) arg0)->m18); } while (0);
    (((Rec_sub_08016A3C_arg0 *) arg0)->m4) = 2;
    (((Rec_sub_08016A3C_temp_r2 *) temp_r2)->m8) = 2;
    { }
    (((Rec_sub_08016A3C_temp_r2 *) temp_r2)->m9) = 0;
    (((Rec_sub_08016A3C_temp_r2 *) temp_r2)->mB) = 0;
    (((Rec_sub_08016A3C_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08016A3C_temp_r2 *) temp_r2)->mC));
    (((Rec_sub_08016A3C_arg0 *) arg0)->m20) = 0;
}
