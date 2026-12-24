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

/* Warning: missing "bx $lr" in last block of mapDrawColumn (_0801D486). */

extern u8 D_0801D514;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x8, 0xc, 0x18, 0x1c, 0x20, 0x24, 0x28], gap at: 0x10. */
typedef struct { unsigned char field_0; unsigned char pad_1[25]; unsigned short field_1A; unsigned char pad_1C[8]; int field_24; } __repair_record_arg3;
void mapDrawColumn(u32 arg1, void *arg3_in) {
char *__repair_addr;

    s32 opk0_;
  void * arg3;
    s32 var_r1;
    u32 var_r0;
    u32 var_r10;
    u8 temp_r2;
  arg3 = arg3_in;

    do { temp_r2 = ((__repair_record_arg3*)arg3)->field_0; } while (0);
    arg1 >>= 3;
    var_r10 = arg1;
    var_r0 = arg1 >> 2;
    if (var_r0 >= (u32) temp_r2) {
        var_r0 -= temp_r2;
        do { do { var_r10 += 0 - (temp_r2 * 4); } while (0); } while (0);
    }
    var_r1 = ((__repair_record_arg3*)arg3)->field_1A - 8;
    if ((s64) var_r1 < 0) {
        var_r1 = 0;
    }
__repair_addr = (char *)(((__repair_record_arg3*)arg3)->field_24 + (((((u32) ((u32) var_r1 >> 3) >> 2) * ((__repair_record_arg3*)arg3)->field_0) + var_r0) * 2));

    ((s32 (*)()) *(s32 *)(D_0801D514 + (((u16) *(s32 *)(__repair_addr) >> 0xE) * 4)))((opk0_ = 3, opk0_ &= var_r10) * 2, (((u16) *(s32 *)(((__repair_record_arg3*)arg3)->field_24 + (((((u32) ((u32) var_r1 >> 3) >> 2) * ((__repair_record_arg3*)arg3)->field_0) + var_r0) * 2)) >> 0xE) * 4), 7);
}
