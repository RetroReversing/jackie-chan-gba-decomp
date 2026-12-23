/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
s32 sub_08021324(s32, u16);                         /* extern */

typedef struct {
    char pad0[0x28];
    u8 m28;
    char pad29[0x33];
    s32 m5C;
    s32 m60;
    s32 m64;
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0x68];
    u8 mDC;
    char padDD[0x1];
    u16 mDE;
    s32 mE0;
} Rec_sub_08018054_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_sub_08018054_temp_r1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_sub_08018054_temp_r1_2;

void sub_08018054(void *arg0_in, s32 arg1, s32 arg2_in, s32 arg3, s32 arg4) {
  
  void * arg0;
    s32 opk1_;
    s32 opk0_;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 var_r2;
    
    
    s32 var_r5_2;
    
    s32 var_r6_2;
    u16 temp_r0;
    u8 *var_r1;
    s32 var_r0 ;
    s32 var_r0_2 ;
    s32 var_r0_3 ;
    void *temp_r1;
    void *temp_r1_2;
  arg0 = arg0_in;
    temp_r0 = (u16) arg4;
    temp_r2 = (((Rec_sub_08018054_arg0 *) arg0)->m5C);
    temp_r0_2 = (((Rec_sub_08018054_arg0 *) arg0)->m64);
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg2_in < 0) {
        arg2_in = 0;
    }
    if (arg3 < 0) {
        do { do { arg3 = 0; } while (0); } while (0);
    }
    temp_r1 = arg0 + 0xE0;
    (((Rec_sub_08018054_arg0 *) arg0)->mE0) = (s32) (arg1 >> 8);
    temp_r1_2 = temp_r1 + 4;
    (((Rec_sub_08018054_temp_r1 *) temp_r1)->m4) = (s32) (arg2_in >> 8);
    (((Rec_sub_08018054_temp_r1_2 *) temp_r1_2)->m4) = (s32) (arg3 >> 8);
    if (arg1 < temp_r2) {
{
        temp_r1 = (temp_r1_2 + 4) - 0xC0;
        var_r2 = temp_r2 - arg1;
        var_r1 = temp_r1;
        var_r0 = 8 | *var_r1;
}
} else {
        var_r2 = arg1 - temp_r2;
        var_r1 = arg0 + 0x28;
        temp_r2 = (((Rec_sub_08018054_arg0 *) arg0)->m28); var_r0 = -9 & temp_r2;
    }
    *var_r1 = var_r0;
    if (arg2_in < ((((Rec_sub_08018054_arg0 *) arg0)->m60))) {
{
        var_r6_2 = ((((Rec_sub_08018054_arg0 *) arg0)->m60)) - arg2_in;
        var_r0_2 = -0x11 & *var_r1;
}
} else {
        var_r6_2 = arg2_in - ((((Rec_sub_08018054_arg0 *) arg0)->m60));
        var_r0_2 = (opk0_ = 0x10, opk0_ |= *var_r1);
    }
    *var_r1 = var_r0_2;
    if (arg3 < temp_r0_2) {
{
        var_r5_2 = temp_r0_2 - arg3;
        var_r0_3 = -0x21 & *var_r1;
}
} else {
        var_r5_2 = arg3 - temp_r0_2;
        var_r0_3 = (opk1_ = 0x20, opk1_ |= *var_r1);
    }
    *var_r1 = var_r0_3;
    (((Rec_sub_08018054_arg0 *) arg0)->m68) = sub_08021324(var_r2, temp_r0);
    (((Rec_sub_08018054_arg0 *) arg0)->m6C) = sub_08021324(var_r6_2, temp_r0);
    (((Rec_sub_08018054_arg0 *) arg0)->m70) = sub_08021324(var_r5_2, temp_r0);
    (((Rec_sub_08018054_arg0 *) arg0)->mDE) = temp_r0;
    (((Rec_sub_08018054_arg0 *) arg0)->mDC) = (u8) (1 | (((Rec_sub_08018054_arg0 *) arg0)->mDC));
}
