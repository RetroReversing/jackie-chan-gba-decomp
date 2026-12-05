/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x40];
    u32 m5C;
} Rec_sub_08009A64_arg0;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_08009A64_var_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08009A64_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08009A64_temp_r0;

extern s32 D_03000000;

void sub_08009A64(void *arg0) {
    u16 *var_r1;
    void *temp_r0;
    void *temp_r1;
    u16 *temp;

    temp = *(u16 **)0x03003E1C;
    
    if ((temp) != NULL) {
        var_r1 = *var_r1 + D_03000000;
    }
    if ((u32) (((Rec_sub_08009A64_arg0 *) arg0)->m5C) < (u32) (((Rec_sub_08009A64_var_r1 *) var_r1)->m5C)) {
        temp_r1 = (((Rec_sub_08009A64_arg0 *) arg0)->m18);
        (((Rec_sub_08009A64_temp_r1 *) temp_r1)->mC) = (u8) (0xFE & (((Rec_sub_08009A64_temp_r1 *) temp_r1)->mC));
        return;
    }
    temp_r0 = (((Rec_sub_08009A64_arg0 *) arg0)->m18);
    (((Rec_sub_08009A64_temp_r0 *) temp_r0)->mC) = (u8) (1 | (((Rec_sub_08009A64_temp_r0 *) temp_r0)->mC));
}
