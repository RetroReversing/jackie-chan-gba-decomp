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

M2C_UNK sub_0800522C(void *, s32, s32);             /* extern */

extern s8 D_03000000;
extern s32 D_03000C28;

void sub_0800CF18(void *arg0_in) {
  void * arg0;
    u16 *var_r0;
    u16 *var_r1;
    void *temp_r1;

    temp_r1 = *(void **)0x0300531C;
  do { arg0 = arg0_in; } while (0);
    do { M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r1, s32 *, 0x28); } while (0);
    if ((D_03000C28 != 0) && (M2C_FIELD(temp_r1, u8 *, 0x20) != 0)) {
        do
        {
          do
          {
            var_r1 = M2C_FIELD(arg0, u16 **, 0x84);
          }
          while (0);
        }
        while (0);
        if (var_r1 != NULL) {
            if (var_r1 != NULL) {
                var_r1 = *var_r1 + D_03000000;
            }
            var_r0 = var_r1;
        } else {
            var_r0 = NULL;
        }
        M2C_FIELD(var_r0, u8 *, 0x2A) = (u8) (M2C_FIELD(var_r0, u8 *, 0x2A) + 1);
        if ((u32) M2C_FIELD(var_r0, u8 *, 0x2A) >= (u32) *(u16 *)0x08022686) {
            do { sub_0800522C(arg0, 0, 0); } while (0);
        }
    }
}
