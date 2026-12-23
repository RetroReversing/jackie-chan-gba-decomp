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

M2C_UNK sub_0800A628(s32, u8);                      /* extern */
M2C_UNK sub_08020D40(void *, void *);               /* extern */

typedef struct {
    u8 m0;
    char pad1[0x1];
    u8 m2;
    char pad3[0x11];
    s32 m14;
} Rec_sub_0800A4AC_arg0;
typedef struct {
    s32 m0;
    u32 m4;
} Rec_sub_0800A4AC_temp_r3;

void sub_0800A4AC(void *arg0, s32 arg1) {
    s32 term;
    u8 temp_r1;
    void *temp_r3;
  s32 temp_r1_copy;

    temp_r1 = (((Rec_sub_0800A4AC_arg0 *) arg0)->m2);
    if (((((Rec_sub_0800A4AC_arg0 *) arg0)->m2)) != 0xFF) {
        term = (temp_r1 * 0x18) + 0x610;
        temp_r3 = arg1 + term;
        (((Rec_sub_0800A4AC_temp_r3 *) temp_r3)->m4) = (u32) ((u32) ((((Rec_sub_0800A4AC_arg0 *) arg0)->m0) << 0x1C) >> 0x1F);
        (((Rec_sub_0800A4AC_temp_r3 *) temp_r3)->m0) = 0;
        if (*(s32 *)(s32 *)(0x080229BC + (*(s32 *)(0x083C46C0 + ((((Rec_sub_0800A4AC_arg0 *) arg0)->m14) * 0xC)) * 0x1C)) != 0) {
            do { do { do { sub_08020D40(arg0, temp_r3); } while (0); } while (0); } while (0);
        }
        do { temp_r1_copy = temp_r1;
 do { do { sub_0800A628(arg1, temp_r1_copy); } while (0); } while (0); } while (0);
    }
}
