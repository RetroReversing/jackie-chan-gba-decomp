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

u16 *spriteCreateAt(s32, u16, s32);                   /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
} Rec_sub_080023F8_var_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r1;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080023F8_temp_r1_2;
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
} Rec_sub_080023F8_var_r4_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r1_3;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080023F8_temp_r1_4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080023F8_var_r3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r1_5;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080023F8_var_r3_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r1_6;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r0_4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080023F8_var_r3_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r1_7;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r0_6;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080023F8_var_r3_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r1_8;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r0_8;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080023F8_var_r3_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r1_9;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r0_10;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080023F8_var_r3_6;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080023F8_temp_r0_11;

void sub_080023F8(void) {
    s32 var_r6 = 0;
    s32 var_r7_2 = 0;
    u16 *temp_r0;
    u16 *temp_r0_2;
    u16 *var_r3;
    u16 *var_r3_2;
    u16 *var_r3_4;
    u16 *var_r3_5;
    u16 *var_r3_6;
    u16 *var_r4;
    u16 *var_r4_2;
    u16 var_r7;
    u32 var_r4_3;
    s32 temp_r0_3 ;
    s32 temp_r0_5 ;
    s32 temp_r0_7 ;
    s32 temp_r0_9 ;
    s32 var_r1 ;
    s32 var_r1_2 ;
    
    
    void *temp_r0_10;
    void *temp_r0_11;
    void *temp_r0_4;
    void *temp_r0_6;
    void *temp_r0_8;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;
    void *temp_r1_8;
    void *temp_r1_9;
    int temp;
    int temp2;

    temp_r0 = spriteCreateAt(0x1B, 0x78U, 0x12);
    *(u16 **)0x03000A64 = temp_r0;
    var_r4 = temp_r0;
    if (var_r4 != NULL) {
        var_r3_6 = (void *) *(s32 *)0x03000000; temp2 = *var_r4 + (u32) var_r3_6;
        temp = temp2;
        var_r4 = temp;
    }
    temp_r1 = (((Rec_sub_080023F8_var_r4 *) var_r4)->m18);
    (((Rec_sub_080023F8_temp_r1 *) temp_r1)->mC) = (u8) (0x20 | (((Rec_sub_080023F8_temp_r1 *) temp_r1)->mC));
    temp_r1_2 = (((Rec_sub_080023F8_var_r4 *) var_r4)->m18);
    (((Rec_sub_080023F8_temp_r1_2 *) temp_r1_2)->m8) = 1;
    (((Rec_sub_080023F8_temp_r1_2 *) temp_r1_2)->m9) = 0;
    (((Rec_sub_080023F8_temp_r1_2 *) temp_r1_2)->mB) = 0;
    (((Rec_sub_080023F8_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_080023F8_temp_r1_2 *) temp_r1_2)->mC));
    M2C_FIELD((((Rec_sub_080023F8_var_r4 *) var_r4)->m18), s8 *, 2) = 1;
    (((Rec_sub_080023F8_var_r4 *) var_r4)->m20) = 0;
    do { var_r7 = 0x66; } while (0);
    do {
        temp_r0_2 = spriteCreateAt(0x1B, var_r7, 0x12);
        *(s32 *)(0x03000A68 + (var_r6 * 4)) = temp_r0_2;
        do { do { var_r7 += 8; } while (0); } while (0);
        var_r4_2 = temp_r0_2;
        if (var_r4_2 != NULL) {
            var_r4_2 = *var_r4_2 + *(s32 *)0x03000000;
        }
        temp_r1_3 = (((Rec_sub_080023F8_var_r4_2 *) var_r4_2)->m18);
        (((Rec_sub_080023F8_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0x20 | (((Rec_sub_080023F8_temp_r1_3 *) temp_r1_3)->mC));
        temp_r1_4 = (((Rec_sub_080023F8_var_r4_2 *) var_r4_2)->m18);
        (((Rec_sub_080023F8_temp_r1_4 *) temp_r1_4)->m8) = 0;
        (((Rec_sub_080023F8_temp_r1_4 *) temp_r1_4)->m9) = 0;
        (((Rec_sub_080023F8_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_080023F8_temp_r1_4 *) temp_r1_4)->mC));
        (((Rec_sub_080023F8_temp_r1_4 *) temp_r1_4)->mB) = 0;
        M2C_FIELD((((Rec_sub_080023F8_var_r4_2 *) var_r4_2)->m18), s8 *, 2) = 0;
        (((Rec_sub_080023F8_var_r4_2 *) var_r4_2)->m20) = 0;
        var_r6 += 1;
    } while (var_r6 <= 5);
    *(s32 *)0x03000A8C = 0;
    var_r4_3 = 0;
    *(s32 *)0x03000A90 = 0;
    if (*(s32 *)0x03000A9C == 0) {
        return;
    }
    var_r3 = M2C_FIELD((void *)0x03000A68, u16 **, 0);
    if (var_r3 != NULL) {
        var_r3 = *var_r3 + *(s32 *)0x03000000;
    }
    temp_r1_5 = (((Rec_sub_080023F8_var_r3 *) var_r3)->m18);
    *(s8 *)0x03000A48 = 0;
    (((Rec_sub_080023F8_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0x10 | (((Rec_sub_080023F8_temp_r1_5 *) temp_r1_5)->mC));
    var_r3_2 = M2C_FIELD((void *)0x03000A68, u16 **, 4);
    if (var_r3_2 != NULL) {
        var_r3_2 = *var_r3_2 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A49 = 0;
    if (0U > 0x270FU) {
        var_r1 = 0;
        do {
            var_r4_3 += 0xFFFFD8F0;
            temp_r0_3 = var_r1 + 1;
            var_r1 = temp_r0_3;
        } while (var_r4_3 > 0x270FU);
        *(u8 *)0x03000A49 = temp_r0_3;
    }
    if ((*(u8 *)0x03000A49 != 0) || (0 != 0)) {
        temp_r1_6 = (((Rec_sub_080023F8_var_r3_2 *) var_r3_2)->m18);
        (((Rec_sub_080023F8_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xEF & (((Rec_sub_080023F8_temp_r1_6 *) temp_r1_6)->mC));
        M2C_FIELD((((Rec_sub_080023F8_var_r3_2 *) var_r3_2)->m18), u8 *, 9) = (u8) *(u8 *)0x03000A49;
        var_r7_2 = -1;
    } else {
        temp_r0_4 = (((Rec_sub_080023F8_var_r3_2 *) var_r3_2)->m18);
        (((Rec_sub_080023F8_temp_r0_4 *) temp_r0_4)->mC) = (u8) (0x10 | (((Rec_sub_080023F8_temp_r0_4 *) temp_r0_4)->mC));
    }
    var_r3 = M2C_FIELD((void *)0x03000A68, u16 **, 8);
    if (var_r3 != NULL) {
        var_r3 = *var_r3 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A4A = 0;
    if (var_r4_3 > 0x3E7U) {
        var_r1_2 = 0;
        loop_2: {
            var_r4_3 += 0xFFFFFC18;
            temp_r0_5 = var_r1_2 + 1;
            var_r1_2 = temp_r0_5;
        } if (var_r4_3 > 0x3E7U) { goto loop_2; }
        *(u8 *)0x03000A4A = temp_r0_5;
    }
    if ((*(u8 *)0x03000A4A != 0) || (var_r7_2 != 0)) {
        temp_r1_7 = (((Rec_sub_080023F8_var_r3_3 *) var_r3)->m18);
        (((Rec_sub_080023F8_temp_r1_7 *) temp_r1_7)->mC) = (u8) (0xEF & (((Rec_sub_080023F8_temp_r1_7 *) temp_r1_7)->mC));
        M2C_FIELD((((Rec_sub_080023F8_var_r3_3 *) var_r3)->m18), u8 *, 9) = (u8) *(u8 *)0x03000A4A;
        var_r7_2 = -1;
    } else {
        temp_r0_6 = (((Rec_sub_080023F8_var_r3_3 *) var_r3)->m18);
        (((Rec_sub_080023F8_temp_r0_6 *) temp_r0_6)->mC) = (u8) (0x10 | (((Rec_sub_080023F8_temp_r0_6 *) temp_r0_6)->mC));
    }
    var_r3_4 = M2C_FIELD((void *)0x03000A68, u16 **, 0xC);
    if (var_r3_4 != NULL) {
        var_r3_4 = *(s8 *)var_r3_4 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A4B = 0;
    if (var_r4_3 > 0x63U) {
        temp_r0_5 = 0;
        do {
            var_r4_3 -= 0x64;
            temp_r0_7 = temp_r0_5 + 1;
            temp_r0_5 = temp_r0_7;
        } while (var_r4_3 > 0x63U);
        *(u8 *)0x03000A4B = temp_r0_7;
    }
    if ((*(u8 *)0x03000A4B != 0) || (var_r7_2 != 0)) {
        temp_r1_8 = (((Rec_sub_080023F8_var_r3_4 *) var_r3_4)->m18);
        (((Rec_sub_080023F8_temp_r1_8 *) temp_r1_8)->mC) = (u8) (0xEF & (((Rec_sub_080023F8_temp_r1_8 *) temp_r1_8)->mC));
        M2C_FIELD((((Rec_sub_080023F8_var_r3_4 *) var_r3_4)->m18), u8 *, 9) = (u8) *(u8 *)0x03000A4B;
        var_r7_2 = -1;
    } else {
        temp_r0_8 = (((Rec_sub_080023F8_var_r3_4 *) var_r3_4)->m18);
        (((Rec_sub_080023F8_temp_r0_8 *) temp_r0_8)->mC) = (u8) (0x10 | (((Rec_sub_080023F8_temp_r0_8 *) temp_r0_8)->mC));
    }
    var_r3_5 = M2C_FIELD((void *)0x03000A68, u16 **, 0x10);
    if (var_r3_5 != NULL) {
        var_r3_5 = *var_r3_5 + *(s32 *)0x03000000;
    }
    *(u8 *)0x03000A4C = 0;
    if (var_r4_3 > 9U) {
        temp_r0_7 = 0;
        do {
            var_r4_3 -= 0xA;
            temp_r0_9 = temp_r0_7 + 1;
            temp_r0_7 = temp_r0_9;
        } while (var_r4_3 > 9U);
        *(u8 *)0x03000A4C = temp_r0_9;
    }
    if ((*(u8 *)0x03000A4C != 0) || (var_r7_2 != 0)) {
        temp_r1_9 = (((Rec_sub_080023F8_var_r3_5 *) var_r3_5)->m18);
        (((Rec_sub_080023F8_temp_r1_9 *) temp_r1_9)->mC) = (u8) (0xEF & (((Rec_sub_080023F8_temp_r1_9 *) temp_r1_9)->mC));
        M2C_FIELD((((Rec_sub_080023F8_var_r3_5 *) var_r3_5)->m18), u8 *, 9) = (u8) *(u8 *)0x03000A4C;
    } else {
        temp_r0_10 = (((Rec_sub_080023F8_var_r3_5 *) var_r3_5)->m18);
        (((Rec_sub_080023F8_temp_r0_10 *) temp_r0_10)->mC) = (u8) (0x10 | (((Rec_sub_080023F8_temp_r0_10 *) temp_r0_10)->mC));
    }
    var_r3_6 = M2C_FIELD((void *)0x03000A68, u16 **, 0x14);
    if (var_r3_6 != NULL) {
        temp_r1_2 = (void *) *(s32 *)0x03000000; var_r3_6 = *var_r3_6 + (u32) temp_r1_2;
    }
    temp_r0_11 = (((Rec_sub_080023F8_var_r3_6 *) var_r3_6)->m18);
    (((Rec_sub_080023F8_temp_r0_11 *) temp_r0_11)->mC) = (u8) (0xEF & (((Rec_sub_080023F8_temp_r0_11 *) temp_r0_11)->mC));
    M2C_FIELD((((Rec_sub_080023F8_var_r3_6 *) var_r3_6)->m18), s8 *, 9) = (s8) var_r4_3;
}
