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

u16 *sub_08004550(u16, u16, u16);                   /* extern */

void sub_080085F0(void *arg0) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 var_r4;
    s32 var_r7;
    u16 *var_r0;
    void *temp_r2;
    void *temp_r3;
    void *var_r5;
    s32 temp;

    var_r7 = 0;
    var_r5 = (void *)0x08022964;
    var_r4 = 0;
    do {
        temp = M2C_FIELD(arg0, s32 *, 4) + var_r4;
        temp_r3 = temp;
        if (M2C_FIELD(temp_r3, u16 *, 4) != 0xFFFF) {
            var_r0 = sub_08004550(M2C_FIELD(temp_r3, u16 *, 4), (u16) (M2C_FIELD(var_r5, s32 *, 0) + M2C_FIELD(temp_r3, s8 *, 7)), (u16) (M2C_FIELD(var_r5, s32 *, 4) + (s8) M2C_FIELD(temp_r3, u8 *, 6)));
            *(u8 *)(arg0 + 0xC + (var_r7 * 4)) = var_r0;
            if (var_r0 != NULL) {
                temp = *(s32 *)0x03000000; var_r0 = *var_r0 + temp;
                temp_r2 = M2C_FIELD(var_r0, M2C_UNK **, 0x18);
            } else {
                dead_count_0++;
                temp_r2 = M2C_FIELD(var_r0, M2C_UNK **, 0x18);
            }
            M2C_FIELD(temp_r2, u8 *, 0xC) = (u8) (0x20 | M2C_FIELD(temp_r2, u8 *, 0xC));
            M2C_FIELD(M2C_FIELD(var_r0, M2C_UNK **, 0x18), s8 *, 8) = (s8) M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + var_r4), u16 *, 8);
        }
        var_r5 += 8;
        var_r4 += 0xC;
        var_r7 += 1;
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (var_r7 <= 3);
}
