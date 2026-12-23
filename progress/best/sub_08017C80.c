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

M2C_UNK sub_0800530C(void *, void *, void *, u8);           /* extern */

typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0xD6];
    u8 mD8;
} Rec_sub_08017C80_arg1;
typedef struct {
    u8 m0;
    char pad1[0x1F];
    s32 m20;
} Rec_sub_08017C80_arg0;

extern s8 D_083C52B8[];

extern u8 D_03003C88;

void sub_08017C80(void *arg0_in, f32 unused_parameter, void *arg1) {
    s8 *__base_D_083C52B8;
  void * arg0;
    void *arg0_2 = arg0_in;
  arg0 = arg0_in;
    if (((((Rec_sub_08017C80_arg1 *) arg1)->m1) == 3) && (((((Rec_sub_08017C80_arg1 *) arg1)->mD8) << 0x1F) == 0)) {
        __base_D_083C52B8 = D_083C52B8;
        sub_0800530C(arg0_in, arg1, arg0, *(s32 *)(__base_D_083C52B8 + D_03003C88));
    }
    (((Rec_sub_08017C80_arg0 *) arg0_2)->m20) = 0;
    (((Rec_sub_08017C80_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_08017C80_arg0 *) arg0)->m0) | 8);
}
