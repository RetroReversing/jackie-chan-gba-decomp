/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { void * field_0; unsigned short field_4; unsigned char pad_6[2]; unsigned short field_8; unsigned char pad_A[2]; int field_C; } __repair_record_arg0;
s32 blendSlotStep(void *arg0) {
    s32 ret;
    u16 ret_own;
    s32 var_r4;
    u16 *var_r5;
    u16 temp_r0_2;
    u16 temp_r2;
    void *temp_r1;

    var_r5 = ((__repair_record_arg0*)arg0)->field_0;
    if (var_r5 != NULL) {
        var_r5 = *var_r5 + *(s32 *)0x03000000;
    }
    do { var_r4 = 0;
    if ((s32) (s16) ((__repair_record_arg0*)arg0)->field_4 > 0) {
        temp_r2 = ((__repair_record_arg0*)arg0)->field_8;
        ret_own = 0x1000;
        if (temp_r2 != ret_own) {
            ((__repair_record_arg0*)arg0)->field_8 = ((__repair_record_arg0*)arg0)->field_4 + temp_r2;
            if ((u32) ((__repair_record_arg0*)arg0)->field_8 > 0x1000U) {
                ((__repair_record_arg0*)arg0)->field_8 = 0x1000U;
            }
        } else {
            var_r4 = -1;
        }
    } else {
        do { do { temp_r0_2 = 0 - ((__repair_record_arg0*)arg0)->field_4; } while (0); } while (0);
        ret_own = ((__repair_record_arg0*)arg0)->field_8;
        if (ret_own == 0) {
            var_r4 = -1;
        } else if ((u32) ret_own > (u32) temp_r0_2) {
            ((__repair_record_arg0*)arg0)->field_8 = (u16) (ret_own - temp_r0_2);
        } else {
            ((__repair_record_arg0*)arg0)->field_8 = 0U;
        }
    }
    *(s16 *)0x04000052 = ((u16) ((__repair_record_arg0*)arg0)->field_8 >> 8) | 0x900; } while (0);
    if (var_r4 == 0) {
        ret = 0;
    } else {
        *(s16 *)0x04000052 = 0x908;
        temp_r1 = M2C_FIELD(var_r5, M2C_UNK **, 0x18);
        M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (0xBF & M2C_FIELD(temp_r1, u8 *, 0xC));
        M2C_FIELD(var_r5, s32 *, 0x20) = (s32) ((__repair_record_arg0*)arg0)->field_C;
        ((__repair_record_arg0*)arg0)->field_0 = NULL;
        ret = -1;
    }
    return ret;
}
