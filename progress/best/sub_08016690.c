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

void *sub_0801BDEC(s32, s32);                       /* extern */
extern M2C_UNK sub_08011A68;
extern M2C_UNK sub_08016738;
extern M2C_UNK sub_08016784;
extern M2C_UNK sub_080168AC;
extern M2C_UNK objLinkChildToActor;
extern M2C_UNK sub_0801693C;
extern M2C_UNK sub_08016948;
extern M2C_UNK sub_08016954;

typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0xE];
    s32 m14;
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x10];
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
    char pad44[0x4];
    s32 m48;
    char pad4C[0x3C];
    void *m88;
} Rec_sub_08016690_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_sub_08016690_temp_r1;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_sub_08016690_temp_r1_2;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_sub_08016690_temp_r1_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08016690_temp_r0_2;

void sub_08016690(void *arg0) {
    void *arg0_copy = arg0;
    u8 __repair_narrow_0;
    u8 __repair_narrow_1;
    s32 temp_r0;
    s16 var_r2;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp;

    (((Rec_sub_08016690_arg0 *) arg0)->m34) = &objLinkChildToActor;
    (((Rec_sub_08016690_arg0 *) arg0)->m38) = &sub_0801693C;
    (((Rec_sub_08016690_arg0 *) arg0)->m3C) = &sub_08016948;
    (((Rec_sub_08016690_arg0 *) arg0)->m40) = sub_08016954;
    temp = arg0 + 0x88;
    temp_r1 = temp;
    (((Rec_sub_08016690_arg0 *) arg0)->m88) = &sub_080168AC;
    (((Rec_sub_08016690_temp_r1 *) temp_r1)->m4) = 0;
    temp_r1_2 = temp_r1 + 4;
    (((Rec_sub_08016690_temp_r1_2 *) temp_r1_2)->m4) = &sub_08016738;
    temp_r1_3 = temp_r1_2 + 4;
    (((Rec_sub_08016690_temp_r1_3 *) temp_r1_3)->m4) = &sub_08011A68;
    temp_r0 = (((Rec_sub_08016690_arg0 *) arg0)->m14);
    if (temp_r0 != 0x46) {
        u8 *var_r1_a1;
        if (temp_r0 != 0x4B) {
            var_r2 = 0;
            var_r1_a1 = (temp_r1_3 + 4) - 0x6B;
        } else {
            var_r2 = 0x33;
            goto block_5;
        }
        { s32 andMask = -9; andMask &= *var_r1_a1; *var_r1_a1 = andMask; }
    } else {
        u8 *var_r1_a2;
        var_r2 = 0x58;
block_5:
        var_r1_a2 = arg0_copy + 0x29;
        { s32 andMask = -9; andMask &= *var_r1_a2; *var_r1_a2 = andMask; }
    }
    temp_r0_2 = sub_0801BDEC(var_r2, 0x03004B20);
    (((Rec_sub_08016690_arg0 *) arg0)->m18) = temp_r0_2;
    (((Rec_sub_08016690_temp_r0_2 *) temp_r0_2)->m8) = (u8) (((Rec_sub_08016690_arg0 *) arg0)->m4);
    (((Rec_sub_08016690_temp_r0_2 *) temp_r0_2)->m9) = 0;
    (((Rec_sub_08016690_temp_r0_2 *) temp_r0_2)->mB) = 0;
    __repair_narrow_0 = (u8) (0xF7 & (((Rec_sub_08016690_temp_r0_2 *) temp_r0_2)->mC));
    (((Rec_sub_08016690_temp_r0_2 *) temp_r0_2)->mC) = __repair_narrow_0;
    __repair_narrow_1 = (u8) (((Rec_sub_08016690_arg0 *) arg0)->m5);
    M2C_FIELD((((Rec_sub_08016690_arg0 *) arg0)->m18), u8 *, 9) = __repair_narrow_1;
    (((Rec_sub_08016690_arg0 *) arg0)->m48) = 0;
    (((Rec_sub_08016690_arg0 *) arg0)->m20) = &sub_08016784;
}
