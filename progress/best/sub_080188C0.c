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

typedef struct {
    u8 m0;
    char pad1[0x17];
    void *m18;
    char pad1C[0x4];
    s32 m20;
} Rec_sub_080188C0_arg0;

void sub_080188C0(void *arg0) {
    s32 lit0_;
    u8 __repair_narrow_0;
    if (8 & M2C_FIELD((((Rec_sub_080188C0_arg0 *) arg0)->m18), u8 *, 0xC)) {
        lit0_ = 1;
        *(s8 *)0x03003C80 = lit0_;
        do { do { __repair_narrow_0 = (u8) (4 | (((Rec_sub_080188C0_arg0 *) arg0)->m0) | 8); } while (0); } while (0);
        (((Rec_sub_080188C0_arg0 *) arg0)->m20) = 0;
        (((Rec_sub_080188C0_arg0 *) arg0)->m0) = __repair_narrow_0;
    }
}
