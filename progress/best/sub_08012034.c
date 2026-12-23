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

extern M2C_UNK actorTickStepTimer;
extern M2C_UNK actorStartFlashState;

typedef struct {
    u8 m0;
    char pad1[0x3];
    u8 m4;
    u8 m5;
    char pad6[0x1A];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x2];
    u8 m2B;
    char pad2C[0x24];
    s32 m50;
    char pad54[0x8];
    u32 m5C;
    char pad60[0x8];
    s32 m68;
    s32 m6C;
} Rec_sub_08012034_arg0;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_08012034_var_r1;

void sub_08012034(void *arg0) {
    s32 opk0_;
    s8 *var_r1_2;
    s8 var_r0;
    u16 *var_r1;
    u8 temp_r1;
    s32 temp_r2 ;

    do { temp_r1 = (((Rec_sub_08012034_arg0 *) arg0)->m4); } while (0);
    temp_r2 = 2 & temp_r1;
    if (temp_r2 != 0) {
        u16 *temp;
        temp = *(u16 **)0x03003E1C;
        var_r1 = temp;
        if (var_r1 != NULL) {
            var_r1 = *var_r1 + *(s32 *)0x03000000;
        }
        if ((u32) (((Rec_sub_08012034_arg0 *) arg0)->m5C) < (u32) (((Rec_sub_08012034_var_r1 *) var_r1)->m5C)) {
          s8 var_r0_1;
            var_r1_2 = arg0 + 0x28;
            var_r0_1 = 8 | (((Rec_sub_08012034_arg0 *) arg0)->m28);
          *var_r1_2 = var_r0_1;
        } else {
          s32 var_r0_2;
            var_r1_2 = arg0 + 0x28;
            var_r0_2 = -9 & (((Rec_sub_08012034_arg0 *) arg0)->m28);
          *var_r1_2 = var_r0_2;
        }
        
        (((Rec_sub_08012034_arg0 *) arg0)->m68) = 0x80;
        (((Rec_sub_08012034_arg0 *) arg0)->m24) = &actorStartFlashState;
        (((Rec_sub_08012034_arg0 *) arg0)->m28) = (u8) (0x10 | (((Rec_sub_08012034_arg0 *) arg0)->m28));
        (((Rec_sub_08012034_arg0 *) arg0)->m6C) = 0x300;
        (((Rec_sub_08012034_arg0 *) arg0)->m28) = (u8) (1 | (((Rec_sub_08012034_arg0 *) arg0)->m28) | 2);
        (((Rec_sub_08012034_arg0 *) arg0)->m20) = &actorTickStepTimer;
        (((Rec_sub_08012034_arg0 *) arg0)->m50) = 0xA0;
        return;
    }
    if (4 & temp_r1) {
        (((Rec_sub_08012034_arg0 *) arg0)->m4) = (u8) (opk0_ = 0xFB, opk0_ &= temp_r1);
        (((Rec_sub_08012034_arg0 *) arg0)->m2B) = (u8) (((Rec_sub_08012034_arg0 *) arg0)->m5);
        if (1 & (((Rec_sub_08012034_arg0 *) arg0)->m4)) {
            (((Rec_sub_08012034_arg0 *) arg0)->m20) = (M2C_UNK *) temp_r2;
            (((Rec_sub_08012034_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_08012034_arg0 *) arg0)->m0) | 8);
        }
    }
}
