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

s32 sub_080098B0(void *, s32, s32, s32);                 /* extern */
extern M2C_UNK actorTickStepTimer;
extern M2C_UNK sub_08010B24;
extern M2C_UNK wanderFinishCallback;

extern s32 gRelocBase;

static inline int repair_nonzero(int value) { return value != 0; }
void sub_0801134C(void *arg0_in, s32 arg1, s32 arg2, s32 arg3) {
    s32 opk0_;
  void * arg0;
    s32 __p_tail = arg0_in;
        s32 held_zero;
    void *arg0_copy = arg0_in;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r9;
    u16 *temp_r0;
    
    u16 *var_r1;
    u16 *var_r6;
    u32 temp_r1;
    u32 temp_r1_7;
    u32 temp_r2_2;
    u32 temp_r3_2;
    u32 var_r0;
    u32 var_r0_2;
    u8 temp_r0_2;
    u8 temp_r2_3;
    void *temp_r0_3;
    void *temp_r0_3_1;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
  arg0 = arg0_in;

    temp_r0_3 = *(u16 **)0x03003E1C; 
    var_r9 = 0;
    temp_r2 = gRelocBase;
    var_r1=(u16 *)temp_r0_3;
    if (var_r1 != NULL) {
        var_r1 = *var_r1 + temp_r2;
    }
    do { temp_r0 = M2C_FIELD(arg0, u16 **, 0x84); } while (0);
    var_r6 = temp_r0;
    if (var_r6 != NULL) {
        var_r6 = *var_r6 + temp_r2;
    }
    if (temp_r0 != NULL)
    {
      var_r2 = sub_080098B0(arg0, 0x20, 3, arg3);
    }
    else
    {
      var_r2 = sub_080098B0(arg0, 0x18, 3, arg3);
    }
    if (repair_nonzero(var_r2)) {
        if (1 & var_r2) {
            do { M2C_FIELD(arg0, u32 *, 0x70) = (u32) M2C_FIELD(arg0, u32 *, 0x48); } while (0);
            var_r2 &= ~1;
        }
        if (4 & var_r2) {
            M2C_FIELD(arg0, u32 *, 0x68) = (u32) M2C_FIELD(arg0, u32 *, 0x44);
        }
    }
    temp_r3 = M2C_FIELD(*(s32 *)(0x03003E3C + (M2C_FIELD(M2C_FIELD(arg0_copy, M2C_UNK **, 0x18), u8 *, 0x23) * 4)), u16 *, 0x16) << 8;
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x5C);
    if (((temp_r1 > (u32) (temp_r3 + 0xD000)) && ((s32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1C) >= 0)) || ((temp_r1 < (u32) (temp_r3 + 0x2000)) && ((s32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1C) < 0))) {
        var_r9 = -1;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if ((0x404 & temp_r1_2) && ((s32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1C) < 0)) {
        var_r0 = 0;
        goto block_23;
    }
    if (0x202 & temp_r1_2) {
        var_r0 = (u32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1C) >> 0x1F;
        if (var_r0 == 0) {
block_23:
            M2C_FIELD(arg0, u32 *, 0x68) = var_r0;
        }
    }
    if ((0x808 & temp_r1_2) && ((s32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1A) < 0)) {
        var_r0_2 = 0;
        goto block_29;
    }
    if (opk0_ = 0x1010, opk0_ &= temp_r1_2) {
        var_r0_2 = (u32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1A) >> 0x1F;
        if (var_r0_2 == 0) {
block_29:
            M2C_FIELD(arg0, u32 *, 0x70) = var_r0_2;
        }
    }
    if ((var_r2 == 0) || (temp_r0_2 = M2C_FIELD(arg0, u8 *, 4) - 1, M2C_FIELD(arg0, u8 *, 4) = temp_r0_2, ((temp_r0_2 << 0x18) == 0)) || ((M2C_FIELD(arg0, u32 *, 0x68) == 0) && (M2C_FIELD(arg0, u32 *, 0x6C) == 0) && (M2C_FIELD(arg0, u32 *, 0x70) == 0)) || (var_r9 != 0) || ((temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x5C), temp_r2_2 = M2C_FIELD(var_r1, u32 *, 0x5C), (temp_r3_2 < temp_r2_2)) && (1 & M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC))) || ((temp_r3_2 > temp_r2_2) && !(1 & M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u8 *, 0xC)))) {
        temp_r0 = M2C_FIELD(arg0, u16 **, 0x84);
        temp_r2_3 = *(s32 *)(0x083C5260 + ((u32) (((s32)0 - (s32)temp_r0) | (s32) temp_r0) >> 0x1F));
        held_zero = 0;
        temp_r1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        if (M2C_FIELD(temp_r1_4, u8 *, 8) != temp_r2_3) {
            M2C_FIELD(temp_r1_4, u8 *, 8) = temp_r2_3;
            M2C_FIELD(temp_r1_4, s8 *, 9) = held_zero;
            M2C_FIELD(temp_r1_4, s8 *, 0xB) = held_zero;
            M2C_FIELD(temp_r1_4, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_4, u8 *, 0xC));
        }
        temp_r0_3_1 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        do { M2C_FIELD(temp_r0_3_1, u8 *, 0x10) = (u8) (0xF7 & M2C_FIELD(temp_r0_3_1, u8 *, 0x10)); } while (0);
        if (M2C_FIELD(arg0, u16 **, 0x84) != NULL) {
            temp_r1_5 = M2C_FIELD(var_r6, M2C_UNK **, 0x18);
            if (M2C_FIELD(temp_r1_5, u8 *, 8) != 5) {
                M2C_FIELD(temp_r1_5, u8 *, 8) = 5U;
                M2C_FIELD(temp_r1_5, s8 *, 9) = 0;
                ((struct { u8 v_; } *) &M2C_FIELD(temp_r1_5, s8 *, 0xB))->v_ = 0;
                M2C_FIELD(temp_r1_5, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_5, u8 *, 0xC));
            }
            temp_r1_6 = M2C_FIELD(var_r6, M2C_UNK **, 0x18);
            ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &M2C_FIELD(temp_r1_6, u8 *, 0x10))->f_ = 0;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &wanderFinishCallback;
        return;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x58) & 1;
    if (temp_r1_7 == 0) {
        M2C_FIELD(__p_tail, u32 *, 0x68) = temp_r1_7;
        M2C_FIELD(__p_tail, u32 *, 0x6C) = temp_r1_7;
        M2C_FIELD(__p_tail, u32 *, 0x70) = temp_r1_7;
        M2C_FIELD(__p_tail, u8 *, 0x28) = (u8) ((0x7F & M2C_FIELD(__p_tail, u8 *, 0x28)) | 1);
        M2C_FIELD(__p_tail, M2C_UNK **, 0x24) = &sub_08010B24;
        M2C_FIELD(__p_tail, M2C_UNK **, 0x20) = &actorTickStepTimer;
        M2C_FIELD(__p_tail, s32 *, 0x50) = 0xA0;
    }
}
