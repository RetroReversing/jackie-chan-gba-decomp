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

s32 sub_08003964();                                 /* extern */
u32 sub_0800397C(s32, s32);                         /* extern */
s32 sub_08016408(void *, s32 *);            /* extern */
extern s32 sub_08015FEC;

void sub_08015F64(void *arg0, s32 arg1, s32 arg2) {
    s32 opk0_;
    void *__repair_hdr_arg0 = arg0;
    
    s8 var_r0;

    if (sub_0800397C(sub_08003964(), 0xFF) <= 0x7EU) {
s8 *var_r1;

      s8 var_r0_1;
        var_r1 = arg0 + 0x28;
        do { var_r0_1 = (opk0_ = 0x20, opk0_ |= (*(u8 *)((s8 *)__repair_hdr_arg0 + 0x28))); } while (0);
      *var_r1 = var_r0_1;
    } else {
s8 *var_r1;

      s8 var_r0_2_;
        var_r1 = arg0 + 0x28;
        do { var_r0_2_ = (opk0_ = -0x21, opk0_ &= (*(u8 *)((s8 *)__repair_hdr_arg0 + 0x28))); } while (0);
      *var_r1 = var_r0_2_;
    }
    
    if (sub_0800397C(sub_08003964(), 0xFF) <= 0x7EU) {
        (*(u8 *)((s8 *)__repair_hdr_arg0 + 0x28)) = (u8) (opk0_ = 8, opk0_ |= (*(u8 *)((s8 *)__repair_hdr_arg0 + 0x28)));
        (*(s8 *)((s8 *)(*(s32 **)((s8 *)__repair_hdr_arg0 + 0x18)) + 0xC)) = (opk0_ = 1, opk0_ |= (*(u8 *)((s8 *)(*(s32 **)((s8 *)__repair_hdr_arg0 + 0x18)) + 0xC)));
        (*(s32 *)((s8 *)__repair_hdr_arg0 + 0x44)) = arg1;
        (*(s32 *)((s8 *)__repair_hdr_arg0 + 0x48)) = arg2;
        (*(s8 *)((s8 *)__repair_hdr_arg0 + 4)) = 0x78;
    } else {
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(*(u8 *)((s8 *)__repair_hdr_arg0 + 0x28)))->f_ = 0;
        (*(s8 *)((s8 *)(*(s32 **)((s8 *)__repair_hdr_arg0 + 0x18)) + 0xC)) = (opk0_ = 0xFE, opk0_ &= (*(u8 *)((s8 *)(*(s32 **)((s8 *)__repair_hdr_arg0 + 0x18)) + 0xC)));
        (*(s32 *)((s8 *)__repair_hdr_arg0 + 0x44)) = arg1;
        (*(s32 *)((s8 *)__repair_hdr_arg0 + 0x48)) = arg2;
        (*(s8 *)((s8 *)__repair_hdr_arg0 + 4)) = 0x78;
do { do { do { __repair_hdr_arg0 = 0; } while (0); } while (0); } while (0);
    }
    sub_08016408(arg0, &sub_08015FEC);
}
