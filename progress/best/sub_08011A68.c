/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    u8 m0;
    char pad1[0x1F];
    s32 m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0x5A];
    void *m84;
} Rec_sub_08011A68_arg0;
typedef struct {
    char pad0[0x4];
    u8 m4;
    char pad5[0x7B];
    s32 m80;
} Rec_sub_08011A68_var_r2;

void sub_08011A68(void *arg0_in) {
    s32 lit0_;
  void * arg0;
    u16 *temp_r1;
    u16 *var_r2;

    temp_r1 = (((Rec_sub_08011A68_arg0 *) arg0_in)->m84);
  arg0 = arg0_in;
    var_r2 = temp_r1;
    if (var_r2 != NULL) {
        var_r2 = *var_r2 + *(s32 *)0x03000000;
    }
    if (temp_r1 != NULL) {
        (((Rec_sub_08011A68_var_r2 *) var_r2)->m4) = (u8) (2 | (((Rec_sub_08011A68_var_r2 *) var_r2)->m4));
        (((Rec_sub_08011A68_var_r2 *) var_r2)->m80) = 0;
        (((Rec_sub_08011A68_arg0 *) arg0)->m84) = NULL;
        (((Rec_sub_08011A68_arg0 *) arg0)->m29) = (u8) (8 | (((Rec_sub_08011A68_arg0 *) arg0)->m29));
    }
    lit0_ = 0;
    *(s8 *)0x03005124 = lit0_;
    (((Rec_sub_08011A68_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_08011A68_arg0 *) arg0)->m0) | 8);
    (((Rec_sub_08011A68_arg0 *) arg0)->m20) = 0;
}
