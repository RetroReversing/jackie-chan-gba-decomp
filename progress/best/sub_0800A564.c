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

typedef struct Rec_sub_0800A564_temp {
    u8 pad0[0x1E10];
    u8 m1E10;
} Rec_sub_0800A564_temp;
void sub_0800A564(void *arg0, s32 arg1) {
    u8 temp_r2;
    Rec_sub_0800A564_temp *temp;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x2210);
    M2C_FIELD(arg0, u8 *, 0x2210) = (u8) (temp_r2 + 1);
    temp = arg0;
    temp += ((u32) (temp_r2 << 0x18) >> 0x16);
    temp->m1E10 = arg1;
}
