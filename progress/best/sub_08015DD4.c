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

s32 sub_08003964();                                 /* extern */
s32 sub_0800397C(s32, s32);                         /* extern */
s32 sub_08009834(void *, s32, s32);                 /* extern */
M2C_UNK sub_08015F64(void *, s32, s32);             /* extern */
M2C_UNK sub_08016408(void *, void (*)(void *));     /* extern */
M2C_UNK sub_08016444(void *, M2C_UNK *);            /* extern */
M2C_UNK sub_080164BC(void *);                       /* extern */
extern M2C_UNK sub_080160E8;

void sub_08015DD4(void *arg0) {
    u8 __repair_narrow_0;
    void *__repair_hdr_arg0;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    void *temp_r1;
    void *temp_r1_2;
    __repair_hdr_arg0 = arg0;

    if (!(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 1)) {
        sub_080164BC(arg0);
        return;
    }
    var_r2 = sub_08009834(arg0, 0x5A, 0x10);
    if (var_r2 != 0) {
        var_r2 = var_r2 | 0x80;
    } else {
        var_r2 = sub_08009834(arg0, 0x2D, 3);
    }
    if (var_r2 != 0) {
        if ((1 & var_r2) && !(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 0x808)) {
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x70) = (s32) M2C_FIELD(__repair_hdr_arg0, s32 *, 0x48);
            do { do { __repair_narrow_0 = (u8) (0x20 | M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28)); } while (0); } while (0);
            M2C_FIELD(arg0, u8 *, 0x28) = __repair_narrow_0;
        } else if ((2 & var_r2) && !(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 0x1010)) {
            int temp;
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x70) = (s32) M2C_FIELD(__repair_hdr_arg0, s32 *, 0x48);
            temp = -0x21 & M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28);
            M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28) = (u8) temp;
        } else {
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x70) = 0;
        }
        if ((4 & var_r2) && !(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 0x404)) {
            if (0x80 & var_r2) {
                var_r0 = sub_0800397C(sub_08003964(), 0xFF) + 0x200;
            } else {
                var_r0 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x44);
            }
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x68) = var_r0;
            M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28) = (u8) (8 | M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28));
            temp_r1 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
            M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (1 | M2C_FIELD(temp_r1, u8 *, 0xC));
        } else if ((8 & var_r2) && !(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 0x202)) {
            if (0x80 & var_r2) {
                var_r0_2 = sub_0800397C(sub_08003964(), 0xFF) + 0x200;
            } else {
                var_r0_2 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x44);
            }
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x68) = var_r0_2;
            M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28) = (u8) (-9 & M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28));
            temp_r1_2 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
            M2C_FIELD(temp_r1_2, u8 *, 0xC) = (u8) (0xFE & M2C_FIELD(temp_r1_2, u8 *, 0xC));
        } else {
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x68) = 0;
        }
        if ((M2C_FIELD(__repair_hdr_arg0, s32 *, 0x68) != 0) || (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x6C) != 0) || (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x70) != 0)) {
            sub_08016408(arg0, sub_08015DD4);
            return;
        }
        temp_r4 = sub_0800397C(sub_08003964(), 0xE0) + 0xD0;
        sub_08015F64(arg0, temp_r4, sub_0800397C(sub_08003964(), 0xAF) + 0x50);
    } else {
        sub_08016444(arg0, &sub_080160E8);
    }
}
