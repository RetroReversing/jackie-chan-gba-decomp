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

s32 objActorOutOfRange(void *, s32, s32);                 /* extern */
extern M2C_UNK objEnterLandedState;

typedef struct {
    u8 m0;
    char pad1[0x1F];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x1B];
    s32 m44;
    char pad48[0x14];
    u32 m5C;
    char pad60[0x10];
    s32 m70;
} Rec_sub_080193A4_arg0;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_080193A4_var_r5;

extern s32 gRelocBase;
extern u16 *curActorPtr;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_080193A4(void *arg0) {
    s32 __p_tail = arg0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r1;
    u16 *var_r5;

    var_r5 = resolve_entry((u16 **)&curActorPtr, (u32 *)&gRelocBase);
    temp_r0 = (((Rec_sub_080193A4_arg0 *) arg0)->m44);
    if (temp_r0 != 0) {
        (((Rec_sub_080193A4_arg0 *) arg0)->m44) = (s32) (temp_r0 - 1);
        (((Rec_sub_080193A4_arg0 *) arg0)->m20) = &objEnterLandedState;
        return;
    }
    temp_r0_2 = objActorOutOfRange(arg0, 4, 4);
    if (temp_r0_2 != 0) {
        if (1 & temp_r0_2) {
            (((Rec_sub_080193A4_arg0 *) arg0)->m70) = 0x60;
            (((Rec_sub_080193A4_arg0 *) arg0)->m28) = (u8) (0x20 | (((Rec_sub_080193A4_arg0 *) arg0)->m28));
        } else {
            temp_r0_3 = 2 & temp_r0_2;
            if (temp_r0_3 != 0) {
                (((Rec_sub_080193A4_arg0 *) arg0)->m70) = 0x60;
                ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_080193A4_arg0 *) arg0)->m28))->f_ = 0;
            } else {
                (((Rec_sub_080193A4_arg0 *) arg0)->m70) = temp_r0_3;
            }
        }
    }
    var_r1 = ((u32) (((Rec_sub_080193A4_var_r5 *) var_r5)->m5C) >> 8) - ((u32) (((Rec_sub_080193A4_arg0 *) arg0)->m5C) >> 8);
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    if (var_r1 > 0x12F) {
        (((Rec_sub_080193A4_arg0 *) __p_tail)->m20) = NULL;
        (((Rec_sub_080193A4_arg0 *) __p_tail)->m0) = (u8) (4 | (((Rec_sub_080193A4_arg0 *) __p_tail)->m0) | 8);
    }
}
