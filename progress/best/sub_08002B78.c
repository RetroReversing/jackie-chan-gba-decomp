/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_3;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_5;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_6;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_6;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_7;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_7;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_8;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_8;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_9;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_9;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_10;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_10;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_11;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_11;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_12;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_12;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_13;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_13;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002B78_var_r0_14;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002B78_temp_r0_14;

extern s32 D_03000000;
extern s32 D_03000A9C;

void sub_08002B78(void) {
    s32 staged;
    s32 value;
    s32 carry;
    s32 *__base_D_03000000;
    u16 *var_r0;
    u16 *var_r0_10;
u16 *__repair_phase_var_r0_10;
    u16 *var_r0_11;
    u16 *var_r0_12;
    u16 *var_r0_13;
    u16 *var_r0_14;
    u16 *var_r0_2;
    u16 *var_r0_3;
    u16 *var_r0_4;
    u16 *var_r0_5;
    u16 *var_r0_6;
    u16 * var_r0_6_own;
    u16 *var_r0_7;
    u16 *var_r0_8;
    u16 *var_r0_9;
    void *temp_r0;
void *__repair_phase_temp_r0;
    void *temp_r0_10;
    void *temp_r0_11;
    void *temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_14;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;
    u16 *temp;
    u16 *temp2;

    temp_r0 = *(u16 **)0x03000A54; temp2=(u16 *)temp_r0;
    temp = temp2;
    
    if ((temp) != NULL) {
        __base_D_03000000 = &D_03000000;
        __repair_phase_var_r0_10 = (void *) *(s8 *)var_r0; var_r0 = (u32) __repair_phase_var_r0_10 + (*__base_D_03000000);
    }
    if (var_r0 != NULL) {
        __repair_phase_temp_r0 = (((Rec_sub_08002B78_var_r0 *) var_r0)->m18);
        (((Rec_sub_08002B78_temp_r0 *) __repair_phase_temp_r0)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0 *) __repair_phase_temp_r0)->mC));
    }
    var_r0_2 = *(u16 **)0x03000A58;
    if (var_r0_2 != NULL) {
        var_r0_2 = *(s8 *)var_r0_2 + (*__base_D_03000000);
    }
    if (var_r0_2 != NULL) {
        temp_r0_2 = (((Rec_sub_08002B78_var_r0_2 *) var_r0_2)->m18);
        (((Rec_sub_08002B78_temp_r0_2 *) temp_r0_2)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_2 *) temp_r0_2)->mC));
    }
    var_r0_3 = *(u16 **)0x03000A5C;
    if (var_r0_3 != NULL) {
        var_r0_3 = *(s8 *)var_r0_3 + (*__base_D_03000000);
    }
    if (var_r0_3 != NULL) {
        temp_r0_3 = (((Rec_sub_08002B78_var_r0_3 *) var_r0_3)->m18);
        (((Rec_sub_08002B78_temp_r0_3 *) temp_r0_3)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_3 *) temp_r0_3)->mC));
    }
    var_r0_4 = *(u16 **)0x03000A60;
    if (var_r0_4 != NULL) {
        var_r0_4 = *(s8 *)var_r0_4 + (*__base_D_03000000);
    }
    if (var_r0_4 != NULL) {
        temp_r0_4 = (((Rec_sub_08002B78_var_r0_4 *) var_r0_4)->m18);
        (((Rec_sub_08002B78_temp_r0_4 *) temp_r0_4)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_4 *) temp_r0_4)->mC));
    }
    var_r0_5 = *(u16 **)0x03000A64;
    if (var_r0_5 != NULL) {
        var_r0_5 = *(s8 *)var_r0_5 + (*__base_D_03000000);
    }
    if (var_r0_5 != NULL) {
        temp_r0_5 = (((Rec_sub_08002B78_var_r0_5 *) var_r0_5)->m18);
        (((Rec_sub_08002B78_temp_r0_5 *) temp_r0_5)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_5 *) temp_r0_5)->mC));
    }
    carry = (void *)0x03000A68;
    carry = M2C_FIELD(carry, u16 **, 0);
    var_r0_6 = carry;
    if (var_r0_6 != NULL) {
        var_r0_6 = *var_r0_6 + (*__base_D_03000000);
    }
    if (var_r0_6 != NULL) {
        temp_r0_6 = (((Rec_sub_08002B78_var_r0_6 *) var_r0_6)->m18);
        (((Rec_sub_08002B78_temp_r0_6 *) temp_r0_6)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_6 *) temp_r0_6)->mC));
    }
    staged = (void *)0x03000A68;
    staged = M2C_FIELD(staged, u16 **, 4);
    var_r0_6_own = staged;
    if (var_r0_6_own != NULL) {
        var_r0_7 = *var_r0_7 + (*__base_D_03000000);
    }
    if (var_r0_7 != NULL) {
        temp_r0_7 = (((Rec_sub_08002B78_var_r0_7 *) var_r0_7)->m18);
        (((Rec_sub_08002B78_temp_r0_7 *) temp_r0_7)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_7 *) temp_r0_7)->mC));
    }
    value = (void *)0x03000A68;
    value = M2C_FIELD(value, u16 **, 8);
    var_r0_8 = value;
    if (var_r0_8 != NULL) {
        var_r0_8 = *var_r0_8 + (*__base_D_03000000);
    }
    if (var_r0_8 != NULL) {
        temp_r0_8 = (((Rec_sub_08002B78_var_r0_8 *) var_r0_8)->m18);
        (((Rec_sub_08002B78_temp_r0_8 *) temp_r0_8)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_8 *) temp_r0_8)->mC));
    }
    var_r0_9 = M2C_FIELD((void *)0x03000A68, u16 **, 0xC);
    if (var_r0_9 != NULL) {
        var_r0_9 = *var_r0_9 + (*__base_D_03000000);
    }
    if (var_r0_9 != NULL) {
        temp_r0_9 = (((Rec_sub_08002B78_var_r0_9 *) var_r0_9)->m18);
        (((Rec_sub_08002B78_temp_r0_9 *) temp_r0_9)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_9 *) temp_r0_9)->mC));
    }
    var_r0_10 = M2C_FIELD((void *)0x03000A68, u16 **, 0x10);
    if (var_r0_10 != NULL) {
        var_r0_10 = *var_r0_10 + (*__base_D_03000000);
    }
    if (var_r0_10 != NULL) {
        temp_r0_10 = (((Rec_sub_08002B78_var_r0_10 *) var_r0_10)->m18);
        (((Rec_sub_08002B78_temp_r0_10 *) temp_r0_10)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_10 *) temp_r0_10)->mC));
    }
    var_r0_11 = M2C_FIELD((void *)0x03000A68, u16 **, 0x14);
    if (var_r0_11 != NULL) {
        var_r0_11 = *(s8 *)var_r0_11 + (*__base_D_03000000);
    }
    if (var_r0_11 != NULL) {
        temp_r0_11 = (((Rec_sub_08002B78_var_r0_11 *) var_r0_11)->m18);
        (((Rec_sub_08002B78_temp_r0_11 *) temp_r0_11)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_11 *) temp_r0_11)->mC));
    }
    var_r0_12 = *(u16 **)0x03000A80;
    if (var_r0_12 != NULL) {
        var_r0_12 = *var_r0_12 + (*__base_D_03000000);
    }
    if (var_r0_12 != NULL) {
        temp_r0_12 = (((Rec_sub_08002B78_var_r0_12 *) var_r0_12)->m18);
        (((Rec_sub_08002B78_temp_r0_12 *) temp_r0_12)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_12 *) temp_r0_12)->mC));
    }
    var_r0_13 = *(u16 **)0x03000A84;
    if (var_r0_13 != NULL) {
        var_r0_13 = *var_r0_13 + (*__base_D_03000000);
    }
    if (var_r0_13 != NULL) {
        temp_r0_13 = (((Rec_sub_08002B78_var_r0_13 *) var_r0_13)->m18);
        (((Rec_sub_08002B78_temp_r0_13 *) temp_r0_13)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_13 *) temp_r0_13)->mC));
    }
    var_r0_14 = *(u16 **)0x03000A88;
    if (var_r0_14 != NULL) {
        var_r0_14 = *var_r0_14 + (*__base_D_03000000);
    }
    if (var_r0_14 != NULL) {
        temp_r0_14 = (((Rec_sub_08002B78_var_r0_14 *) var_r0_14)->m18);
        (((Rec_sub_08002B78_temp_r0_14 *) temp_r0_14)->mC) = (u8) (0x10 | (((Rec_sub_08002B78_temp_r0_14 *) temp_r0_14)->mC));
    }
    D_03000A9C = 0;
}
