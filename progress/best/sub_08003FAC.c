/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

M2C_UNK objDestroy(u16 *);                        /* extern */
M2C_UNK objUpdateAll();                             /* extern */
u16 *spriteCreateAt(s32, s32, s32);                   /* extern */
M2C_UNK sub_080048A4(s32);                          /* extern */
M2C_UNK keyPollInput();                             /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
M2C_UNK sub_0801BE90(s32, s32);                     /* extern */

s32 sub_08003FAC(void) {
    s32 var_r1;
    s32 var_r8;
    u16 **var_r3;
    u16 **var_r3_2;
    u16 *temp_r0;
    u16 *temp_r6;
    u16 *temp_r7;
    u16 *var_r0;
    u16 *var_r0_2;
    u16 *var_r0_3;
    u16 *var_r0_4;
    u32 var_r2;
    
    u8 temp_r10;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_6_2;
    u8 temp;

    temp = *(u8 *)0x03000B38;
    temp_r10 = temp;
    /*__repair_loop_weight*/do { var_r2 = 0; } while (0);
    var_r3 = (u16 **)0x03004B78;
    do {
        var_r0 = *var_r3;
        if (var_r0 != NULL) {
            var_r8 = *(s32 *)0x03000000; var_r0 = *var_r0 + var_r8;
        }
        temp_r1 = M2C_FIELD(var_r0, M2C_UNK **, 0x18);
        M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (M2C_FIELD(temp_r1, u8 *, 0xC) | 0x10);
        do { var_r3 += 0x14; } while (0);
        do { var_r2 += 1; } while (0);
    } while (var_r2 <= 2U);
    var_r0_2 = *(u16 **)0x03004B64;
    if (var_r0_2 != NULL) {
        temp_r7 = (void *) *(s32 *)0x03000000; var_r0_2 = *var_r0_2 + (u32) temp_r7;
    }
    temp_r1_2 = M2C_FIELD(var_r0_2, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1_2, u8 *, 0xC) = (u8) (0x10 | M2C_FIELD(temp_r1_2, u8 *, 0xC));
    temp_r0 = spriteCreateAt(0x19, 0x78, 0x14);
    
    if ((temp_r0) != NULL) {
        temp_r1_6 = (void *) *(s32 *)0x03000000; temp_r7 = *temp_r7 + (u32) temp_r1_6;
    }
    temp_r1_3 = M2C_FIELD(temp_r7, M2C_UNK **, 0x18);
    {  do { temp_r1_6_2 = temp_r1_3; } while (0); M2C_FIELD(temp_r1_6_2, s8 *, 8) = 9; }
    M2C_FIELD(temp_r1_3, s8 *, 9) = 0;
    M2C_FIELD(temp_r1_3, s8 *, 0xB) = 0;
    M2C_FIELD(temp_r1_3, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_3, u8 *, 0xC));
    temp_r1_4 = M2C_FIELD(temp_r7, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1_4, u8 *, 0xC) = (u8) (0x20 | M2C_FIELD(temp_r1_4, u8 *, 0xC));
    *(s8 *)0x03004B60 = 0;
    do { temp_r6 = spriteCreateAt(0xC, 0x78, 0x32);
    *(s8 *)0x03004B60 = 1;
    temp_r7 = spriteCreateAt(0xC, 0x78, 0x50);
    var_r8 = -1;
    *(u8 *)0x03000B38 = 1U;
    do {
        sub_080048A4(1);
        keyPollInput();
        if (9 & *(u16 *)0x03004FD0) {
            objTryAllocSlot(0x30);
            var_r8 = 0;
        }
        if ((0x40 & *(u16 *)0x03004FD0) && (*(u8 *)0x03000B38 != 0)) {
            objTryAllocSlot(0x32);
            *(u8 *)0x03000B38 = (u8) (*(u8 *)0x03000B38 - 1);
        }
        if ((0x80 & *(u16 *)0x03004FD0) && (*(u8 *)0x03000B38 == 0)) {
            objTryAllocSlot(0x32);
            *(u8 *)0x03000B38 = (u8) (*(u8 *)0x03000B38 + 1);
        }
        objUpdateAll();
        sub_0801BE90(0x03004B20, 0x03003E30);
        if (2 & *(u16 *)0x03004FD0) {
            objTryAllocSlot(0x31);
            *(u8 *)0x03000B38 = 1U;
            var_r8 = 0;
        }
    } while (var_r8 != 0);
    do { do { objDestroy(temp_r0);
    objDestroy(temp_r6); } while (0); } while (0);
    objDestroy(temp_r7);
    do { var_r8 = 0; } while (0);
    var_r3_2 = (u16 **)0x03004B78; } while (0);
    for (;;) {
        var_r0_3 = *var_r3_2;
        if (var_r0_3 != NULL) {
            var_r0_3 = *var_r0_3 + *(s32 *)0x03000000;
        }
        temp_r1_5 = M2C_FIELD(var_r0_3, M2C_UNK **, 0x18);
        M2C_FIELD(temp_r1_5, u8 *, 0xC) = (u8) (0xEF & M2C_FIELD(temp_r1_5, u8 *, 0xC));
        do { var_r3_2 += 0x14; } while (0);
        do { var_r8 += 1; } while (0);
if (!(var_r8 <= 2U)) {
var_r0_4 = *(s32 *)0x03004B64;
    if (var_r0_4 != NULL) {
        var_r0_4 = *var_r0_4 + *(s32 *)0x03000000;
    }
    temp_r1_6_2 = M2C_FIELD(var_r0_4, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1_6_2, u8 *, 0xC) = (u8) (0xEF & M2C_FIELD(temp_r1_6_2, u8 *, 0xC));
    if (*(u8 *)0x03000B38 == 0) {
        var_r1 = -1;
    } else {
        var_r1 = 0;
    }
    *(u8 *)0x03000B38 = temp_r10;
break;
}
}
    return var_r1;
}
