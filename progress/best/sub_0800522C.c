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

typedef struct { unsigned char pad_0[8]; signed char field_8; signed char field_9; unsigned char pad_A[1]; signed char field_B; unsigned char field_C; } __repair_record_temp_r1;
extern u8 gRelocBase;

void sub_0800522C(void *arg0_in, u16 arg1, u16 arg2) {
    u8 __repair_narrow_0;
    u8 __repair_narrow_1;
    s32 opk0_;
    s32 lit0_;
    s16 temp_r2;
    s16 __repair_temp_r2_1;
    s32 temp_r0;
    s32 var_r0 ;
    void *temp_r1;
    u16 *temp;
    int temp2;
    u16 *temp3;

    temp3 = *(u16 **)((s8 *)arg0_in + 0x84);
    temp3 = temp;
    
    if (((temp = temp3)) != NULL) {
        temp = *temp + gRelocBase;
    }
    (*(u8 *)((s8 *)temp + 0x28)) = (u8) (2 | (*(u8 *)((s8 *)temp + 0x28)));
    temp_r1 = (void *) (*(u8 *)((s8 *)temp + 0x29)); temp2 = (u32) temp_r1 & ~1;
    __repair_narrow_0 = (u8) (opk0_ = -0x11, opk0_ &= temp2);
    (*(u8 *)((s8 *)temp + 0x29)) = __repair_narrow_0;
    __repair_narrow_1 = (u8) (1 | (*(u8 *)((s8 *)temp + 0x28)));
    (*(u8 *)((s8 *)temp + 0x28)) = __repair_narrow_1;
    temp_r2 = 4;
    if ((*(u8 *)((s8 *)temp + 1)) == temp_r2) {
        temp_r1 = (*(s32 **)((s8 *)temp + 0x18));
        lit0_ = 0xB;
        (((__repair_record_temp_r1*)temp_r1)->field_8) = lit0_;
        (((__repair_record_temp_r1*)temp_r1)->field_9) = 0;
        (((__repair_record_temp_r1*)temp_r1)->field_B) = 0;
        (((__repair_record_temp_r1*)temp_r1)->field_C) = (u8) (0xF7 & (((__repair_record_temp_r1*)temp_r1)->field_C));
    }
    (*(s32 *)((s8 *)arg0_in + 0x4C)) = 1;
    { u16 *m = temp;
    (*(s32 *)((s8 *)m + 0x68)) = (s32) (s16) arg1;
    if (1 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0_in + 0x18)) + 0xC))) {
      s32 var_r0_1 ;
        var_r0_1 = 8 | (*(u8 *)((s8 *)m + 0x28));
      (*(u8 *)((s8 *)m + 0x28)) = var_r0_1;
    } else {
      s32 var_r0_2 ;
        var_r0_2 = -9 & (*(u8 *)((s8 *)m + 0x28));
      (*(u8 *)((s8 *)m + 0x28)) = var_r0_2;
    }
    
    __repair_temp_r2_1 = (s16) arg2;
    if ((s32) __repair_temp_r2_1 > 0) {
        (*(u8 *)((s8 *)m + 0x28)) = (u8) (0x10 | (*(u8 *)((s8 *)m + 0x28)));
        (*(s32 *)((s8 *)m + 0x6C)) = (s32) __repair_temp_r2_1;
    } else {
        (*(u8 *)((s8 *)m + 0x28)) = (u8) (lit0_ = -0x11, lit0_ &= (*(u8 *)((s8 *)m + 0x28)));
        (*(s32 *)((s8 *)m + 0x6C)) = (s32) (0 - __repair_temp_r2_1);
    }
    (*(s32 *)((s8 *)m + 0x70)) = 0;
    temp_r0 = (*(s32 *)((s8 *)m + 0x88));
    if (temp_r0 != 0) {
        (*(s32 *)((s8 *)m + 0x20)) = temp_r0;
    }
    }
    (*(u16 **)((s8 *)arg0_in + 0x84)) = NULL;
}
