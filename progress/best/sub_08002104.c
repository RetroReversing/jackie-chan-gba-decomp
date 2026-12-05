/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u16 *sub_08004550(s32, s32, s32);                   /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002104_var_r3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002104_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002104_temp_r1_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002104_temp_r1_3;

extern s32 D_03000000;
extern s8 D_03000A94;
extern s8 D_03000A95;
extern s32 D_03004FC0;

void sub_08002104(void) {
    u16 *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r0 = sub_08004550(0x13, 0x2B, 0xC);
    *(u16 **)0x03000A54 = temp_r0;
    
    if ((temp_r0) != NULL) {
        u16 *temp_r0_a1;
        temp_r0_a1 = (void *) D_03000000; temp_r0 = *temp_r0 + (u32) temp_r0_a1;
    }
    temp_r1 = (((Rec_sub_08002104_var_r3 *) temp_r0)->m18);
    (((Rec_sub_08002104_temp_r1 *) temp_r1)->mC) = (u8) (0x20 | (((Rec_sub_08002104_temp_r1 *) temp_r1)->mC));
    M2C_FIELD((((Rec_sub_08002104_var_r3 *) temp_r0)->m18), s8 *, 2) = 1;
    temp_r1_2 = (((Rec_sub_08002104_var_r3 *) temp_r0)->m18);
    (((Rec_sub_08002104_temp_r1_2 *) temp_r1_2)->mC) = (u8) ((((Rec_sub_08002104_temp_r1_2 *) temp_r1_2)->mC) | 1);
    if (D_03004FC0 != 0) {
        temp_r1_3 = (((Rec_sub_08002104_var_r3 *) temp_r0)->m18);
        (((Rec_sub_08002104_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0x10 | (((Rec_sub_08002104_temp_r1_3 *) temp_r1_3)->mC));
    }
    D_03000A94 = D_03000A95 = 0;
}
