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

M2C_UNK sub_0801812C();                             /* extern */
M2C_UNK sub_0801826C(void *, u16 *);                /* extern */
extern M2C_UNK sub_0801AA20;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x3];
    u8 m2C;
    char pad2D[0x2F];
    u32 m5C;
    char pad60[0x8];
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0xAE];
    s16 m122;
} Rec_sub_0801A618_arg0;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_0801A618_var_r4;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0801A618_temp_r1;

extern s32 D_03000000;
extern s8 D_03003C80;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

extern u16 *D_03003E1C;

void sub_0801A618(void *arg0) {
    u16 *var_r4;
    u8 *var_r1;
    s32 var_r0 ;
    void *temp_r1;
    u16 *temp;

    var_r4 = resolve_entry((u16 **)&(D_03003E1C), (u32 *)&D_03000000);
    sub_0801826C(arg0, var_r4);
    (((Rec_sub_0801A618_arg0 *) arg0)->m70) = 0;
    (((Rec_sub_0801A618_arg0 *) arg0)->m68) = 0x100;
    if ((u32) (((Rec_sub_0801A618_var_r4 *) var_r4)->m5C) > (u32) (((Rec_sub_0801A618_arg0 *) arg0)->m5C)) {
      s32 var_r0_1 ;
        var_r1 = arg0 + 0x28;
        var_r0_1 = 8 | (((Rec_sub_0801A618_arg0 *) arg0)->m28);
      *var_r1 = var_r0_1;
    } else {
      s32 var_r0_2 ;
        var_r0_2 = -9 & (((Rec_sub_0801A618_arg0 *) arg0)->m28);
      *var_r1 = var_r0_2;
        var_r1 = arg0 + 0x28;
    }
    
    *var_r1 &= 0x7F;
    (((Rec_sub_0801A618_arg0 *) arg0)->m122) = 0x1E;
    if ((((Rec_sub_0801A618_arg0 *) arg0)->m2C) == 0) {
        D_03003C80 = 3;
        sub_0801812C();
    }
    (((Rec_sub_0801A618_arg0 *) arg0)->m6C) = 0x200;
    *var_r1 |= 0x10;
    temp_r1 = (((Rec_sub_0801A618_arg0 *) arg0)->m18);
    (((Rec_sub_0801A618_temp_r1 *) temp_r1)->m8) = 9;
    (((Rec_sub_0801A618_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_0801A618_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_0801A618_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0801A618_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_0801A618_arg0 *) arg0)->m20) = &sub_0801AA20;
}
