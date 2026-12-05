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

void sub_0800A284(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s16 __repair_narrow_0;
    s16 __repair_narrow_1;
    s8 __repair_narrow_2;
    u8 __repair_narrow_3;
    u8 temp_r3;
    u8 temp_r5;

    __repair_narrow_0 = (s16) ((*(u8 *)((s8 *)arg1 + 2)) + ((*(u8 *)((s8 *)arg1 + 0)) << 5));
    (*(s16 *)((s8 *)arg0 + 0x12)) = __repair_narrow_0;
    
    __repair_narrow_1 = (s16) (((u32) ((arg2 ^ (*(u8 *)((s8 *)arg1 + 0))) << 0x18) >> 0x13) + (0x1F & ((*(u8 *)((s8 *)arg1 + 1)))));
    (*(s16 *)((s8 *)arg0 + 0x10)) = __repair_narrow_1;
    __repair_narrow_2 = (s8) ((((*(u8 *)((s8 *)arg1 + 1))) << 0x18) >> 0x1E);
    (*(s8 *)((s8 *)arg0 + 0xD)) = __repair_narrow_2;
    __repair_narrow_3 = (u8) *(s32 *)((*(u8 *)((s8 *)arg1 + 3)) + arg3);
    (*(u8 *)((s8 *)arg0 + 0xC)) = __repair_narrow_3;
    temp_r3 = (*(u8 *)((s8 *)arg1 + 4));
    (*(u32 *)((s8 *)arg0 + 0)) = (u32) ((u32) (temp_r3 << 0x1F) >> 0x1F);
    (*(u32 *)((s8 *)arg0 + 4)) = (u32) ((u32) (temp_r3 << 0x1E) >> 0x1F);
    (*(u8 *)((s8 *)arg0 + 0x14)) = (u8) (*(u8 *)((s8 *)arg1 + 5));
    (*(u8 *)((s8 *)arg0 + 0x15)) = (u8) (*(u8 *)((s8 *)arg1 + 6));
    (*(u8 *)((s8 *)arg0 + 0x16)) = (u8) (*(u8 *)((s8 *)arg1 + 7));
}
