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

s32 sub_080058F4(s32, s32, s32, s32);               /* extern */
s32 rangeTableLookup(s32, s32, u32, s32);               /* extern */
s32 romEntryLookup();                              /* extern */

typedef struct { unsigned char pad[96]; int value; } __repair_field_60;
void sub_080053C4(void *arg0) {
    s32 sp0[2];
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r3;
    s32 var_r4;
    u16 *var_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    s32 var_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r6;
    u16 *temp;
    u16 *temp2;

    temp2 = *(u16 **)0x03003E1C;
    temp = temp2;
    var_r5 = temp;
    if (var_r5 != NULL) {
do {
        var_r5 = (void *)(*var_r5); var_r5 = (void *)((char *)var_r5 + (s32)(*(s32 *)0x03000000));
} while (0);
}
    temp_r3 = M2C_FIELD(var_r5, s32 *, 0x5C);
    sp0[1] = (u32) (temp_r3 << 5) >> 0x10;
    temp_r0 = (u32) (((__repair_field_60 *)var_r5)->value << 5) >> 0x10;
    temp_r0_2 = (u32) (M2C_FIELD(var_r5, s32 *, 0x64) << 5) >> 0x10;
    temp_r6 = arg0 + ((((sp0[1] & 1) | ((temp_r0 & 1) * 2) | ((temp_r0_2 & 1) * 4)) * 8) + 0x98);
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(var_r5, s32 *, 0x64);
    if ((M2C_FIELD(temp_r6, u16 *, 0) == sp0[1]) && (M2C_FIELD(temp_r6, u16 *, 2) == temp_r0) && (M2C_FIELD(temp_r6, u16 *, 4) == temp_r0_2)) {
        var_r4 = M2C_FIELD(temp_r6, u8 *, 7) << 0xB;
        goto block_25;
    }
    var_r4 = rangeTableLookup(romEntryLookup(*(u16 *)0x03003E64), M2C_FIELD(var_r5, s32 *, 0x5C), ((__repair_field_60 *)var_r5)->value, M2C_FIELD(var_r5, s32 *, 0x64)) << 0xB;
    if (*(u16 *)0x03003DF4 != 0) {
        temp_r0_3 = rangeTableLookup(romEntryLookup(), M2C_FIELD(var_r5, s32 *, 0x5C), ((__repair_field_60 *)var_r5)->value, M2C_FIELD(var_r5, s32 *, 0x64)) << 0xB;
        if (temp_r0_3 > var_r4) {
            var_r4 = temp_r0_3;
        }
        if (*(u16 *)0x03003DEC != 0) {
            temp_r0_4 = rangeTableLookup(romEntryLookup(), M2C_FIELD(var_r5, s32 *, 0x5C), ((__repair_field_60 *)var_r5)->value, M2C_FIELD(var_r5, s32 *, 0x64)) << 0xB;
            if (temp_r0_4 > var_r4) {
                var_r4 = temp_r0_4;
            }
        }
    }
    M2C_FIELD(temp_r6, u16 *, 0) = (u16) M2C_FIELD(sp0, u16 *, 4);
    M2C_FIELD(temp_r6, u16 *, 2) = (u16) temp_r0;
    M2C_FIELD(temp_r6, u16 *, 4) = (u16) temp_r0_2;
    M2C_FIELD(temp_r6, u8 *, 7) = (u8) (var_r4 >> 0xB);
    if (var_r4 >= 0) {
        if ((u32) (var_r4 + 0x800) < (u32) ((__repair_field_60 *)var_r5)->value) {
          s32 var_r0_1;
            temp_r0_5 = romEntryLookup(*(u16 *)0x03003E64);
            sp0[0] = var_r4;
            if (sub_080058F4(temp_r0_5, M2C_FIELD(arg0, s32 *, 0x5C), var_r4, M2C_FIELD(arg0, s32 *, 0x64)) != 0) {
                var_r0_1 = *(u8 *)0x03004BB8 + 1;
            } else if ((*(u16 *)0x03003DF4 != 0) && (temp_r0_6 = romEntryLookup(), sp0[0] = var_r4, (sub_080058F4(temp_r0_6, M2C_FIELD(arg0, s32 *, 0x5C), var_r4, M2C_FIELD(arg0, s32 *, 0x64)) != 0))) {
                var_r0_1 = *(u8 *)0x03004BB8;
            } else if ((*(u16 *)0x03003DEC != 0) && (temp_r0_7 = romEntryLookup(), sp0[0] = var_r4, (sub_080058F4(temp_r0_7, M2C_FIELD(arg0, s32 *, 0x5C), var_r4, M2C_FIELD(arg0, s32 *, 0x64)) == 0))) {
                var_r0_1 = *(u8 *)0x03004BB8 - 2;
            } else {
                var_r0_1 = *(u8 *)0x03004BB8 - 1;
            }
          M2C_FIELD(temp_r6, u8 *, 6) = var_r0_1;
        } else {
          s32 var_r0_2;
            temp_r3 = M2C_FIELD(M2C_FIELD(var_r5, M2C_UNK **, 0x18), u8 *, 0x15);
          M2C_FIELD(temp_r6, u8 *, 6) = temp_r3;
        }
        
block_25:
        if (var_r4 >= 0) {
            ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &M2C_FIELD(var_r5, u8 *, 0xD8))->f_ = 0;
            ((__repair_field_60 *)arg0)->value = var_r4;
            temp_r1 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
            M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (0xEF & M2C_FIELD(temp_r1, u8 *, 0xC));
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0x15) = (u8) M2C_FIELD(temp_r6, u8 *, 6);
        } else {
            goto block_27;
        }
    } else {
block_27:
        M2C_FIELD(var_r5, u8 *, 0xD8) = (u8) (8 | M2C_FIELD(var_r5, u8 *, 0xD8));
        temp_r1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        M2C_FIELD(temp_r1_2, u8 *, 0xC) = (u8) (0x10 | M2C_FIELD(temp_r1_2, u8 *, 0xC));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0x23) = (u8) M2C_FIELD(M2C_FIELD(var_r5, M2C_UNK **, 0x18), u8 *, 0x23);
}
