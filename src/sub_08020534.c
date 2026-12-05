#include "common.h"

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

u8 sub_0801FFA4(void *, void *, s32, s32, s32, s32); /* extern */
s32 sub_0801FCA4(void *, u8);                   /* extern */
s32 sub_0801FCE8(void *, void *, u8, s32);      /* extern */
s32 sub_0801FD3C(void *, void *);               /* extern */
s32 sub_0801FF04(void *, void *);               /* extern */

u8 sub_08020534(void *arg0, s32 arg1, s32 arg2) {
  u8 temp_r5;
  u8 var_r0;
  void *temp_r6;
  temp_r6 = *(*(void ***)((s8 *)arg0 + 8));
  if ((*(u8 *)((s8 *)temp_r6 + 0x1B)) != 0)
  {
    (*(s32 *)((s8 *)arg0 + 0x3C)) = 0;
  }
  if (((*(u8 *)((s8 *)temp_r6 + 0x1A)) != 0) && (((((*(u8 *)((s8 *)arg0 + 0x24))) == 1)) || ((((*(u8 *)((s8 *)arg0 + 0x24))) != 0) && ((*(u8 *)((s8 *)arg0 + 0x25)) != 0))))
  {
    temp_r5 = (*(u8 *)((s8 *)temp_r6 + 0x1B));
    if (temp_r5 == 0)
    {
      sub_0801FCA4(arg0, (*(u8 *)((s8 *)arg0 + 0x24)));
      sub_0801FCE8(arg0, temp_r6, (*(u8 *)((s8 *)arg0 + 0x25)), (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0)) + 0x18)));
      (*(s16 *)((s8 *)arg0 + 0x1A)) = (s16) temp_r5;
      (*(s16 *)((s8 *)arg0 + 0x28)) = (s16) temp_r5;
      (*(u8 *)((s8 *)arg0 + 0x25)) = 0U;
      (*(u8 *)((s8 *)arg0 + 0x24)) = 0U;
    }
  }
  if (((*(s32 *)((s8 *)arg0 + 0x3C)) != 0) && (((*(u8 *)((s8 *)arg0 + 0x1F))) == 0))
  {
    if ((*(u8 *)((s8 *)arg0 + 0x1E)) != 0)
    {
      sub_0801FD3C(arg0, temp_r6);
      var_r0 = (*(u8 *)((s8 *)arg0 + 0x1E)) - 1;
      (*(u8 *)((s8 *)arg0 + 0x1F)) = var_r0;
    }
  }
  else
  {
    var_r0 = ((*(u8 *)((s8 *)arg0 + 0x1F))) - 1;
    (*(u8 *)((s8 *)arg0 + 0x1F)) = var_r0;
  }
  sub_0801FF04(arg0, temp_r6);
  if ((*(u8 *)((s8 *)arg0 + 0xC)) != 0)
  {
    return 0U;
  }
  return sub_0801FFA4(arg0, temp_r6, arg1, arg2, (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0)) + 0x18)), 1);
}
