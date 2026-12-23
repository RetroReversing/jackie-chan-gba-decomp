/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 objActorOutOfRange(void *, s32, s32);                 /* extern */
extern M2C_UNK sub_080193A4;
extern M2C_UNK objEnterLandedState;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x1B];
    s32 m44;
    s32 m48;
    char pad4C[0x1C];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
} Rec_sub_08019450_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08019450_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08019450_temp_r1_2;

void sub_08019450(void *arg0_in) {
  void * arg0;
    M2C_UNK *var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    u8 temp_r0_3;
    void *temp_r1;
    void *temp_r1_2;
    int temp;
    int temp2;

    temp_r0 = (((Rec_sub_08019450_arg0 *) arg0_in)->m44);
  arg0 = arg0_in;
    if (temp_r0 != 0) {
        (((Rec_sub_08019450_arg0 *) arg0)->m44) = (s32) (temp_r0 - 1);
        var_r0 = &objEnterLandedState;
        goto block_11;
    }
    temp_r0_2 = objActorOutOfRange(arg0, 4, 4);
    if (temp_r0_2 != 0) {
        temp = 1 & temp_r0_2;
        if (temp) {
            (((Rec_sub_08019450_arg0 *) arg0)->m70) = 0x200;
            (((Rec_sub_08019450_arg0 *) arg0)->m28) = (u8) (0x20 | (((Rec_sub_08019450_arg0 *) arg0)->m28));
            return;
        }
        temp2 = 2 & temp_r0_2;
        temp_r0_3 = temp2;
        if (temp_r0_3 != 0) {
            (((Rec_sub_08019450_arg0 *) arg0)->m70) = 0x200;
            ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_08019450_arg0 *) arg0)->m28))->f_ = 0;
            return;
        }
        (((Rec_sub_08019450_arg0 *) arg0)->m70) = temp_r0_3;
        do { if (temp_r0_2 & 4) {
            (((Rec_sub_08019450_arg0 *) arg0)->m28) = (u8) (8 | (((Rec_sub_08019450_arg0 *) arg0)->m28));
            do { temp_r1 = (((Rec_sub_08019450_arg0 *) arg0)->m18); } while (0);
            (((Rec_sub_08019450_temp_r1 *) temp_r1)->mC) = (u8) (1 | (((Rec_sub_08019450_temp_r1 *) temp_r1)->mC));
            (((Rec_sub_08019450_arg0 *) arg0)->m48) = 4;
        } else {
            (((Rec_sub_08019450_arg0 *) arg0)->m28) = (u8) (-9 & (((Rec_sub_08019450_arg0 *) arg0)->m28));
            temp_r1_2 = (((Rec_sub_08019450_arg0 *) arg0)->m18);
            (((Rec_sub_08019450_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xFE & (((Rec_sub_08019450_temp_r1_2 *) temp_r1_2)->mC));
            (((Rec_sub_08019450_arg0 *) arg0)->m48) = 8;
        } } while (0);
        (((Rec_sub_08019450_arg0 *) arg0)->m68) = 0x200;
        var_r0 = &sub_080193A4;
block_11:
        (((Rec_sub_08019450_arg0 *) arg0)->m20) = var_r0;
    }
}
