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

M2C_UNK sub_08005654(void *, s16, s16);             /* extern */
M2C_UNK sub_08005EA0(u16 *, void *);                /* extern */
void *sub_0801C2F8(s32, void *);                    /* extern */

extern s8 D_03000000;

s32 sub_0800D3BC(void *arg0) {
    void *arg0_2 = arg0;
    s32 ret;
    u32 sp0;
    u16 *temp_r1;
    u16 *var_r4;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 temp_r6;
    u32 temp_r7;
    u8 *var_r1;
    
    s32 var_r0_2 ;
    s32 var_r0_3 ;
    s32 var_r0_4 ;
    void *temp_r0;
    void *temp_r1_2;
    void *temp_r2;
    u16 *temp;
        s16 arg_load;

    temp = M2C_FIELD(arg0, u16 **, 0x84);
    temp_r1 = temp;
    if (temp_r1 != NULL) {
        var_r4 = temp_r1;
        if (var_r4 != NULL) {
            var_r4 = (D_03000000) + (*var_r4);
        }
    } else {
        var_r4 = NULL;
    }
    temp_r0 = sub_0801C2F8(0x03004B20, M2C_FIELD(arg0_2, M2C_UNK **, 0x18));
    if (M2C_FIELD(temp_r0, u8 *, 3) != 0) {
        temp_r2 = M2C_FIELD(temp_r0, u8 *, 4) + temp_r0;
        if (!(1 & M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC))) {
            ret = M2C_FIELD(temp_r2, u8 *, 1);
        
        temp_r6 = M2C_FIELD(var_r4, u32 *, 0x5C);} else {
            ret = 0 - M2C_FIELD(temp_r2, u8 *, 1);
        
        temp_r6 = M2C_FIELD(var_r4, u32 *, 0x5C);}
        temp_r3 = M2C_FIELD(var_r4, u32 *, 0x64);
        temp_r7 = M2C_FIELD(var_r4, u32 *, 0x60);
        M2C_FIELD(var_r4, u32 *, 0x5C) = (u32) (M2C_FIELD(arg0, s32 *, 0x5C) + (s16) (ret << 8));
        M2C_FIELD(var_r4, u32 *, 0x60) = (u32) (M2C_FIELD(arg0, s32 *, 0x60) + (s16) ((0 - M2C_FIELD(temp_r2, u8 *, 2)) << 8));
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x64);
        M2C_FIELD(var_r4, u32 *, 0x64) = temp_r0_2;
        if (temp_r0_2 >= temp_r3) {
          s32 var_r0_2_1;
            M2C_FIELD(var_r4, s32 *, 0x70) = (s32) (temp_r0_2 - temp_r3);
            var_r1 = (u16 *) ((s8 *) var_r4 + 0x28);
            var_r0_2_1 = 0x20 | M2C_FIELD(var_r4, u8 *, 0x28);
          *var_r1 = var_r0_2_1;
        } else {
          s32 var_r0_2_2;
            M2C_FIELD(var_r4, s32 *, 0x70) = (s32) (temp_r3 - temp_r0_2);
            var_r1 = (u16 *) ((s8 *) var_r4 + 0x28);
            var_r0_2_2 = -0x21 & M2C_FIELD(var_r4, u8 *, 0x28);
          *var_r1 = var_r0_2_2;
        }
        
        temp_r0_3 = M2C_FIELD(var_r4, u32 *, 0x60);
        if (temp_r0_3 >= temp_r7) {
            M2C_FIELD(var_r4, s32 *, 0x6C) = (s32) (temp_r0_3 - temp_r7);
            var_r0_3 = -0x11 & *var_r1;
        } else {
            M2C_FIELD(var_r4, s32 *, 0x6C) = (s32) (temp_r7 - temp_r0_3);
            var_r0_3 = 0x10 | *var_r1;
        }
        *var_r1 = var_r0_3;
        temp_r0_4 = M2C_FIELD(var_r4, u32 *, 0x5C);
        if (temp_r0_4 >= temp_r6) {
            M2C_FIELD(var_r4, s32 *, 0x68) = (s32) (temp_r0_4 - temp_r6);
            var_r0_4 = -9 & *var_r1;
        } else {
            M2C_FIELD(var_r4, s32 *, 0x68) = (s32) (temp_r6 - temp_r0_4);
            var_r0_4 = 8 | *var_r1;
        }
        *var_r1 = var_r0_4;
        sp0 = temp_r3;
        sub_08005EA0(var_r4, (u16 *) ((s8 *) var_r4 + 0x58));
        M2C_FIELD(var_r4, s32 *, 0x70) = 0;
        M2C_FIELD(var_r4, s32 *, 0x6C) = 0;
        M2C_FIELD(var_r4, s32 *, 0x68) = 0;
        if (M2C_FIELD(var_r4, s32 *, 0x58) & 6) {
            M2C_FIELD(var_r4, u32 *, 0x5C) = temp_r6;
            M2C_FIELD(var_r4, u32 *, 0x60) = temp_r7;
            M2C_FIELD(var_r4, u32 *, 0x64) = temp_r3;
        }
        do { do { arg_load = *(s16 *)0x0802264E; } while (0); } while (0);
        sub_08005654(arg0, *(s16 *)0x0802264C, arg_load);
        temp_r1_2 = arg0 + 0x2B;
        { u8 __byte_first = M2C_FIELD(arg0, u8 *, 0x2B); M2C_FIELD(arg0, u8 *, 0x2B) = (u8) __byte_first; }
        ((struct { u8 lo_:1; u8 f_:1; u8 hi_:6; } *) &M2C_FIELD(temp_r1_2, u8 *, 0xAD))->f_ = 0;
        ret = -1;
    } else {
        ret = 0;
    }
    return ret;
}
