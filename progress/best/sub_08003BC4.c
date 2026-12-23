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

M2C_UNK objTryAllocSlot(s32);                          /* extern */

typedef struct {
    char pad0[0x4];
    u8 m4;
    char pad5[0x3];
    void *m8;
} Rec_sub_08003BC4_temp_r1_4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003BC4_var_r0_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08003BC4_temp_r1_5;
typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x2];
    void *m8;
} Rec_sub_08003BC4_temp_r1_6;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003BC4_var_r0_4;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08003BC4_temp_r0;

extern s32 gRelocBase[];
extern u8 D_03000B38;
extern u16 gKeysPressed;

static inline u16 *resolve_entry(u16 *entry, u32 base) {
    return entry ? (u16 *)(*entry + base) : entry;
}

s32 sub_08003BC4(void) {
    
    s32 opk1_;
    
    s32 var_r0_2;
    u16 *var_r0_3;
    u16 *var_r0_4;
    u16 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    
    void *temp_r0;
    
    void *temp_r1_5;
    void *temp_r1_6;
    u16 temp;

    temp = gKeysPressed;
    temp_r1 = temp;
    if (0x40 & temp_r1) {
        temp_r1_2 = D_03000B38;
        if (temp_r1_2 == 0) {
            temp_r1_2 = 2;
        } else {
            temp_r1_2 = temp_r1_2 - 1;
        }
        var_r0_2 = D_03000B38 * 4;
        goto block_10;
    }
    if (0x80 & temp_r1) {
        int temp2;
        temp_r1_3 = D_03000B38;
        if (temp_r1_3 == 2) {
            temp_r1_2 = 0;
        } else {
            temp_r1_2 = temp_r1_3 + 1;
        }
        var_r0_2 = (((D_03000B38 * 4) + D_03000B38) * 4); block_10:
        temp2 = var_r0_2 + 0x03004B70;
        temp_r0 = temp2;
        do
        {
          var_r0_3 = resolve_entry((u16 *)(((Rec_sub_08003BC4_temp_r1_4 *) temp_r0)->m8), gRelocBase[0]);
        }
        while (0);
        { { temp_r1_5 = (((Rec_sub_08003BC4_var_r0_3 *) var_r0_3)->m18);
        (((Rec_sub_08003BC4_temp_r1_5 *) temp_r1_5)->m8) = (u8) (((Rec_sub_08003BC4_temp_r1_4 *) temp_r0)->m4);
        (((Rec_sub_08003BC4_temp_r1_5 *) temp_r1_5)->m9) = 0;
        (((Rec_sub_08003BC4_temp_r1_5 *) temp_r1_5)->mB) = 0;
        (((Rec_sub_08003BC4_temp_r1_5 *) temp_r1_5)->mC) = (u8) (temp2 = 0xF7, temp2 &= (((Rec_sub_08003BC4_temp_r1_5 *) temp_r1_5)->mC));
        D_03000B38 = temp_r1_2;
        temp2 = (((temp_r1_2 * 4) + D_03000B38) * 4); temp_r1_6 = temp2 + 0x03004B70;
        temp2 = (u16 *)(((Rec_sub_08003BC4_temp_r1_6 *) temp_r1_6)->m8);
        do { temp2 = resolve_entry(temp2, gRelocBase[0]); var_r0_4 = temp2; } while (0);
}
        temp_r0 = (((Rec_sub_08003BC4_var_r0_4 *) var_r0_4)->m18); }
        (((Rec_sub_08003BC4_temp_r0 *) temp_r0)->m8) = (u8) (((Rec_sub_08003BC4_temp_r1_6 *) temp_r1_6)->m5);
        (((Rec_sub_08003BC4_temp_r0 *) temp_r0)->m9) = 0;
        (((Rec_sub_08003BC4_temp_r0 *) temp_r0)->mB) = 0;
        (((Rec_sub_08003BC4_temp_r0 *) temp_r0)->mC) = (u8) (0xF7 & (((Rec_sub_08003BC4_temp_r0 *) temp_r0)->mC));
        objTryAllocSlot(0x32);
        goto block_17;
    }
    if (opk1_ = 1, opk1_ &= temp_r1) {
        objTryAllocSlot(0x31);
        return 1;
    }
block_17:
    return 0;
}
