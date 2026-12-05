/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    u8 m0;
    char pad1[0x1F];
    s32 m20;
    char pad24[0x20];
    s32 m44;
    char pad48[0x10];
    s32 m58;
} Rec_sub_08017BE0_arg0;

void sub_08017BE0(void *arg0_in) {
    u8 __repair_narrow_0;
  void * arg0;
    s32 temp_r1;
  arg0 = arg0_in;

    if ((((Rec_sub_08017BE0_arg0 *) arg0)->m58) & 6) {
        __repair_narrow_0 = (u8) (4 | (((Rec_sub_08017BE0_arg0 *) arg0)->m0) | 8);
        (((Rec_sub_08017BE0_arg0 *) arg0)->m20) = 0;
        (((Rec_sub_08017BE0_arg0 *) arg0)->m0) = __repair_narrow_0;
    }
    temp_r1 = (((Rec_sub_08017BE0_arg0 *) arg0)->m44);
    if (temp_r1 != 0) {
        (((Rec_sub_08017BE0_arg0 *) arg0)->m44) = (s32) (temp_r1 - 1);
        return;
    }
    (((Rec_sub_08017BE0_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_08017BE0_arg0 *) arg0)->m0) | 8);
    (((Rec_sub_08017BE0_arg0 *) arg0)->m20) = temp_r1;
}
