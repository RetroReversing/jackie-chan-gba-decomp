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

u16 *objSpawnEntity(s32);                             /* extern */
M2C_UNK objUpdateAll();                             /* extern */
M2C_UNK sub_080048A4(s32);                          /* extern */
M2C_UNK keyPollInput();                             /* extern */
M2C_UNK sub_0801BE90(s32, s32);                     /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800E80C_var_r5;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800E80C_temp_r1;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800E80C_var_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800E80C_temp_r0;
typedef struct {
    char pad0[0x9];
    u8 m9;
} Rec_sub_0800E80C_temp_r1_4;
typedef struct {
    char pad0[0x9];
    u8 m9;
} Rec_sub_0800E80C_temp_r1_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800E80C_temp_r1_7;

extern u8 gRelocBase;
extern u16 gKeysPressed;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_0800E80C(void) {
    s32 opk0_;
    u8 __repair_narrow_0;
    u8 __repair_narrow_1;
    s32 sp0[16];
    u16 **temp_r1_6;
    
    u16 **temp_r2_2;
    u16 **temp_r2_3;
    u16 *var_r0;
    u16 *var_r5;
    u16 temp_r1_2;
    u16 temp_r1_3;
    u16 temp_r3;
    u32 var_r4_2;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 var_r0_2;
    u8 var_r4;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_7;

    var_r5 = objSpawnEntity(0xE);
    if (var_r5 != NULL) {
        var_r5 = *var_r5 + gRelocBase;
    }
    M2C_FIELD((((Rec_sub_0800E80C_var_r5 *) var_r5)->m18), s16 *, 0xE) = 0x6E;
    M2C_FIELD((((Rec_sub_0800E80C_var_r5 *) var_r5)->m18), s16 *, 0x12) = 0x7A;
    temp_r1 = (((Rec_sub_0800E80C_var_r5 *) var_r5)->m18);
    (((Rec_sub_0800E80C_temp_r1 *) temp_r1)->m8) = 1;
    (((Rec_sub_0800E80C_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_0800E80C_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_0800E80C_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800E80C_temp_r1 *) temp_r1)->mC));
    var_r4 = 0;
    do {
        var_r0 = objSpawnEntity(0xE);
        var_r0 = resolve_entry((u16 **)&var_r0, (u32 *)&gRelocBase);
        temp_r1_6 = &(&sp0[0])[var_r4];
        *temp_r1_6 = var_r0;
        M2C_FIELD((((Rec_sub_0800E80C_var_r0 *) var_r0)->m18), s16 *, 0xE) = (s16) ((0xD * var_r4) + 0x6E);
        M2C_FIELD(M2C_FIELD(*temp_r1_6, M2C_UNK **, 0x18), s16 *, 0x12) = 0x82;
        M2C_FIELD(M2C_FIELD(*temp_r1_6, M2C_UNK **, 0x18), u8 *, 9) = (u8) *(s32 *)(0x03003E18 + var_r4);
        var_r4 += 1;
    } while ((u32) var_r4 <= 2U);
    var_r4_2 = 0;
    for (;;) {
        M2C_FIELD((((Rec_sub_0800E80C_var_r5 *) var_r5)->m18), s16 *, 0xE) = (s16) ((0xD * var_r4_2) + 0x6E);
        sub_080048A4(1);
        keyPollInput();
        objUpdateAll();
        sub_0801BE90(0x03004B20, 0);

        if (((1 & (gKeysPressed)) || (8 & (gKeysPressed))) && (var_r4_2 == 2)) {
            temp_r0 = (((Rec_sub_0800E80C_var_r5 *) var_r5)->m18);
            (((Rec_sub_0800E80C_temp_r0 *) temp_r0)->mC) = (u8) (0x10 | (((Rec_sub_0800E80C_temp_r0 *) temp_r0)->mC));
            sub_080048A4(1);
            objUpdateAll();
            sub_0801BE90(0x03004B20, 0);
        } else {
            temp_r1_3 = gKeysPressed;
            if ((1 & temp_r1_3) || (8 & temp_r1_3)) {
                if (var_r4_2 <= 1U) {
                    var_r0_2 = var_r4_2 + 1;
                    var_r4_2 = (u32) var_r0_2;
                }
            } else {
                temp_r3 = 2 & temp_r1_3;
                if (temp_r3 != 0) {
                    if (var_r4_2 != 0) {
                        var_r0_2 = var_r4_2 - 1;
                        var_r4_2 = (u32) var_r0_2;
                    }
                } else if (0x40 & temp_r1_3) {
                    temp_r2_2 = &(&sp0[0])[var_r4_2];
                    temp_r1_4 = M2C_FIELD(*temp_r2_2, M2C_UNK **, 0x18);
                    temp_r0_2 = (((Rec_sub_0800E80C_temp_r1_4 *) temp_r1_4)->m9) + 1;
                    (((Rec_sub_0800E80C_temp_r1_4 *) temp_r1_4)->m9) = ((u8) temp_r0_2);
                    if (((u8) temp_r0_2) == 0x1A) {
                        M2C_FIELD(M2C_FIELD(*temp_r2_2, M2C_UNK **, 0x18), s8 *, 9) = (s8) temp_r3;
                    }
                } else if (opk0_ = 0x80, opk0_ &= temp_r1_3) {
                    temp_r2_3 = &(&sp0[0])[var_r4_2];
                    temp_r1_5 = M2C_FIELD(*temp_r2_3, M2C_UNK **, 0x18);
                    temp_r0_3 = (((Rec_sub_0800E80C_temp_r1_5 *) temp_r1_5)->m9) - 1;
                    (((Rec_sub_0800E80C_temp_r1_5 *) temp_r1_5)->m9) = ((u8) temp_r0_3);
                    if (((u8) temp_r0_3) == 0xFF) {
                        M2C_FIELD(M2C_FIELD(*temp_r2_3, M2C_UNK **, 0x18), s8 *, 9) = 0x19;
                    }
                }
            }
            if (-1 != 0) {
                continue;
            }
        }
        break;
    }
    var_r4 = 0;
    do {
        temp_r1_6 = &(&sp0[0])[var_r4];
        temp_r1_7 = M2C_FIELD(*temp_r1_6, M2C_UNK **, 0x18);
        __repair_narrow_0 = (u8) M2C_FIELD(M2C_FIELD(*temp_r1_6, M2C_UNK **, 0x18), u8 *, 9);
        *(s32 *)(0x03003E18 + var_r4) = __repair_narrow_0;
        __repair_narrow_1 = (u8) ((((Rec_sub_0800E80C_temp_r1_7 *) temp_r1_7)->mC) | 0x10);
        (((Rec_sub_0800E80C_temp_r1_7 *) temp_r1_7)->mC) = __repair_narrow_1;
        var_r4 += 1;
    } while ((u32) var_r4 <= 2U);
}
