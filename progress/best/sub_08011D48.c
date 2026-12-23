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

s32 sub_08004F10(u16 *, void *, void *, u8, s32); /* extern */

extern u8 D_03000000;
extern s32 D_03000C50;

void sub_08011D48(void *arg0_in, void *arg1) {
  void * arg0;
    s32 var_r3;
    u16 *var_r5;
    u16 *var_r4;
    u8 var_r12;
    

    do { var_r5 = (*(u16 **)((s8 *)arg0_in + 0x80)); } while (0);
  do { arg0 = arg0_in; } while (0);
    
    if ((var_r5) != NULL) {
        var_r4 = *var_r4 + D_03000000;
    }
    if (1 & (*(u8 *)((s8 *)arg0 + 4))) {
        do { (*(u8 *)((s8 *)arg0 + 0)) = (u8) (4 | (*(u8 *)((s8 *)arg0 + 0))); } while (0);
        (*(s32 *)((s8 *)arg0 + 0x20)) = 0;
        return;
    }
    if ((*(u8 *)((s8 *)arg1 + 1)) != 3) {
        var_r12 = (*(u8 *)((s8 *)var_r4 + 0x2B));
        if ((*(u8 *)((s8 *)var_r4 + 1)) == 3) {
            var_r5 = var_r4;
            var_r3 = (*(s32 *)((s8 *)var_r4 + 0xE0));
            if (var_r3 == 0) {
                do { var_r3 = 0x14; } while (0);
                var_r12 = (*(u8 *)((s8 *)arg0 + 0x2B));
            }
        } else {
            do { var_r3 = 0; } while (0);
            var_r5 = NULL;
        }
        (*(u8 *)((s8 *)var_r4 + 0x28)) = (u8) (4 | (*(u8 *)((s8 *)var_r4 + 0x28)));
        D_03000C50 = -1;
        if ((var_r12 != 0) && ((*(u8 *)((s8 *)arg1 + 1)) != 4) && ((*(s32 *)((s8 *)arg1 + 0x14)) != 0x55) && ((*(s32 *)((s8 *)var_r5 + 0xF8)) != (*(s32 *)((s8 *)arg1 + 0x54)))) {
            sub_08004F10(var_r4, arg0, arg1, var_r12, var_r3);
            (*(s32 *)((s8 *)arg1 + 0x54)) = (s32) (*(s32 *)((s8 *)var_r5 + 0xF8));
        }
    }
}
