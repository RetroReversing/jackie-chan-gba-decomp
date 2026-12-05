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

extern u8 *_080006AC;
extern s32 _080006B0;
extern s32 _080006B4;
extern s32 *_080006B8;
extern s32 _080006BC;

void sub_0800063A(void *arg0) {
    int named_sum;
    u8 *temp_r2;
    u8 temp_r1;
    u8 temp_r3;
    u8 temp_r3_2;
    s32 temp;

    temp_r3 = *_080006AC + 1;
    *_080006AC = temp_r3;
    temp_r3_2 = *(u8 *)(_080006B0 + (named_sum = temp_r3 - 1));
    temp_r2 = _080006B4 + M2C_FIELD(arg0, u8 *, 1);/*__repair_loop_weight*/do {do {do {
    temp_r1 = *temp_r2;} while (0);} while (0);} while (0);
    *temp_r2 = temp_r3_2;
    temp = (s32)(arg0 - *_080006B8);
    *(s32 *)(_080006BC + (temp_r3_2 * 4)) = (temp << (s32)8) | temp_r1;
}
