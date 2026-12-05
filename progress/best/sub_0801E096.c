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

u8 sub_0801E096(void *arg0, u32 arg1, u32 arg2) {
int __repair_literal;

    void *temp_r4;

    do { do { temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 0x1C); } while (0); } while (0);
    { s32 __word_first = M2C_FIELD(temp_r4, s32 *, 4);
  s32 *temp;
__repair_literal = 0x10;
 temp = (s32 *)(M2C_FIELD(temp_r4, s32 *, 8) + (*(s32 *)(__word_first + ((M2C_FIELD(temp_r4, u8 *, 1) * (arg2 >> 5)) + (arg1 >> 5))) * __repair_literal) + (((arg1 >> 3) & 3) + (((arg2 >> 3) & 3) * 4)));
 return *temp; }
}
