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

void *sub_080005F8(s32, s32);                            /* extern */
s32 sub_080006DC(void *);                           /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
M2C_UNK sub_08020D40(void *, s32, s32);             /* extern */

typedef struct {
    u8 m0;
    char pad1[0x1];
    u8 m2;
    char pad3[0x5];
    u16 m8;
    char padA[0x6];
    s32 m10;
} Rec_sub_08004258_temp_r0;

s32 objSpawnEntity(s32 arg0) {
    u32 lit_40000D4;
    s32 sp0;
    s32 temp_r5;
    u16 temp_r0_3;
    void *temp_r0;
    s32 temp;
    s32 __repair_temp_1;
    sp0 = arg0;

    temp_r5 = *(s32 *)(0x083C46C0 + ((s32) (sp0 * 0xC)));
    temp_r0 = sub_080005F8(sp0, temp_r5);
    *(s32 *)(0x03004BC0 + (*(u16 *)0x03004BB0 * 4)) = temp_r0;
    sp0 = 0;
    lit_40000D4 = 0x40000D4;
    M2C_FIELD((void *)lit_40000D4, s16 **, 0) = &sp0;
    M2C_FIELD((void *)lit_40000D4, M2C_UNK **, 4) = temp_r0;
    do { M2C_FIELD((void *)lit_40000D4, s32 *, 8) = (s32) (((u16) *(s32 *)(0x080229A8 + ((s32) (temp_r5 * 0x1C))) >> 1) | 0x81000000); } while (0);
    temp = (u16)(*(u16 *)0x03004BB0);
    (((Rec_sub_08004258_temp_r0 *) temp_r0)->m8) = temp;
    *(u16 *)0x03004BB0 = temp + 1;
    (((Rec_sub_08004258_temp_r0 *) temp_r0)->m10) = sub_080006DC(temp_r0);
    (((Rec_sub_08004258_temp_r0 *) temp_r0)->m0) = (u8) (0x10 | (((Rec_sub_08004258_temp_r0 *) temp_r0)->m0));
    (((Rec_sub_08004258_temp_r0 *) temp_r0)->m2) = (u8) *(u8 *)0x08022A97;
    __repair_temp_1 = ((s32) (arg0 * 0xC)) + 0x083C46B8;
    do { sub_08020D40(temp_r0, arg0, *(s32 *)(0x080229AC + ((s32) (temp_r5 * 0x1C)))); } while (0);
    if (M2C_FIELD(__repair_temp_1, s32 *, 4) != 0) {
        ((void (*)()) (M2C_FIELD(__repair_temp_1, s32 *, 4)))(temp_r0);
    }
    return (((Rec_sub_08004258_temp_r0 *) temp_r0)->m10);
}
