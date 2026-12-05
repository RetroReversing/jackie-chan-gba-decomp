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

void *sub_0801C9C6(s32);                            /* extern */

void sub_0800A3F0(s32 arg0) {
    s32 kc_;
  u8 *__repair_entry_temp_r6;
    s32 sp0;
    s32 sp4;
    s32 var_r1;
    s32 var_r3;
    u16 *temp_r7;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 temp_r0_2;
    u8 temp_r2;
    u8 var_r5;
    void *temp_r0;
    u8 temp;

    sp0 = arg0;
    temp_r0 = sub_0801C9C6(0x1B);
    temp_r7 = temp_r0 + M2C_FIELD(temp_r0, s32 *, 8);
    /*__repair_loop_weight*/do { var_r1 = 0; } while (0);
    if (*temp_r7 != 0) {
        do {
            do { { u8 *__fence_temp_r6; do { do { __fence_temp_r6 = temp_r6; } while (0); } while (0); __repair_entry_temp_r6 = __fence_temp_r6; }
            temp_r6 = ((u16 *)temp_r7)[var_r1] + temp_r7;
            sp4 = 0xFF;
            do { var_r5 = 0; } while (0); } while (0);
            do
            {
              temp_r4 = *(s32 *)(0x083C46B8 + (var_r5 * 0xC));
              do { var_r3 = 0; } while (0);
              if ((*__repair_entry_temp_r6 != 0) || (*temp_r4 != 0)) {
  loop_4:
                  temp_r2 = *(__repair_entry_temp_r6 + var_r3);
                  temp_r0_2 = *(temp_r4 + var_r3);
                  if (((u32) temp_r2 <= (u32) temp_r0_2) && ((u32) temp_r2 >= (u32) temp_r0_2)) {
                      do { var_r3 += 1; } while (0);
                      kc_ = 0;
                      if ((*(__repair_entry_temp_r6 + var_r3) == kc_) && (*(temp_r4 + var_r3) == 0)) {
                          goto block_8;
                      }
                      goto loop_4;
                  }
              } else {
  block_8:
                  sp4 = (s32) var_r5;
              }
              do { var_r5 += 1; } while (0);
            } while ((u32) var_r5 <= 0x9AU);
            temp = M2C_FIELD(&sp0, u8 *, 4);
            *(s32 *)(sp0 + var_r1) = temp;
            do { var_r1 += 1; } while (0);
        } while (((u16 *)temp_r7)[var_r1] != 0);
    }
}
