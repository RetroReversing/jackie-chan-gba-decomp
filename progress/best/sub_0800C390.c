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

M2C_UNK objSetAnimTier(s32);                          /* extern */
M2C_UNK setEaseTarget(u8);                           /* extern */
M2C_UNK setEntryStepLevel(u8);                           /* extern */
M2C_UNK updateObjZone(void *);                       /* extern */
M2C_UNK actorBeginEase(void *);                       /* extern */
M2C_UNK objEnterSettleWait(void *);                       /* extern */
s32 sub_0800E5B4();                                 /* extern */
M2C_UNK sub_0801CBDA();                             /* extern */

struct FixedRec_03004AE0 { u8 pad0[0x2]; s8 m2; u8 pad3[0x3]; u16 m6; u8 pad8[0x8]; s16 m10; };
void sub_0800C390(void *arg0) {
    u16 __repair_narrow_0;
    s32 opk0_;

    s32 temp_r0;
    s32 var_r6;
    u8 temp_r5;
    void *temp_r1;

    temp_r1 = (void *) *(s32 *)0x03000C20; temp_r0 = (u32) temp_r1 - 1;
    *(s32 *)0x03000C20 = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
        objSetAnimTier(0);
        temp_r5 = M2C_FIELD(arg0, u8 *, 0xD9);
        if (temp_r5 == 0) {
            var_r6 = sub_0800E5B4();
            if (var_r6 != 0) {
do {
                *(s32 *)0x03003E6C = -1;
                do { *(s32 *)0x03003E14 = (s32) temp_r5; } while (0);
} while (0);
} else {
                u16 temp;

                (((struct FixedRec_03004AE0 *)0x03004AE0)->m10) = 0;
                temp = *(u16 *)0x0802267A;
                (((struct FixedRec_03004AE0 *)0x03004AE0)->m2) = (s8) temp;
                *(s32 *)0x03000C20 = (s32) *(u16 *)0x0802267A;
                __repair_narrow_0 = (u16) (opk0_ = 3, opk0_ |= (((struct FixedRec_03004AE0 *)0x03004AE0)->m6));
                (((struct FixedRec_03004AE0 *)0x03004AE0)->m6) = __repair_narrow_0;
                sub_0801CBDA(arg0);
                M2C_FIELD(arg0, s32 *, 0x20) = 0x0800C639;
            }
        } else {
            var_r6 = -1;
        }
        if (var_r6 != 0) {
            actorBeginEase(arg0);
            setEaseTarget(M2C_FIELD(arg0, u8 *, 0x2C));
            setEntryStepLevel(M2C_FIELD(arg0, u8 *, 0xD9));
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x100);
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x104);
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x108);
            updateObjZone(arg0);
            temp_r1 = arg0 + 0x84;
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            M2C_FIELD(temp_r1, u8 *, 0x54) = (u8) (1 | M2C_FIELD(temp_r1, u8 *, 0x54));
            M2C_FIELD(arg0, u16 *, 0xE6) = (u16) *(u16 *)0x0802267C;
            objEnterSettleWait(arg0);
        }
    }
}
