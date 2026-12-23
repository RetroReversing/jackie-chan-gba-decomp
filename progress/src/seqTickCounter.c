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

struct R18DA8 { u8 pad[0x10]; u16 m10; };
s32 swapActorBank();                             /* extern */
s32 sub_08020D38();                             /* extern */

void seqTickCounter(void) {
    u16 temp_r0;
    int temp_r0_2;
    s32 temp_r0_3;
    u16 temp_r1;

    if (*(s32 *)0x03002C50 != 0) {
        if (*(u8 *)0x03002C54 != 0) {
            if (*(s32 *)0x03002C58 != 0) {
                temp_r0 = (((struct R18DA8 *)0x03002C18)->m10);
                if ((u32) *(u8 *)0x03002C54 > (u32) temp_r0) {
                    *(u8 *)0x03002C54 = (u8) temp_r0;
                }
                temp_r0_2 = temp_r0 - *(u8 *)0x03002C54;
                (((struct R18DA8 *)0x03002C18)->m10) = temp_r0_2;
                if (((temp_r0_2 << 0x10) == 0) && (*(s32 *)0x03002C5C != 0)) {
                    ((void (*)()) (*(s32 *)0x03002C5C))();
                }
            } else {
                u16 temp;
                temp = (((struct R18DA8 *)0x03002C18)->m10);
                temp_r0 = temp;
                if ((s32) *(u8 *)0x03002C54 > (s32) (0xFF - temp_r0)) {
                    *(u8 *)0x03002C54 = (u8) ~temp_r0;
                    if (*(s32 *)0x03002C5C != 0) {
                        ((void (*)()) (*(s32 *)0x03002C5C))();
                    }
                }
                (((struct R18DA8 *)0x03002C18)->m10) = ((u16) (temp_r0_3 = (*(u8 *)0x03002C54) + ((((struct R18DA8 *)0x03002C18)->m10))));
                if ((((u16) temp_r0_3) == 0xFF) && (*(s32 *)0x03002C5C != 0)) {
                    ((void (*)()) (*(s32 *)0x03002C5C))();
                }
            }
        }
        swapActorBank();
    }
}
