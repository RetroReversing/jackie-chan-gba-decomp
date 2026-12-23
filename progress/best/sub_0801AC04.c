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

u16 *objSpawnEntity(s32);                             /* extern */
void *poolAllocRecord(s32, s32);                       /* extern */
M2C_UNK sub_0801BE48(s32, void *, u8);              /* extern */
u8 sub_0801C35C(s32, void *);                       /* extern */
u8 stringLength(u8 *);                              /* extern */

typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_sub_0801AC04_var_r0;
typedef struct {
    char pad0[0x2];
    s8 m2;
    char pad3[0x5];
    s8 m8;
    u8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
    char padD[0x1];
    u16 mE;
    char pad10[0x2];
    u16 m12;
    char pad14[0x1];
    s8 m15;
} Rec_sub_0801AC04_temp_r0;

u16 *sub_0801AC04(s32 arg0, u16 arg1, u16 arg2, u8 *arg3) {
    short sp0;
    u16 *sp4;
    u32 sp8;
    s32 temp_r1;
    
    u16 *var_r0;
    u16 var_r8;
    u8 temp_r2_2;
    u8 var_r2;
    u8 var_r5;
    u8 var_r6;
    void *temp_r0;

    sp0 = 0;
    do { var_r8 = arg1; } while (0);
    sp0 = (s32) arg2;
    sp8 = (u32) stringLength(arg3);
    *(u8 *)0x03003199 = 0;
    var_r0 = objSpawnEntity(arg0);
    sp4 = var_r0;
    do { if (var_r0 != NULL) {
        var_r0 = *(s8 *)var_r0 + *(s32 *)0x03000000;
    } } while (0);
    temp_r1 = *(s32 *)0x03003150;
    (((Rec_sub_0801AC04_var_r0 *) var_r0)->m1C) = temp_r1;
    /*__repair_loop_weight*/do { var_r6 = 0; } while (0);
    if (sp8 > 0U) {
        var_r5 = *arg3;
        if (temp_r1 != 0xFA) {
loop_5:
            temp_r0 = poolAllocRecord(1, 0x03003160);
            (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->mE) = var_r8;
            (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->m12) = (u16) sp0;
            (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->m8) = 0;
            (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->mB) = 0;
            (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->m9) = var_r5;
            (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->m15) = 0;
            (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->mC) = (u8) ((0xF7 & (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->mC)) | 0x20);
            (((Rec_sub_0801AC04_temp_r0 *) temp_r0)->m2) = 0;
            sub_0801BE48(0x03003160, temp_r0, *(u8 *)0x03003198);
            temp_r2_2 = sub_0801C35C(0x03003160, temp_r0);
            if (temp_r2_2 == 0) {
                temp_r2_2 = 8;
            } else {
                temp_r2_2 = temp_r2_2 + 1;
            }
            do { var_r8 += temp_r2_2; } while (0);
            *(u8 *)0x03003199 = (u8) (*(u8 *)0x03003199 + temp_r2_2);
            temp_r1 = *(s32 *)0x03003150;
            *(s32 *)(0x03002D68 + (temp_r1 * 4)) = temp_r0;
            temp_r1 += 1;
            *(s32 *)0x03003150 = temp_r1;
            do { var_r6 += 1; } while (0);
            if ((u32) var_r6 < sp8) {
                var_r5 = arg3[var_r6];
                if (temp_r1 != 0xFA) {
                    goto loop_5;
                }
            }
        }
    }
    return sp4;
}
