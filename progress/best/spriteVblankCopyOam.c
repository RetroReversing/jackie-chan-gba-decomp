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

void spriteVblankCopyOam(void) {
    s32 lit0_;
    s32 lit1_;
u32 lit_40000B0;
s32 __rise;
char *__repair_addr;

    s32 saved_reg_r4;
lit_40000B0 = 0x40000B0;
saved_reg_r4 = (s32) ((*(s32 *)((s8 *)saved_reg_r4 + 0x24)) + 4);
do { __repair_addr = (char *)((void *)lit_40000B0);

    (*(s32 *)((s8 *)__repair_addr + 0x24)) = saved_reg_r4;
    lit0_ = 0x07000000;
    lit1_ = 0x84000100;
    (*(s32 *)((s8 *)((void *)lit_40000B0) + 0x28)) = lit0_;
    (*(s32 *)((s8 *)((void *)lit_40000B0) + 0x2C)) = lit1_; } while (0);
    *(u8 *)0x030031F8 &= ~2;
}
