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

s32 sub_08003964();                                 /* extern */
s32 sub_0800397C(s32, s32);                         /* extern */
extern M2C_UNK sub_08015DD4;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0x1A];
    s32 m44;
    s32 m48;
} Rec_sub_08016398_arg0;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08016398_temp_r3;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08016398_temp_r0;

void sub_08016398(void *arg0_in_in) {
  void * arg0_in;
  void * arg0;
    s32 temp_r0_2;
    s32 temp_r4;
    void *temp_r0;
    void *temp_r3;
  arg0_in = arg0_in_in;

    temp_r3 = (((Rec_sub_08016398_arg0 *) arg0_in)->m18);
    (((Rec_sub_08016398_temp_r3 *) temp_r3)->m10) = (u8) (0xF7 & (((Rec_sub_08016398_temp_r3 *) temp_r3)->m10));
  arg0 = arg0_in;
  arg0_in = 0;
    temp_r0 = (((Rec_sub_08016398_arg0 *) arg0)->m18);
    (((Rec_sub_08016398_temp_r0 *) temp_r0)->m8) = 0;
    (((Rec_sub_08016398_temp_r0 *) temp_r0)->m9) = 0;
    (((Rec_sub_08016398_temp_r0 *) temp_r0)->mB) = 0;
    (((Rec_sub_08016398_temp_r0 *) ((((Rec_sub_08016398_arg0 *) arg0)->m18)))->mC) = (u8) (0xF7 & (((Rec_sub_08016398_temp_r0 *) ((((Rec_sub_08016398_arg0 *) arg0)->m18)))->mC));
    (((Rec_sub_08016398_arg0 *) arg0)->m29) = (u8) (-5 & (((Rec_sub_08016398_arg0 *) arg0)->m29));
    M2C_FIELD((arg0 + 0x29), s8 *, 3) = 0x50;
    temp_r4 = sub_0800397C(sub_08003964(), 0xE0) + 0xD0;
    temp_r0_2 = sub_0800397C(sub_08003964(), 0xAF) + 0x50;
    (((Rec_sub_08016398_arg0 *) arg0)->m44) = temp_r4;
    (((Rec_sub_08016398_arg0 *) arg0)->m48) = temp_r0_2;
    (((Rec_sub_08016398_arg0 *) arg0)->m20) = &sub_08015DD4;
}
