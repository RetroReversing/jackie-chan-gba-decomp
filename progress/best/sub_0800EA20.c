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

u16 *sub_08004258(s32);                             /* extern */
M2C_UNK sub_0800446C();                             /* extern */
M2C_UNK sub_080048A4(s32);                          /* extern */
M2C_UNK sub_08004980();                             /* extern */
M2C_UNK sub_0800E80C();                             /* extern */
M2C_UNK sub_0800E9BC();                             /* extern */
M2C_UNK sub_0800ECC4();                             /* extern */
s32 sub_0800EEDC();                                 /* extern */
M2C_UNK sub_0801BE90(s32, s32);                     /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800EA20_var_r1;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800EA20_temp_r1_2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800EA20_var_r6;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_5;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800EA20_temp_r1_6;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800EA20_var_r7;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_7;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800EA20_temp_r1_8;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_9;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800EA20_temp_r0_3;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_10;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_11;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_12;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_13;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800EA20_temp_r1_15;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800EA20_temp_r1_16;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800EA20_temp_r1_17;

static inline u16 *resolve_entry(u16 *entry, u32 base) {
    return entry ? (u16 *)(*entry + base) : entry;
}

extern s32 D_03000000;
extern u8 D_03003E80;
extern s32 D_03004AD0;
extern u16 D_03004FD0;

