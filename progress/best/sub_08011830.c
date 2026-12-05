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

M2C_UNK sub_08020D3C();                             /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_0801187C;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x3F];
    s32 m68;
    s32 m6C;
} Rec_sub_08011830_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08011830_temp_r2;

void sub_08011830(void *arg0_in) {
  void * arg0;
    void *temp_r2;

    arg0 = arg0_in;
  temp_r2 = (((Rec_sub_08011830_arg0 *) arg0_in)->m18);
  arg0_in = 0;
    (((Rec_sub_08011830_temp_r2 *) temp_r2)->m8) = 5;
    (((Rec_sub_08011830_temp_r2 *) temp_r2)->m9) = 0;
    (((Rec_sub_08011830_temp_r2 *) temp_r2)->mB) = 0;
    (((Rec_sub_08011830_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08011830_temp_r2 *) temp_r2)->mC));
    (((Rec_sub_08011830_arg0 *) arg0)->m28) = (u8) ((0x7F & (((Rec_sub_08011830_arg0 *) arg0)->m28)) | 1 | 0x10);
    (((Rec_sub_08011830_arg0 *) arg0)->m68) = 0x200;
    (((Rec_sub_08011830_arg0 *) arg0)->m6C) = 0x280;
    (((Rec_sub_08011830_arg0 *) arg0)->m24) = &sub_0801187C;
    (((Rec_sub_08011830_arg0 *) arg0)->m20) = &sub_08009A10;
    sub_08020D3C();
}
