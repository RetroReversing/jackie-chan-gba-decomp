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

s16 sub_08021324(s32, u32);                         /* extern */

void sub_08004D28(void *arg0, void *arg1, s16 *arg2, s16 *arg3) {
    s32 sp0[16];
    s32 sp8[16];
    u8 sp[256];
    s16 *sp10;
    s16 *sp14;
    s16 temp_r4;
    s16 temp_r5;
    s32 var_r5;
    s32 var_r4;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u16 temp_r1;
    u16 temp_r2;
    u16 temp_r3;
    u16 temp_r3_2;
    u16 temp_r3_3;
    u8 var_r2;
    u8 var_r7;

    sp10 = arg2;
    sp14 = arg3;
    var_r7 = 0;
    temp_r3_2 = (*(u16 *)((s8 *)arg0 + 0));
    temp_r3 = temp_r3_2;
    if (((u32) temp_r3 >= ((*(u16 *)((s8 *)arg1 + 0)))) && ((s32) temp_r3 <= (s32) ((*(u16 *)((s8 *)arg1 + 4)) + ((*(u16 *)((s8 *)arg1 + 0)))))) {
        temp_r0_2 = (*(u16 *)((s8 *)arg1 + 2));
        if ((u32) (*(u16 *)((s8 *)arg0 + 2)) <= (u32) temp_r0_2) {
do {
            sp0[0] = temp_r3;
            sp8[0] = temp_r0_2;
            var_r7 = 1;
} while (0);
}
        if ((s32) ((*(u16 *)((s8 *)arg0 + 6)) + (*(u16 *)((s8 *)arg0 + 2))) >= (s32) ((*(u16 *)((s8 *)arg1 + 6)) + (*(u16 *)((s8 *)arg1 + 2)))) {
            (&sp0[0])[var_r7] = temp_r3;
            (&sp8[0])[var_r7] = (*(u16 *)((s8 *)arg1 + 2)) + (*(u16 *)((s8 *)arg1 + 6));
            var_r7 += 1;
        }
    }
    temp_r0_2 = (*(u16 *)((s8 *)arg0 + 0));
    temp_r3_2 = (*(u16 *)((s8 *)arg0 + 4)) + temp_r0_2;
    temp_r1 = (*(u16 *)((s8 *)arg1 + 0));
    temp_r2 = (*(u16 *)((s8 *)arg1 + 2));
    if (((u32) temp_r3_2 >= (u32) temp_r1) && ((s32) temp_r3_2 <= (s32) ((*(u16 *)((s8 *)arg1 + 4)) + (*(u16 *)((s8 *)arg1 + 0))))) {
        if ((u32) (*(u16 *)((s8 *)arg0 + 2)) <= (u32) temp_r2) {
            (&sp0[0])[var_r7] = temp_r3_2;
            (&sp8[0])[var_r7] = temp_r2;
            var_r7 += 1;
        }
        if (((*(u16 *)((s8 *)arg0 + 6)) + (*(u16 *)((s8 *)arg0 + 2))) >= (s32) ((*(u16 *)((s8 *)arg1 + 6)) + (*(u16 *)((s8 *)arg1 + 2)))) {
            (&sp0[0])[var_r7] = temp_r3_2;
            (&sp8[0])[var_r7] = (*(u16 *)((s8 *)arg1 + 6)) + temp_r2;
            var_r7 += 1;
        }
    }
    if (((u32) (*(u16 *)((s8 *)arg0 + 2)) >= (u32) temp_r2) && ((s32) (u32) (*(u16 *)((s8 *)arg0 + 2)) <= (s32) ((*(u16 *)((s8 *)arg1 + 6)) + (*(u16 *)((s8 *)arg1 + 2))))) {
        if ((u32) (temp_r0_2 << 0x10) <= (u32) (temp_r1 << 0x10)) {
            (&sp8[0])[var_r7] = (u16) (u32) (*(u16 *)((s8 *)arg0 + 2));
            (&sp0[0])[var_r7] = temp_r1;
            var_r7 += 1;
        }
        if ((s32) ((*(u16 *)((s8 *)arg0 + 4)) + (*(u16 *)((s8 *)arg0 + 0))) >= (s32) ((*(u16 *)((s8 *)arg1 + 4)) + (*(u16 *)((s8 *)arg1 + 0)))) {
            (&sp8[0])[var_r7] = (u16) (u32) (*(u16 *)((s8 *)arg0 + 2));
            *(s32 *)((var_r7 * 2) + sp) = (*(u16 *)((s8 *)arg1 + 4)) + temp_r1;
            var_r7 += 1;
        }
    }
    temp_r0_4 = (*(u16 *)((s8 *)arg0 + 6)) + (*(u16 *)((s8 *)arg0 + 2));
    temp_r3_3 = temp_r0_4;
    if (((u32) (temp_r0_4 << 0x10) >= (u32) (temp_r2 << 0x10)) && ((s32) temp_r3_3 <= (s32) ((*(u16 *)((s8 *)arg1 + 6)) + (*(u16 *)((s8 *)arg1 + 2))))) {
        if ((u32) (temp_r0_2 << 0x10) <= (u32) (temp_r1 << 0x10)) {
            (&sp8[0])[var_r7] = temp_r3_3;
            (&sp0[0])[var_r7] = temp_r1;
            var_r7 += 1;
        }
        if ((s32) ((*(u16 *)((s8 *)arg0 + 4)) + (*(u16 *)((s8 *)arg0 + 0))) >= (s32) ((*(u16 *)((s8 *)arg1 + 4)) + (*(u16 *)((s8 *)arg1 + 0)))) {
            (&sp8[0])[var_r7] = temp_r3_3;
            *(s32 *)((var_r7 * 2) + sp) = (*(u16 *)((s8 *)arg1 + 4)) + temp_r1;
            var_r7 += 1;
        }
    }
    var_r4 = 0;
    var_r5 = 0;
    do { for (var_r2 = 0; (u32) var_r2 < (u32) var_r7; var_r2 += 1) {
        var_r5 += (&sp0[0])[var_r2];
        var_r4 += (&sp8[0])[var_r2];
    } } while (0);
    temp_r5 = sub_08021324(var_r5, (u32) var_r7);
    temp_r4 = sub_08021324(var_r4, (u32) var_r7);
    *sp10 = temp_r5;
    *sp14 = temp_r4;
}
