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

M2C_UNK objApplyEntityKind();                             /* extern */
M2C_UNK screenRunUntilBPressed(s32);                          /* extern */

struct __rows_arg0_8 { char pad[0x98]; struct { s16 m0; char p2[0x6]; } e[1]; };
void sub_08008FB4(void *arg0) {
    
    u8 temp_r0;
    u32 temp;
u32 __repair_phase_temp;

    objApplyEntityKind();
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_r0 = *(u8 *)0x03005128;
    if ((u32) temp_r0 <= 0x1FU) {
        *(s32 *)(0x03005130 + (temp_r0 * 8)) = 0;
        *(s32 *)(0x03005134 + (*(u8 *)0x03005128 * 8)) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        *(u8 *)0x03005128 += 1;
        M2C_FIELD(arg0, s32 *, 0x78) = (s32) *(s32 *)0x08022640;
        temp = M2C_FIELD(arg0, u8 *, 0x28) | 2;
        M2C_FIELD(arg0, u8 *, 0x28) = (u8) (0x80 | temp);
        __repair_phase_temp = 0;
        loop_0: {
            (((struct __rows_arg0_8 *)arg0)->e[__repair_phase_temp].m0) = 0xFF;
            __repair_phase_temp += 1;
        } if (__repair_phase_temp <= 7U) { goto loop_0; }
        M2C_FIELD(arg0, s8 *, 0x2F) = 4;
        return;
    }
    screenRunUntilBPressed(0x08022988);
loop_3:
    goto loop_3;
}
