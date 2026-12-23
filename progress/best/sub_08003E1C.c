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

M2C_UNK updateEntryFlags(M2C_UNK *, s32);               /* extern */
M2C_UNK objClearUnkeptFlags(M2C_UNK *);                    /* extern */
M2C_UNK objDestroy(u16 *);                        /* extern */
u16 *spriteCreateAt(s32, u8, u8);                     /* extern */
M2C_UNK sub_080048A4(s32);                          /* extern */
M2C_UNK sub_08004980();                             /* extern */
M2C_UNK sub_08018F64(s32, M2C_UNK *);               /* extern */
M2C_UNK sub_0801BE90(s32, s32);                     /* extern */
u8 sub_08020D3C(s32, s32);                          /* extern */
M2C_UNK sub_0802145C(s32, s32, s32);                /* extern */
extern M2C_UNK sub_0800418C;

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003E1C_var_r2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08003E1C_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08003E1C_temp_r1_2;
typedef struct {
    char pad0[0x4];
    u8 m4;
    s8 m5;
    u8 m6;
    u8 m7;
    void *m8;
    char padC[0x4];
    s8 m10;
} Rec_sub_08003E1C_temp_r4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003E1C_var_r3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08003E1C_temp_r1_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08003E1C_temp_r1_4;
typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x2];
    void *m8;
} Rec_sub_08003E1C_temp_r0_3;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003E1C_var_r3_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08003E1C_temp_r1_5;

s32 sub_08003E1C(void) {
    u8 sp0[0x100];
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r5_2;
    s8 var_r5 = 0;
    u16 **var_r4;
    u16 *temp_r0;
    u16 *temp_r0_2;
    u16 *var_r2;
    u16 *var_r3;
    u16 *var_r3_2;
    u8 temp_r6;
    void *temp_r0_3;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r4;
    void *var_r8;

    *(u8 *)0x03000B38 = 0;
    sub_08018F64(7, &sub_0800418C);
    updateEntryFlags(sp0, 9);
    sub_0802145C(0x03004B70, 0x08022400, 0x3C);
    temp_r0 = spriteCreateAt(0x19, 0x78U, 0x14U);
    var_r2 = temp_r0;
    if (var_r2 != NULL) {
        temp_r0_4 = *(s32 *)0x03000000; var_r2 = *var_r2 + temp_r0_4;
    }
    temp_r1 = (((Rec_sub_08003E1C_var_r2 *) var_r2)->m18);
    (((Rec_sub_08003E1C_temp_r1 *) temp_r1)->m8) = 0;
    (((Rec_sub_08003E1C_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_08003E1C_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_08003E1C_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08003E1C_temp_r1 *) temp_r1)->mC));
    temp_r1_2 = (((Rec_sub_08003E1C_var_r2 *) var_r2)->m18);
    (((Rec_sub_08003E1C_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0x20 | (((Rec_sub_08003E1C_temp_r1_2 *) temp_r1_2)->mC));
    *(u16 **)0x03004B64 = temp_r0;
    var_r8 = NULL;
    do {
        temp_r4 = var_r8 + 0x03004B70;
        if ((*(s32 *)0x03003E60 == 0) && (var_r5 == 0)) {
            (((Rec_sub_08003E1C_temp_r4 *) temp_r4)->m4) = 3U;
            (((Rec_sub_08003E1C_temp_r4 *) temp_r4)->m5) = 4;
            do {
                (((Rec_sub_08003E1C_temp_r4 *) temp_r4)->m10) = var_r5;
            } while (0);
        }
        temp_r0_2 = spriteCreateAt(*(s32 *)(0x03004B70 + (s32) var_r8), (((Rec_sub_08003E1C_temp_r4 *) temp_r4)->m6), (((Rec_sub_08003E1C_temp_r4 *) temp_r4)->m7));
        (((Rec_sub_08003E1C_temp_r4 *) temp_r4)->m8) = temp_r0_2;
        var_r3 = temp_r0_2;
        if (var_r3 != NULL) {
            var_r3 = *var_r3 + *(s32 *)0x03000000;
        }
        {
          __typeof__(((u8) (((Rec_sub_08003E1C_temp_r4 *) temp_r4)->m4)) + 0) callArg = (u8) (((Rec_sub_08003E1C_temp_r4 *) temp_r4)->m4);
          temp_r1_3 = (((Rec_sub_08003E1C_var_r3 *) var_r3)->m18);
          (((Rec_sub_08003E1C_temp_r1_3 *) temp_r1_3)->m8) = callArg;
          (((Rec_sub_08003E1C_temp_r1_3 *) temp_r1_3)->m9) = 0;
        }
        (((Rec_sub_08003E1C_temp_r1_3 *) temp_r1_3)->mB) = 0;
        (((Rec_sub_08003E1C_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xF7 & (((Rec_sub_08003E1C_temp_r1_3 *) temp_r1_3)->mC));
        temp_r1_4 = (((Rec_sub_08003E1C_var_r3 *) var_r3)->m18);
        (((Rec_sub_08003E1C_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0x20 | (((Rec_sub_08003E1C_temp_r1_4 *) temp_r1_4)->mC));
        var_r8 += 0x14;
        var_r5 += 1;
    } while ((s32) var_r5 <= 2);
    temp_r0_3 = (*(u8 *)0x03000B38 * 0x14) + 0x03004B70;
    var_r3_2 = (((Rec_sub_08003E1C_temp_r0_3 *) temp_r0_3)->m8);
    if (var_r3_2 != NULL) {
        var_r3_2 = *var_r3_2 + *(s32 *)0x03000000;
    }
    temp_r1_5 = (((Rec_sub_08003E1C_var_r3_2 *) var_r3_2)->m18);
    (((Rec_sub_08003E1C_temp_r1_5 *) temp_r1_5)->m8) = (u8) (((Rec_sub_08003E1C_temp_r0_3 *) temp_r0_3)->m5);
    (((Rec_sub_08003E1C_temp_r1_5 *) temp_r1_5)->m9) = 0;
    (((Rec_sub_08003E1C_temp_r1_5 *) temp_r1_5)->mB) = 0;
    (((Rec_sub_08003E1C_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xF7 & (((Rec_sub_08003E1C_temp_r1_5 *) temp_r1_5)->mC));
    do {
        sub_080048A4(1);
        sub_08004980();
        temp_r0_4 = *(u8 *)0x03000B38 * 0x14;
        temp_r6 = sub_08020D3C(temp_r0_4 + 0x03004B70, *(s32 *)(0x03004B7C + temp_r0_4));
        sub_0801BE90(0x03004B20, 0x03003E30);
    } while (temp_r6 == 0);
    objDestroy(temp_r0);
    var_r4 = (u16 **)0x03004B78;
    var_r5_2 = 2;
    do {
        objDestroy(*var_r4);
        var_r4 += 0x14;
        var_r5_2 -= 1;
    } while (var_r5_2 >= 0);
    objClearUnkeptFlags(sp0);
    sub_0801BE90(0x03004B20, 0x03003E30);
    var_r0 = 0;
    if (temp_r6 != 2) {
        var_r0 = -1;
    }
    return var_r0;
}
