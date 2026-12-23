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

M2C_UNK updateEntryFlags(M2C_UNK *, s32);               /* extern */
M2C_UNK objClearUnkeptFlags(M2C_UNK *);                    /* extern */
M2C_UNK objDestroy(u16 *);                        /* extern */
M2C_UNK objUpdateAll();                             /* extern */
u16 *spriteCreateAt(s32, s32, s32);                   /* extern */
M2C_UNK sub_080048A4(s32);                          /* extern */
M2C_UNK keyPollInput();                             /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
M2C_UNK sub_0801BE90(s32, s32);                     /* extern */

int sub_0800E5B4(void) {
    s32 held2_ = 3;
    s32 var_r7_a1;
    s32 held1_ = 1;
    u8 __repair_narrow_0;
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 held0_ = 0;
int __repair_constant = 2;

    u8 sp0[0xF8];
    u16 *sp100;
    u16 *sp104;
    s32 sp108 = 0;
    s32 sp10C;
    
    s32 var_r7;
    s32 var_r0;
    int var_r0_6;
    
    u16 *temp_r10;
    u16 *temp_r9;
    u16 *var_r0_10;
    u16 *var_r0_11;
    
    
    
    u16 *var_r0_5;
    u16 *var_r0_7;
    u16 *var_r0_8;
    u16 *var_r0_9;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_5;
    void *temp_r1_6;
    void *var_r1;
    int temp;

    sp10C = 9;
    updateEntryFlags(sp0, 1);
    sp104 = spriteCreateAt(8, 0x78, 0x28);
    sp100 = sp104;
    if (sp104 != NULL) {
        
        var_r7_a1 = *(s32 *)0x03000000; temp = *sp104 + var_r7_a1;
        sp104 = temp;
    }
    temp_r1 = M2C_FIELD(sp104, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1, s8 *, 8) = held0_;
    M2C_FIELD(temp_r1, s8 *, 9) = held0_;
    M2C_FIELD(temp_r1, s8 *, 0xB) = held0_;
    M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1, u8 *, 0xC));
    sp104 = spriteCreateAt(8, 0x46, 0x50);
    temp_r10 = sp104;
    if (sp104 != NULL) {
        sp104 = *sp104 + *(s32 *)0x03000000;
    }
    temp_r1_2 = M2C_FIELD(sp104, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1_2, s8 *, 8) = __repair_constant;
    M2C_FIELD(temp_r1_2, s8 *, 9) = held0_;
    M2C_FIELD(temp_r1_2, s8 *, 0xB) = held0_;
    M2C_FIELD(temp_r1_2, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_2, u8 *, 0xC));
    sp104 = spriteCreateAt(8, 0xAA, 0x50);
    temp_r9 = sp104;
    if (sp104 != NULL) {
        temp_r1_2 = (void *) *(s32 *)0x03000000; sp104 = *sp104 + (u32) temp_r1_2;
    }
    temp_r1_3 = M2C_FIELD(sp104, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1_3, s8 *, 8) = held2_;
    M2C_FIELD(temp_r1_3, s8 *, 9) = held0_;
    M2C_FIELD(temp_r1_3, s8 *, 0xB) = held0_;
    __repair_narrow_0 = (u8) (0xF7 & M2C_FIELD(temp_r1_3, u8 *, 0xC));
    M2C_FIELD(temp_r1_3, u8 *, 0xC) = __repair_narrow_0;
    var_r0_5 = spriteCreateAt(9, 0x78, 0x50);
    sp104 = var_r0_5;
    if (var_r0_5 != NULL) {
        var_r0_5 = *var_r0_5 + *(s32 *)0x03000000;
    }
    M2C_FIELD(M2C_FIELD(var_r0_5, M2C_UNK **, 0x18), u8 *, 9) = (u8) sp10C;
    var_r7_a1 = -1;
    var_r7 = 0x3C;
    for (;;) {
        sub_080048A4(1);
        keyPollInput();
        objUpdateAll();
        sub_0801BE90(0x03004B20, 0);
        if (0x30 & (*(u16 *)0x03004FD0)) {
            var_r0_6 = 0;
            if (var_r7_a1 == 0) {
                var_r0_6 = 1;
            } else {
                dead_count_0++;
            }
            var_r7_a1 = var_r0_6;
            if (0 == var_r7_a1) {
                var_r0_9 = temp_r9;
                if (var_r0_9 != NULL) {
                    do { do { do { temp_r1_3 = (void *) *(s32 *)0x03000000; } while (0); } while (0); } while (0); var_r0_9 = *var_r0_9 + (u32) temp_r1_3;
                }
                temp_r1_6 = M2C_FIELD(var_r0_9, M2C_UNK **, 0x18);
                M2C_FIELD(temp_r1_6, s8 *, 8) = held1_;
                M2C_FIELD(temp_r1_6, s8 *, 9) = var_r7_a1;
                M2C_FIELD(temp_r1_6, s8 *, 0xB) = var_r7_a1;
                M2C_FIELD(temp_r1_6, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_6, u8 *, 0xC));
                var_r0_10 = temp_r10;
                if (var_r0_10 != NULL) {
                    var_r0_10 = *var_r0_10 + *(s32 *)0x03000000;
                }
                var_r1 = M2C_FIELD(var_r0_10, M2C_UNK **, 0x18);
                M2C_FIELD(var_r1, s8 *, 8) = 4;
                M2C_FIELD(var_r1, s8 *, 9) = var_r7_a1;
                M2C_FIELD(var_r1, s8 *, 0xB) = var_r7_a1;
            } else {
                var_r0_7 = temp_r9;
                if (var_r0_7 != NULL) {
                    do { do { temp_r1 = (void *) *(s32 *)0x03000000; } while (0); } while (0); var_r0_7 = *var_r0_7 + (u32) temp_r1;
                }
                do { temp_r1_5 = M2C_FIELD(var_r0_7, M2C_UNK **, 0x18); } while (0);
                M2C_FIELD(temp_r1_5, s8 *, 8) = held2_;
                M2C_FIELD(temp_r1_5, s8 *, 9) = held0_;
                M2C_FIELD(temp_r1_5, s8 *, 0xB) = held0_;
                M2C_FIELD(temp_r1_5, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_5, u8 *, 0xC));
                var_r0_8 = temp_r10;
                if (var_r0_8 != NULL) {
                    do { temp_r1_5 = (void *) *(s32 *)0x03000000; } while (0); var_r0_8 = *var_r0_8 + (u32) temp_r1_5;
                }
                var_r1 = M2C_FIELD(var_r0_8, M2C_UNK **, 0x18);
                M2C_FIELD(var_r1, s8 *, 8) = __repair_constant;
                M2C_FIELD(var_r1, s8 *, 9) = held0_;
                M2C_FIELD(var_r1, s8 *, 0xB) = held0_;
            }
            M2C_FIELD(var_r1, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(var_r1, u8 *, 0xC));
            do { var_r7 -= 1; } while (0);
        } else if ((1 & (*(u16 *)0x03004FD0)) || (0xE & (*(u16 *)0x03004FD0))) {
            objTryAllocSlot(0x30);
            sp108 = -1;
            do { var_r7 -= 1; } while (0);
        }
        if (var_r7 == 0) {
            var_r7 = sp10C - 1;
            sp10C = 0x3C;
            if (sp10C != 0) {
                
                if ((sp104) != NULL) {
                    var_r0_11 = *var_r0_11 + *(s32 *)0x03000000;
                }
                M2C_FIELD(M2C_FIELD(var_r0_11, M2C_UNK **, 0x18), u8 *, 9) = (u8) sp10C;
                objTryAllocSlot(0x32);
                goto block_32;
            }
        } else {
block_32:
            if (sp108 == 0) {
                continue;
            }
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
        break;
    }
    objDestroy(sp100);
    objDestroy(temp_r9);
    objDestroy(temp_r10);
    objDestroy(sp104);
    objClearUnkeptFlags(sp0);
    sub_0801BE90(0x03004B20, 0);
    var_r0 = 0;
    if (sp10C != 0) {
        var_r0 = var_r7_a1;
    }
    return var_r0;
}
