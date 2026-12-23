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

s32 actorCompareTarget(void *, u16 *, s32, s32, s32, s32); /* extern */
M2C_UNK addStepClamped(u16 *, s32, s32);              /* extern */
M2C_UNK actorJumpStep(void *);                       /* extern */
extern M2C_UNK actorJumpCooldownCb;

typedef struct {
    char pad0[0x20];
    void *m20;
    char pad24[0xE];
    s16 m32;
    char pad34[0x10];
    s32 m44;
    char pad48[0x14];
    u32 m5C;
    char pad60[0x4];
    u32 m64;
} Rec_sub_080196EC_arg0;
typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0xC];
    u8 m28;
    char pad29[0x33];
    u32 m5C;
    u32 m60;
    u32 m64;
    u32 m68;
    u32 m6C;
    u32 m70;
} Rec_sub_080196EC_var_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080196EC_temp_r1_2;

extern s32 gRelocBase;

void sub_080196EC(void *arg0) {
    u32 var_r1_2_1;
    u16 *var_r1;
    u16 *var_r4;
    u32 temp_r1;
    u32 var_r0_2;
    u32 var_r1_2;
    s32 var_r0_1;
    s32 var_r0 ;
    void *temp_r1_2;
    u16 *temp;
    u16 *temp2;
    u16 *temp3;

    temp3 = *(u16 **)0x03003E1C;
    temp2 = temp3;
    temp = temp2;
    var_r4 = temp;
    if (var_r4 != NULL) {
        var_r4 = *var_r4 + gRelocBase;
    }
    actorJumpStep(arg0);
    if ((((Rec_sub_080196EC_arg0 *) arg0)->m44) == 0) {
        (((Rec_sub_080196EC_arg0 *) arg0)->m44) = 1;
    }
    if ((actorCompareTarget(arg0, var_r4, 0xA, 0xA, 0xA, 0) << 0x18) == 0) {
        temp_r1 = (((Rec_sub_080196EC_var_r4 *) var_r4)->m6C);
        if (temp_r1 == 0) {
            (((Rec_sub_080196EC_arg0 *) arg0)->m20) = &actorJumpCooldownCb;
            (((Rec_sub_080196EC_var_r4 *) var_r4)->m68) = temp_r1;
            (((Rec_sub_080196EC_var_r4 *) var_r4)->m70) = temp_r1;
            temp_r1_2 = (((Rec_sub_080196EC_var_r4 *) var_r4)->m18);
            (((Rec_sub_080196EC_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0x10 | (((Rec_sub_080196EC_temp_r1_2 *) temp_r1_2)->mC));
            (((Rec_sub_080196EC_arg0 *) arg0)->m32) = 4;
            return;
        }
    }
    if ((u32) (((Rec_sub_080196EC_var_r4 *) var_r4)->m5C) > (u32) (((Rec_sub_080196EC_arg0 *) arg0)->m5C)) {
do {
        var_r0_1 = 8 | (((Rec_sub_080196EC_var_r4 *) var_r4)->m28);
        var_r1 = (u16 *) ((s8 *) var_r4 + 0x28);
} while (0);
  *var_r1 = var_r0_1;
} else {
        var_r0_1 = -9 & (((Rec_sub_080196EC_var_r4 *) var_r4)->m28);
        var_r1 = (u16 *) ((s8 *) var_r4 + 0x28);
      *var_r1 = var_r0_1;
    }
    
    if ((u32) (((Rec_sub_080196EC_var_r4 *) var_r4)->m60) > 0x7800U) {
        (((Rec_sub_080196EC_var_r4 *) var_r4)->m60) = 0x7800U;
        (((Rec_sub_080196EC_var_r4 *) var_r4)->m6C) = 0U;
    }
    addStepClamped((u16 *) ((s8 *) var_r4 + 0x68), 0x20, 0x500);
    if ((u32) (((Rec_sub_080196EC_arg0 *) arg0)->m64) > (u32) (((Rec_sub_080196EC_var_r4 *) var_r4)->m64)) {
      u32 var_r0_2_1;
      
        *var_r1 = (u8) (0x20 | *var_r1);
        var_r1_2_1 = (((Rec_sub_080196EC_var_r4 *) var_r4)->m64);
        var_r0_2_1 = (((Rec_sub_080196EC_arg0 *) arg0)->m64);
      (((Rec_sub_080196EC_var_r4 *) var_r4)->m70) = (u32) ((u32) (var_r0_2_1 - var_r1_2_1) >> 4);
    } else {
      u32 var_r0_2_2;
      
        *var_r1 = (u8) (-0x21 & *var_r1);
        var_r1_2_1 = (((Rec_sub_080196EC_arg0 *) arg0)->m64);
        var_r0_2_2 = (((Rec_sub_080196EC_var_r4 *) var_r4)->m64);
      (((Rec_sub_080196EC_var_r4 *) var_r4)->m70) = (u32) ((u32) (var_r0_2_2 - var_r1_2_1) >> 4);
    }
}
