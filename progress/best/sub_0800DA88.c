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

extern M2C_UNK sub_0800DD2C;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x3F];
    s32 m68;
    s32 m6C;
    char pad70[0x70];
    s32 mE0;
} Rec_sub_0800DA88_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800DA88_temp_r1;

void sub_0800DA88(void *arg0) {
    u8 temp_r1_2;
    void *temp_r1;

    (((Rec_sub_0800DA88_arg0 *) arg0)->mE0) = 0;
    (((Rec_sub_0800DA88_arg0 *) arg0)->m28) = (u8) (1 | (((Rec_sub_0800DA88_arg0 *) arg0)->m28));
    temp_r1 = (((Rec_sub_0800DA88_arg0 *) arg0)->m18);
    (((Rec_sub_0800DA88_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_0800DA88_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_0800DA88_temp_r1 *) temp_r1)->m8) = 0x3C;
    (((Rec_sub_0800DA88_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800DA88_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_0800DA88_arg0 *) arg0)->m68) = (s32) *(u16 *)0x08022680;
    temp_r1_2 = (((Rec_sub_0800DA88_arg0 *) arg0)->m28);
    if ((s32) (temp_r1_2 << 0x1C) < 0) {
        int temp;
        temp = -9 & temp_r1_2;
        (((Rec_sub_0800DA88_arg0 *) arg0)->m28) = temp;
    } else {
        (((Rec_sub_0800DA88_arg0 *) arg0)->m28) = 8 | temp_r1_2;
    }
    (((Rec_sub_0800DA88_arg0 *) arg0)->m28) = (u8) (0x10 | (((Rec_sub_0800DA88_arg0 *) arg0)->m28));
    (((Rec_sub_0800DA88_arg0 *) arg0)->m6C) = (s32) *(u16 *)0x08022682;
    (((Rec_sub_0800DA88_arg0 *) arg0)->m20) = &sub_0800DD2C;
}