void sub_0800EA20(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 sp0;
    s32 temp_r0_2;
    s32 var_r4_2;
    s32 var_r9;
    s32 var_r4;
    u16 *var_r1;
    u16 *var_r6;
    u16 *var_r7;
    void *temp_r0_3;
    void *temp_r1;
    void *temp_r1_10;
    void *temp_r1_11;
    void *temp_r1_12;
    void *temp_r1_13;
    void *temp_r1_15;
    void *temp_r1_16;
    void *temp_r1_17;
    void *temp_r1_2;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;
    void *temp_r1_8;
    void *temp_r1_9;
    int temp;

    var_r1 = sub_08004258(0xD);
    if (var_r1 != NULL) {
        sp0 = (D_03000000); temp = sp0 + (*var_r1);
        var_r1 = temp;
    }
    M2C_FIELD((((Rec_sub_0800EA20_var_r1 *) var_r1)->m18), s16 *, 0xE) = 0x28;
    M2C_FIELD((((Rec_sub_0800EA20_var_r1 *) var_r1)->m18), s16 *, 0x12) = 0x69;
    M2C_FIELD((((Rec_sub_0800EA20_var_r1 *) var_r1)->m18), s8 *, 9) = 0;
    if (sub_0800EEDC() != 0) {
        temp_r1 = (((Rec_sub_0800EA20_var_r1 *) var_r1)->m18); { }
        (((Rec_sub_0800EA20_temp_r1 *) temp_r1)->m8) = 2;
        (((Rec_sub_0800EA20_temp_r1 *) temp_r1)->m9) = 0;
        (((Rec_sub_0800EA20_temp_r1 *) temp_r1)->mB) = 0;
        (((Rec_sub_0800EA20_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1 *) temp_r1)->mC));
        temp_r1_2 = (((Rec_sub_0800EA20_var_r1 *) var_r1)->m18);
        (((Rec_sub_0800EA20_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xEF & (((Rec_sub_0800EA20_temp_r1_2 *) temp_r1_2)->mC));
        var_r4 = -1;
        do {
            sub_080048A4(1);
            sub_08004980();
            sub_0800446C();
            sub_0801BE90(0x03004B20, 0);
            if ((1 & (D_03004FD0)) || (8 & (D_03004FD0))) {
                var_r4 = 0;
            } else {
                dead_count_0++;
            }
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (var_r4 != 0);
        temp_r1_4 = (((Rec_sub_0800EA20_var_r1 *) var_r1)->m18);
        (((Rec_sub_0800EA20_temp_r1_4 *) temp_r1_4)->m8) = var_r4;
        (((Rec_sub_0800EA20_temp_r1_4 *) temp_r1_4)->m9) = var_r4;
        (((Rec_sub_0800EA20_temp_r1_4 *) temp_r1_4)->mB) = var_r4;
        (((Rec_sub_0800EA20_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_4 *) temp_r1_4)->mC));
        sub_0800E80C();
        sub_0800ECC4();
    }
    if ((D_03003E80) == 0xD) {
        return;
    }
    if (((D_03003E80) == 0) && (D_03004AD0 != 0)) {
        return;
    }
    var_r9 = 0;
    sp0 = 0;
    var_r6 = sub_08004258(0xD);
    var_r7 = sub_08004258(0xD);
    temp_r0_2 = D_03000000;
    var_r6 = resolve_entry(var_r6, temp_r0_2);
    var_r7 = resolve_entry(var_r7, temp_r0_2);
    M2C_FIELD((((Rec_sub_0800EA20_var_r6 *) var_r6)->m18), s16 *, 0xE) = 0x1E;
    M2C_FIELD((((Rec_sub_0800EA20_var_r6 *) var_r6)->m18), s16 *, 0x12) = 0x78;
    M2C_FIELD((((Rec_sub_0800EA20_var_r6 *) var_r6)->m18), s8 *, 9) = 0;
    temp_r1_5 = (((Rec_sub_0800EA20_var_r6 *) var_r6)->m18);
    (((Rec_sub_0800EA20_temp_r1_5 *) temp_r1_5)->m8) = 9;
    (((Rec_sub_0800EA20_temp_r1_5 *) temp_r1_5)->m9) = 0;
    (((Rec_sub_0800EA20_temp_r1_5 *) temp_r1_5)->mB) = 0;
    (((Rec_sub_0800EA20_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_5 *) temp_r1_5)->mC));
    temp_r1_6 = (((Rec_sub_0800EA20_var_r6 *) var_r6)->m18);
    (((Rec_sub_0800EA20_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xEF & (((Rec_sub_0800EA20_temp_r1_6 *) temp_r1_6)->mC));
    M2C_FIELD((((Rec_sub_0800EA20_var_r7 *) var_r7)->m18), s16 *, 0xE) = 0x32;
    M2C_FIELD((((Rec_sub_0800EA20_var_r7 *) var_r7)->m18), s16 *, 0x12) = 0x78;
    M2C_FIELD((((Rec_sub_0800EA20_var_r7 *) var_r7)->m18), s8 *, 9) = 0;
    temp_r1_7 = (((Rec_sub_0800EA20_var_r7 *) var_r7)->m18);
    (((Rec_sub_0800EA20_temp_r1_7 *) temp_r1_7)->m8) = 0xA;
    (((Rec_sub_0800EA20_temp_r1_7 *) temp_r1_7)->m9) = 0;
    (((Rec_sub_0800EA20_temp_r1_7 *) temp_r1_7)->mB) = 0;
    (((Rec_sub_0800EA20_temp_r1_7 *) temp_r1_7)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_7 *) temp_r1_7)->mC));
    temp_r1_8 = (((Rec_sub_0800EA20_var_r7 *) var_r7)->m18);
    (((Rec_sub_0800EA20_temp_r1_8 *) temp_r1_8)->mC) = (u8) (0xEF & (((Rec_sub_0800EA20_temp_r1_8 *) temp_r1_8)->mC));
    temp_r1_9 = (((Rec_sub_0800EA20_var_r1 *) var_r1)->m18);
    (((Rec_sub_0800EA20_temp_r1_9 *) temp_r1_9)->m8) = 7;
    (((Rec_sub_0800EA20_temp_r1_9 *) temp_r1_9)->m9) = 0;
    (((Rec_sub_0800EA20_temp_r1_9 *) temp_r1_9)->mB) = 0;
    (((Rec_sub_0800EA20_temp_r1_9 *) temp_r1_9)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_9 *) temp_r1_9)->mC));
    temp_r0_3 = (((Rec_sub_0800EA20_var_r1 *) var_r1)->m18);
    (((Rec_sub_0800EA20_temp_r0_3 *) temp_r0_3)->mC) = (u8) (0xEF & (((Rec_sub_0800EA20_temp_r0_3 *) temp_r0_3)->mC));
    loop_goto_1:
    {
 do {
        sub_080048A4(1);
        sub_08004980();
        sub_0800446C();
        sub_0801BE90(0x03004B20, 0);
        if (0x20 & D_03004FD0) {
            var_r9 = -1;
            temp_r1_10 = (((Rec_sub_0800EA20_var_r6 *) var_r6)->m18);
            (((Rec_sub_0800EA20_temp_r1_10 *) temp_r1_10)->m8) = 8;
            (((Rec_sub_0800EA20_temp_r1_10 *) temp_r1_10)->m9) = 0;
            (((Rec_sub_0800EA20_temp_r1_10 *) temp_r1_10)->mB) = 0;
            (((Rec_sub_0800EA20_temp_r1_10 *) temp_r1_10)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_10 *) temp_r1_10)->mC));
            temp_r1_11 = (((Rec_sub_0800EA20_var_r7 *) var_r7)->m18);
            (((Rec_sub_0800EA20_temp_r1_11 *) temp_r1_11)->m8) = 0xB;
            (((Rec_sub_0800EA20_temp_r1_11 *) temp_r1_11)->m9) = 0;
            (((Rec_sub_0800EA20_temp_r1_11 *) temp_r1_11)->mB) = 0;
            (((Rec_sub_0800EA20_temp_r1_11 *) temp_r1_11)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_11 *) temp_r1_11)->mC));
        }
        var_r9 = 0;
        if (0x10 & D_03004FD0) {
            
            temp_r1_12 = (((Rec_sub_0800EA20_var_r6 *) var_r6)->m18);
            (((Rec_sub_0800EA20_temp_r1_12 *) temp_r1_12)->m8) = 9;
            (((Rec_sub_0800EA20_temp_r1_12 *) temp_r1_12)->m9) = 0;
            (((Rec_sub_0800EA20_temp_r1_12 *) temp_r1_12)->mB) = 0;
            (((Rec_sub_0800EA20_temp_r1_12 *) temp_r1_12)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_12 *) temp_r1_12)->mC));
            temp_r1_13 = (((Rec_sub_0800EA20_var_r7 *) var_r7)->m18);
            (((Rec_sub_0800EA20_temp_r1_13 *) temp_r1_13)->m8) = 0xA;
            (((Rec_sub_0800EA20_temp_r1_13 *) temp_r1_13)->m9) = 0;
            (((Rec_sub_0800EA20_temp_r1_13 *) temp_r1_13)->mB) = 0;
            (((Rec_sub_0800EA20_temp_r1_13 *) temp_r1_13)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_13 *) temp_r1_13)->mC));
        }
        if ((1 & (D_03004FD0)) || (8 & (D_03004FD0))) {
            sp0 = -1;
        }
    } while (sp0 == 0);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    temp_r1_15 = (((Rec_sub_0800EA20_var_r6 *) var_r6)->m18);
    (((Rec_sub_0800EA20_temp_r1_15 *) temp_r1_15)->mC) = (u8) ((((Rec_sub_0800EA20_temp_r1_15 *) temp_r1_15)->mC) | 0x10);
    temp_r1_16 = (((Rec_sub_0800EA20_var_r7 *) var_r7)->m18);
    (((Rec_sub_0800EA20_temp_r1_16 *) temp_r1_16)->mC) = (u8) ((((Rec_sub_0800EA20_temp_r1_16 *) temp_r1_16)->mC) | 0x10);
    if (var_r9 != 0) {
        sub_0800E9BC();
        temp_r1_17 = (((Rec_sub_0800EA20_var_r1 *) var_r1)->m18);
        (((Rec_sub_0800EA20_temp_r1_17 *) temp_r1_17)->m8) = 3;
        (((Rec_sub_0800EA20_temp_r1_17 *) temp_r1_17)->m9) = 0;
        (((Rec_sub_0800EA20_temp_r1_17 *) temp_r1_17)->mB) = 0;
        (((Rec_sub_0800EA20_temp_r1_17 *) temp_r1_17)->mC) = (u8) (0xF7 & (((Rec_sub_0800EA20_temp_r1_17 *) temp_r1_17)->mC));
        var_r4_2 = -1;
        do {
            sub_080048A4(1);
            sub_08004980();
            sub_0800446C();
            sub_0801BE90(0x03004B20, 0);
            if ((1 & (D_03004FD0)) || (8 & (D_03004FD0))) {
                var_r9 = 0;
            }
        } while (var_r9 != 0);
    }
}
