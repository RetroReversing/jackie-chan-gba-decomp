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

void *sub_080005F8(void *, s32);                            /* extern */
s32 sub_080006DC(void *);                           /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
M2C_UNK sub_08020D40(void *, u8, s32);              /* extern */
M2C_UNK sub_08020D48(void *, void *);               /* extern */

extern u8 D_080229B8[];

extern u8 D_080229AC[];

extern u8 objTypeTable[];

s32 createObjRecord(void *arg0) {
u32 lit_40000D4;
char *__repair_addr;

    s16 sp0[2];
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r5;
  s32 sep_temp_r5;
    u8 temp_r0_2;
    u8 temp_r0_5;
    void *temp_r0;
    void *temp_r1;
    u8 temp;

    do {
    do { temp = M2C_FIELD(arg0, u8 *, 0xC); } while (0);
    temp_r0_2 = temp;
    temp_r0_3 = temp_r0_2 * 0xC;
    temp_r5 = *(s32 *)(objTypeTable + temp_r0_3);
    } while (0);
    lit_40000D4 = 0x40000D4;
    temp_r0 = sub_080005F8(arg0, temp_r5);
    *(s32 *)(0x03004BC0 + (*(u16 *)0x03004BB0 * 4)) = temp_r0;
    sp0[0] = 0;
    M2C_FIELD((void *)lit_40000D4, s16 **, 0) = sp0;
    M2C_FIELD((void *)lit_40000D4, M2C_UNK **, 4) = temp_r0;
    sep_temp_r5 = 0x1C * temp_r5; temp_r5 = sep_temp_r5;
__repair_addr = (char *)((void *)lit_40000D4);

    do { do { M2C_FIELD(__repair_addr, s32 *, 8) = (s32) (((u16) *(s32 *)(0x080229A8 + temp_r5) >> 1) | 0x81000000); } while (0); } while (0);
    M2C_FIELD(temp_r0, u16 *, 8) = *(u16 *)0x03004BB0;
    *(u16 *)0x03004BB0 = *(u16 *)0x03004BB0 + 1;
    M2C_FIELD(temp_r0, s32 *, 0x10) = sub_080006DC(temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = (u8) (0x10 | M2C_FIELD(temp_r0, u8 *, 0));
    M2C_FIELD(temp_r0, u8 *, 2) = (u8) *(u8 *)0x08022A97;
    ((void (*)()) (*(s32 *)(D_080229AC + temp_r5)))(temp_r0, temp_r0_2);
    if (*(s32 *)(D_080229B8 + temp_r5) != 0) {
        ((void (*)()) (*(s32 *)(D_080229B8 + temp_r5)))(temp_r0, arg0);
    }
    if (M2C_FIELD((temp_r0_3 + 0x083C46B8), s32 *, 4) != 0) {
        ((void (*)()) (M2C_FIELD((temp_r0_3 + 0x083C46B8), s32 *, 4)))(temp_r0);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0xD);
    temp_r1 = M2C_FIELD(temp_r0, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1, u8 *, 0x15) = temp_r0_5;
    M2C_FIELD(temp_r1, u8 *, 0x23) = temp_r0_5;
    return M2C_FIELD(temp_r0, s32 *, 0x10);
}
