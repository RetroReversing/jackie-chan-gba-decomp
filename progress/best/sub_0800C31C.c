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

M2C_UNK sub_0800C188(void *);                       /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_0800C604;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x3];
    u8 m2C;
    char pad2D[0x3B];
    s32 m68;
    s32 m6C;
    s32 m70;
} Rec_sub_0800C31C_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800C31C_temp_r1_2;

void sub_0800C31C(void *arg0) {
    s32 lit0_;
    short temp_r1;
    u8 var_r0;
    void *temp_r1_2;

    if ((((Rec_sub_0800C31C_arg0 *) arg0)->m2C) == 0) {
        sub_0800C188(arg0);
        return;
    }
    (((Rec_sub_0800C31C_arg0 *) arg0)->m68) = 0;
    (((Rec_sub_0800C31C_arg0 *) arg0)->m6C) = 0;
    (((Rec_sub_0800C31C_arg0 *) arg0)->m70) = 0;
    temp_r1 = (((Rec_sub_0800C31C_arg0 *) arg0)->m28);
    if ((s32) (temp_r1 << 0x1C) < 0) {
        int temp;
        temp = -9 & temp_r1;
        var_r0 = temp;
    } else {
        var_r0 = 8 | temp_r1;
    }
    (((Rec_sub_0800C31C_arg0 *) arg0)->m28) = var_r0;
    (((Rec_sub_0800C31C_arg0 *) arg0)->m68) = (s32) *(u16 *)0x0802266E;
    temp_r1_2 = (((Rec_sub_0800C31C_arg0 *) arg0)->m18); do { } while (0);
    lit0_ = 0x49;
    (((Rec_sub_0800C31C_temp_r1_2 *) temp_r1_2)->m8) = lit0_;
    (((Rec_sub_0800C31C_temp_r1_2 *) temp_r1_2)->m9) = 0;
    (((Rec_sub_0800C31C_temp_r1_2 *) temp_r1_2)->mB) = 0;
    (((Rec_sub_0800C31C_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_0800C31C_temp_r1_2 *) temp_r1_2)->mC));
    (((Rec_sub_0800C31C_arg0 *) arg0)->m24) = &sub_0800C604;
    (((Rec_sub_0800C31C_arg0 *) arg0)->m20) = &sub_08009A10;
    ((void (*)()) ((((Rec_sub_0800C31C_arg0 *) arg0)->m20)))(arg0);
}
