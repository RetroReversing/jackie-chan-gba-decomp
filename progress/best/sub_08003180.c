/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003180_var_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08003180_temp_r1;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003180_var_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08003180_temp_r1_2;

extern s32 D_03000000;

void sub_08003180(void) {
    s32 *__base_D_03000000;
    u8 __repair_narrow_0;
    u16 *var_r0_2;
    void *temp_r1_1;
    void *temp_r1_2_;
    
    u16 *temp;

    temp_r1_1 = *(u16 **)0x03000A84; temp=(u16 *)temp_r1_1;
    
    if ((temp) != NULL) {
        var_r0_2 = (void *) (*(__base_D_03000000 = &D_03000000)); temp = *temp + (u32) var_r0_2;
    }
    temp_r1_2_ = (((Rec_sub_08003180_var_r0 *) temp)->m18);
    __repair_narrow_0 = (u8) ((((Rec_sub_08003180_temp_r1 *) temp_r1_2_)->mC) | 0x10);
    (((Rec_sub_08003180_temp_r1 *) temp_r1_2_)->mC) = __repair_narrow_0;
    var_r0_2 = *(u16 **)0x03000A88;
    if (var_r0_2 != NULL) {
        var_r0_2 = *var_r0_2 + (*__base_D_03000000);
    }
    temp_r1_2_ = (((Rec_sub_08003180_var_r0_2 *) var_r0_2)->m18);
    (((Rec_sub_08003180_temp_r1_2 *) temp_r1_2_)->mC) = (u8) ((((Rec_sub_08003180_temp_r1_2 *) temp_r1_2_)->mC) | 0x10);
}
