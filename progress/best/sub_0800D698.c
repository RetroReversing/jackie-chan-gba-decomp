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

M2C_UNK sub_0800522C(void *, s32, s32);             /* extern */
M2C_UNK sub_08005EA0(u16 *, void *);                /* extern */
M2C_UNK objInitCallbackState(void *);                       /* extern */
void *sub_0801C2F8(void *, s32, void *);                    /* extern */

extern s32 gRelocBase;

void sub_0800D698(void *arg0) {
    void *arg0_2;
    s32 opk0_;
    s32 held0_;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1_2;
    s32 var_r0_2;
    s32 var_r5;
    s32 var_r7;
    s32 var_r8;
    u16 *temp_r1;
    u16 *var_r4;
    u8 *var_r1;
    u8 var_r0;
    u8 var_r0_4;
    u8 var_r0_5;
    void *temp_r0;
    void *temp_r2;
    arg0_2 = arg0;
    held0_ = 0;

    temp_r1 = M2C_FIELD(arg0, u16 **, 0x84);
    if (temp_r1 != NULL) {
        var_r4 = temp_r1;
        if (var_r4 != NULL) {
            var_r4 = *var_r4 + gRelocBase;
        }
    } else {
        var_r4 = NULL;
    }
    var_r8 = M2C_FIELD(arg0, s32 *, 0x5C);
    var_r5 = M2C_FIELD(arg0, s32 *, 0x60);
    var_r7 = M2C_FIELD(arg0, s32 *, 0x64);
    if (var_r4 == NULL) {
        objInitCallbackState(arg0);
        return;
    }
    M2C_FIELD(var_r4, s32 *, 0x58) = held0_;
    temp_r0 = sub_0801C2F8(arg0, 0x03004B20, M2C_FIELD(arg0_2, M2C_UNK **, 0x18));
    if (M2C_FIELD(temp_r0, u8 *, 3) != 0) {
        temp_r2 = M2C_FIELD(temp_r0, u8 *, 4) + temp_r0;
        if (!(1 & M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC))) {
            var_r0 = M2C_FIELD(temp_r2, u8 *, 1);
        } else {
            var_r0 = 0 - M2C_FIELD(temp_r2, u8 *, 1);
        }
        var_r8 = M2C_FIELD(var_r4, s32 *, 0x5C);
        do { do { do { var_r5 = M2C_FIELD(var_r4, s32 *, 0x60); } while (0); } while (0); } while (0);
        var_r7 = M2C_FIELD(var_r4, s32 *, 0x64);
        M2C_FIELD(var_r4, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + (s16) (var_r0 << 8));
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x60) + (s16) ((0 - M2C_FIELD(temp_r2, u8 *, 2)) << 8);
        M2C_FIELD(var_r4, s32 *, 0x60) = temp_r0_2;
        if (temp_r0_2 < var_r5) {
            do { do { do { M2C_FIELD(var_r4, s32 *, 0x60) = var_r5; } while (0); } while (0); } while (0);
        }
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x64);
        var_r0_2 = 0;
        if (temp_r1_2 != 0) {
            var_r0_2 = temp_r1_2 - 1;
        }
        M2C_FIELD(var_r4, s32 *, 0x64) = var_r0_2;
        if (var_r0_2 >= var_r7) {
            M2C_FIELD(var_r4, s32 *, 0x70) = (s32) (var_r0_2 - var_r7);
            var_r1 = (void *) ((0x28) + (s32) var_r4);
            *var_r1 = 0x20 | M2C_FIELD(var_r4, u8 *, 0x28);
        } else {
            M2C_FIELD(var_r4, s32 *, 0x70) = (s32) (var_r7 - var_r0_2);
            var_r1 = (void *) ((0x28) + (s32) var_r4);
            *var_r1 = (opk0_ = -0x21, opk0_ &= M2C_FIELD(var_r4, u8 *, 0x28));
        }
        temp_r0_3 = M2C_FIELD(var_r4, s32 *, 0x60);
        if (temp_r0_3 >= var_r5) {
            M2C_FIELD(var_r4, s32 *, 0x6C) = (s32) (temp_r0_3 * 0);
            var_r0_4 = -0x11 & *var_r1;
        } else {
            do { M2C_FIELD(var_r4, s32 *, 0x6C) = (s32) (var_r5 * 0); } while (0);
            var_r0_4 = 0x10 | *var_r1;
        }
        *var_r1 = var_r0_4;
        temp_r0_4 = M2C_FIELD(var_r4, s32 *, 0x5C);
        if (temp_r0_4 >= var_r8) {
            M2C_FIELD(var_r4, s32 *, 0x68) = (s32) (temp_r0_4 * 0);
            var_r0_5 = -9 & *var_r1;
        } else {
            M2C_FIELD(var_r4, s32 *, 0x68) = (s32) (var_r8 * 0);
            var_r0_5 = 8 | *var_r1;
        }
        *var_r1 = var_r0_5;
        sub_08005EA0(var_r4, var_r4 + 0x2C);
        M2C_FIELD(var_r4, s32 *, 0x70) = held0_;
        M2C_FIELD(var_r4, s32 *, 0x6C) = held0_;
        M2C_FIELD(var_r4, s32 *, 0x68) = held0_;
    }
    if (M2C_FIELD(var_r4, s32 *, 0x58) & 6) {
        M2C_FIELD(var_r4, s32 *, 0x5C) = var_r8;
        do { do { do { M2C_FIELD(var_r4, s32 *, 0x60) = var_r5; } while (0); } while (0); } while (0);
        M2C_FIELD(var_r4, s32 *, 0x64) = var_r7;
        sub_0800522C(arg0, 0, 0);
        return;
    }
    if (8 & M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC)) {
        M2C_FIELD(arg0, u8 *, 0xD8) = (u8) (2 | M2C_FIELD(arg0, u8 *, 0xD8));
        objInitCallbackState(arg0);
    }
}
