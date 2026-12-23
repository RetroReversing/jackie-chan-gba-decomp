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

u16 *spriteCreateAt(s32, s32, s32);                   /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002858_var_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002858_temp_r2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002858_temp_r2_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002858_var_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002858_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002858_temp_r2_3;

void sub_08002858(void) {
    u16 *var_r0;
    u16 *var_r0_2;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    int temp;

    do { var_r0 = spriteCreateAt(0x16, 0xD5, 0xC); } while (0);
    *(u16 **)0x03000A84 = var_r0;
    if (var_r0 != NULL) {
        temp = *var_r0 + *(s32 *)0x03000000;
        var_r0 = temp;
    }
    do { temp_r2 = (((Rec_sub_08002858_var_r0 *) var_r0)->m18); } while (0);
    (((Rec_sub_08002858_temp_r2 *) temp_r2)->mC) = (u8) ((((Rec_sub_08002858_temp_r2 *) temp_r2)->mC) | 0x20);
    do { temp_r2_2 = (((Rec_sub_08002858_var_r0 *) var_r0)->m18); } while (0);
    (((Rec_sub_08002858_temp_r2_2 *) temp_r2_2)->mC) = (u8) ((((Rec_sub_08002858_temp_r2_2 *) temp_r2_2)->mC) | 0x10);
    do { M2C_FIELD((((Rec_sub_08002858_var_r0 *) var_r0)->m18), s8 *, 2) = 0; } while (0);
    do { var_r0_2 = spriteCreateAt(0x13, 0xBD, 0xC); } while (0);
    *(u16 **)0x03000A88 = var_r0_2;
    if (var_r0_2 != NULL) {
        do { var_r0_2 = *var_r0_2 + *(s32 *)0x03000000; } while (0);
    }
    temp_r1 = (((Rec_sub_08002858_var_r0_2 *) var_r0_2)->m18);
    (((Rec_sub_08002858_temp_r1 *) temp_r1)->mC) = (u8) (0x20 | (((Rec_sub_08002858_temp_r1 *) temp_r1)->mC));
    do { temp_r2_3 = (((Rec_sub_08002858_var_r0_2 *) var_r0_2)->m18); } while (0);
    (((Rec_sub_08002858_temp_r2_3 *) temp_r2_3)->mC) = (u8) ((((Rec_sub_08002858_temp_r2_3 *) temp_r2_3)->mC) | 0x10);
    do { M2C_FIELD((((Rec_sub_08002858_var_r0_2 *) var_r0_2)->m18), s8 *, 2) = 1; } while (0);
}
