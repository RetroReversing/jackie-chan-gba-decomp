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

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r1;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r1_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r1_3;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r1_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r0_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r3_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r1_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r0_4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r3_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r1_6;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r0_6;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r3_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r1_7;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r0_8;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r3_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r1_8;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r0_10_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08002D34_var_r3_6;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08002D34_temp_r0_11;

struct FixedRec_03000A68 { u16 *m0; u16 *m4; u16 *m8; u16 *mC; u16 *m10; u16 *m14; };
extern s32 gRelocBase;
extern u8 D_03000A48;
extern u8 D_03000A49;
extern u8 D_03000A4A;
extern u8 D_03000A4B;
extern u8 D_03000A4C;
extern u16 *D_03000A54;
extern u16 *D_03000A64;
extern u16 *gStepEntry;
extern u32 D_03000A8C;
extern s32 D_03000A9C;

void sub_08002D34(void) {
    s32 lit0_;
    s32 var_r7;
    u16 *var_r0;
    u16 *var_r0_2;
    u16 *var_r1;
    u16 *var_r3;
    u16 *var_r3_2;
    u16 *var_r3_3;
    u16 *var_r3_4;
    u16 *var_r3_5;
    u16 *var_r3_6;
    u32 var_r2;
    
    
    s32 temp_r0_5 ;
    s32 temp_r0_7 ;
    s32 temp_r0_9 ;
    s32 var_r1_2 ;
    
    
    
    void *temp_r0_10_1;
    void *temp_r0_10_2;
    void *temp_r0_11;
    void *temp_r0_2;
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
    u16 *temp;
    u16 *temp2;
    s32 *__base_D_03000000;

    __base_D_03000000 = &gRelocBase;

    do { do { temp2 = D_03000A54;
    temp_r0_10_1 = temp2; temp=(u16 *)temp_r0_10_1;
    
    if ((temp) != NULL) {
        var_r1 = *var_r1 + (*__base_D_03000000);
    }
    if (var_r1 != NULL) {
        temp_r1 = (((Rec_sub_08002D34_var_r1 *) var_r1)->m18);
        ((struct { u8 lo_:4; u8 f_:1; u8 hi_:3; } *) &(((Rec_sub_08002D34_temp_r1 *) temp_r1)->mC))->f_ = 0;
    }
    var_r0 = gStepEntry;
    if (var_r0 != NULL) {
        var_r0 = *(s8 *)var_r0 + (*__base_D_03000000);
    }
    if (var_r0 != NULL) {
        temp_r1_2 = (((Rec_sub_08002D34_var_r0 *) var_r0)->m18);
        (((Rec_sub_08002D34_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xEF & (((Rec_sub_08002D34_temp_r1_2 *) temp_r1_2)->mC));
    }
    var_r0_2 = D_03000A64;
    if (var_r0_2 != NULL) {
        var_r0_2 = *var_r0_2 + (*__base_D_03000000);
    }
    if (var_r0_2 != NULL) {
        temp_r1_3 = (((Rec_sub_08002D34_var_r0_2 *) var_r0_2)->m18);
        (((Rec_sub_08002D34_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xEF & (((Rec_sub_08002D34_temp_r1_3 *) temp_r1_3)->mC));
    }
    D_03000A9C = -1;
    var_r2 = D_03000A8C;
    var_r7 = 0;
    var_r3 = (((struct FixedRec_03000A68 *)0x03000A68)->m0);
    if (var_r3 != NULL) {
        var_r3 = *var_r3 + (*__base_D_03000000);
    }
    D_03000A48 = 0;
    if (var_r2 > 0x1869FU) {
        s32 lit0__a1;
        var_r1_2 = 0;
        do {
            var_r2 += 0xFFFE7960;
            lit0__a1 = var_r1_2 + 1;
            var_r1_2 = lit0__a1;
        } while (var_r2 > 0x1869FU);
        D_03000A48 = lit0__a1;
    }
    if ((D_03000A48 != 0) || (0 != 0)) {
        temp_r1_4 = (((Rec_sub_08002D34_var_r3 *) var_r3)->m18);
        (((Rec_sub_08002D34_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xEF & (((Rec_sub_08002D34_temp_r1_4 *) temp_r1_4)->mC));
        var_r7 = -1;
        M2C_FIELD((((Rec_sub_08002D34_var_r3 *) var_r3)->m18), u8 *, 9) = (u8) D_03000A48;
    } else {
        temp_r0_2 = (((Rec_sub_08002D34_var_r3 *) var_r3)->m18);
        (((Rec_sub_08002D34_temp_r0_2 *) temp_r0_2)->mC) = (u8) (0x10 | (((Rec_sub_08002D34_temp_r0_2 *) temp_r0_2)->mC));
    }
    var_r3_2 = (((struct FixedRec_03000A68 *)0x03000A68)->m4);
    if (var_r3_2 != NULL) {
        var_r3_2 = *var_r3_2 + (*__base_D_03000000);
    }
    D_03000A49 = 0;
    if (var_r2 > 0x270FU) {
        s32 lit0__a2;
        lit0__a2 = 0;
        do {
            var_r2 += 0xFFFFD8F0;
            lit0_ = lit0__a2 + 1;
            lit0__a2 = lit0_;
        } while (var_r2 > 0x270FU);
        D_03000A49 = lit0_;
    }
    if ((D_03000A49 != 0) || (var_r7 != 0)) {
        temp_r1_5 = (((Rec_sub_08002D34_var_r3_2 *) var_r3_2)->m18);
        (((Rec_sub_08002D34_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xEF & (((Rec_sub_08002D34_temp_r1_5 *) temp_r1_5)->mC));
        var_r7 = -1;
        M2C_FIELD((((Rec_sub_08002D34_var_r3_2 *) var_r3_2)->m18), u8 *, 9) = (u8) D_03000A49;
    } else {
        temp_r0_4 = (((Rec_sub_08002D34_var_r3_2 *) var_r3_2)->m18);
        (((Rec_sub_08002D34_temp_r0_4 *) temp_r0_4)->mC) = (u8) (0x10 | (((Rec_sub_08002D34_temp_r0_4 *) temp_r0_4)->mC));
    }
    var_r3_3 = (((struct FixedRec_03000A68 *)0x03000A68)->m8);
    if (var_r3_3 != NULL) {
        var_r3_3 = *var_r3_3 + (*__base_D_03000000);
    }
    D_03000A4A = 0;
    lit0_ = 0; if (var_r2 > 0x3E7U) {
        do {
            var_r2 += 0xFFFFFC18;
            temp_r0_5 = lit0_ + 1;
            lit0_ = temp_r0_5;
        } while (var_r2 > 0x3E7U);
        D_03000A4A = temp_r0_5;
    }
    if ((D_03000A4A != 0) || (var_r7 != 0)) {
        temp_r1_6 = (((Rec_sub_08002D34_var_r3_3 *) var_r3_3)->m18);
        (((Rec_sub_08002D34_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xEF & (((Rec_sub_08002D34_temp_r1_6 *) temp_r1_6)->mC));
        var_r7 = -1;
        M2C_FIELD((((Rec_sub_08002D34_var_r3_3 *) var_r3_3)->m18), u8 *, 9) = (u8) D_03000A4A;
    } else {
        temp_r0_6 = (((Rec_sub_08002D34_var_r3_3 *) var_r3_3)->m18);
        (((Rec_sub_08002D34_temp_r0_6 *) temp_r0_6)->mC) = (u8) (0x10 | (((Rec_sub_08002D34_temp_r0_6 *) temp_r0_6)->mC));
    }
    var_r3_4 = (((struct FixedRec_03000A68 *)0x03000A68)->mC);
    if (var_r3_4 != NULL) {
        var_r3_4 = *var_r3_4 + (*__base_D_03000000);
    }
    D_03000A4B = 0;
    if (var_r2 > 0x63U) {
        temp_r0_5 = 0;
        do {
            var_r2 -= 0x64;
            temp_r0_7 = temp_r0_5 + 1;
            temp_r0_5 = temp_r0_7;
        } while (var_r2 > 0x63U);
        D_03000A4B = temp_r0_7;
    }
    if ((D_03000A4B != 0) || (var_r7 != 0)) {
        temp_r1_7 = (((Rec_sub_08002D34_var_r3_4 *) var_r3_4)->m18);
        (((Rec_sub_08002D34_temp_r1_7 *) temp_r1_7)->mC) = (u8) (0xEF & (((Rec_sub_08002D34_temp_r1_7 *) temp_r1_7)->mC));
        var_r7 = -1;
        M2C_FIELD((((Rec_sub_08002D34_var_r3_4 *) var_r3_4)->m18), u8 *, 9) = (u8) D_03000A4B;
    } else {
        temp_r0_8 = (((Rec_sub_08002D34_var_r3_4 *) var_r3_4)->m18);
        (((Rec_sub_08002D34_temp_r0_8 *) temp_r0_8)->mC) = (u8) (0x10 | (((Rec_sub_08002D34_temp_r0_8 *) temp_r0_8)->mC));
    }
    var_r3_5 = (((struct FixedRec_03000A68 *)0x03000A68)->m10);
    if (var_r3_5 != NULL) {
        var_r3_5 = *var_r3_5 + (*__base_D_03000000);
    }
    D_03000A4C = 0;
    if (var_r2 > 9U) {
        temp_r0_7 = 0;
        do {
            var_r2 -= 0xA;
            temp_r0_9 = temp_r0_7 + 1;
            temp_r0_7 = temp_r0_9;
        } while (var_r2 > 9U);
        D_03000A4C = temp_r0_9;
    }
    if ((D_03000A4C != 0) || (var_r7 != 0)) {
        temp_r1_8 = (((Rec_sub_08002D34_var_r3_5 *) var_r3_5)->m18);
        (((Rec_sub_08002D34_temp_r1_8 *) temp_r1_8)->mC) = (u8) (0xEF & (((Rec_sub_08002D34_temp_r1_8 *) temp_r1_8)->mC));
        M2C_FIELD((((Rec_sub_08002D34_var_r3_5 *) var_r3_5)->m18), u8 *, 9) = (u8) D_03000A4C;
    } else {
        temp_r0_10_2 = (((Rec_sub_08002D34_var_r3_5 *) var_r3_5)->m18);
        (((Rec_sub_08002D34_temp_r0_10_2 *) temp_r0_10_2)->mC) = (u8) (0x10 | (((Rec_sub_08002D34_temp_r0_10_2 *) temp_r0_10_2)->mC));
    }
    var_r3_6 = (((struct FixedRec_03000A68 *)0x03000A68)->m14);
    if (var_r3_6 != NULL) {
        var_r3_6 = *var_r3_6 + (*__base_D_03000000);
    }
    temp_r0_11 = (((Rec_sub_08002D34_var_r3_6 *) var_r3_6)->m18); } while (0);
    (((Rec_sub_08002D34_temp_r0_11 *) temp_r0_11)->mC) = (u8) (0xEF & (((Rec_sub_08002D34_temp_r0_11 *) temp_r0_11)->mC)); } while (0);
    M2C_FIELD((((Rec_sub_08002D34_var_r3_6 *) var_r3_6)->m18), s8 *, 9) = (s8) var_r2;
}
