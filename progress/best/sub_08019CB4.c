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

M2C_UNK actorSetFacingFromTarget(void *);                       /* extern */
s8 sub_08009AA0(void *);                            /* extern */
s32 actorCompareTarget(void *, u16 *, s32, s32, s32, s32); /* extern */
M2C_UNK sub_08019BC4(void *, s32);                  /* extern */
extern M2C_UNK objTryHitTarget;
extern M2C_UNK objCooldownTick;
extern M2C_UNK objBeginCooldown;
extern M2C_UNK actorFaceAndResume;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0x1];
    s8 m2B;
    char pad2C[0x10];
    void *m3C;
    char pad40[0x4];
    s32 m44;
    char pad48[0x4];
    s32 m4C;
} Rec_sub_08019CB4_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08019CB4_temp_r1;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08019CB4_temp_r1_2;

void sub_08019CB4(void *arg0) {
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r0;
    u16 *var_r5;
    void *temp_r1;
    void *temp_r1_2;

    var_r5 = *(u16 **)0x03003E1C;
    if (var_r5 != NULL) {
        var_r5 = (void *)(*var_r5); var_r5 = (void *)((char *)var_r5 + (s32)(*(s32 *)0x03000000));
    }
    temp_r2 = (((Rec_sub_08019CB4_arg0 *) arg0)->m4C);
    if (temp_r2 == 0) {
        (((Rec_sub_08019CB4_arg0 *) arg0)->m29) = (u8) (4 | (((Rec_sub_08019CB4_arg0 *) arg0)->m29));
        (((Rec_sub_08019CB4_arg0 *) arg0)->m3C) = &objTryHitTarget;
        temp_r1 = (((Rec_sub_08019CB4_arg0 *) arg0)->m18);
        (((Rec_sub_08019CB4_temp_r1 *) temp_r1)->m8) = 5;
        (((Rec_sub_08019CB4_temp_r1 *) temp_r1)->m9) = (s8) temp_r2;
        (((Rec_sub_08019CB4_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08019CB4_temp_r1 *) temp_r1)->mC));
        (((Rec_sub_08019CB4_arg0 *) arg0)->m20) = &objCooldownTick;
        (((Rec_sub_08019CB4_temp_r1 *) temp_r1)->mB) = (s8) temp_r2;
        (((Rec_sub_08019CB4_arg0 *) arg0)->m2B) = 8;
        actorSetFacingFromTarget(arg0);
        (((Rec_sub_08019CB4_arg0 *) arg0)->m4C) = 4;
        return;
    }
    temp_r0 = sub_08009AA0(arg0);
    if (temp_r0 == 0) {
        temp_r1_2 = (((Rec_sub_08019CB4_arg0 *) arg0)->m18);
        (((Rec_sub_08019CB4_temp_r1_2 *) temp_r1_2)->m8) = 8;
        (((Rec_sub_08019CB4_temp_r1_2 *) temp_r1_2)->m9) = temp_r0;
        (((Rec_sub_08019CB4_temp_r1_2 *) temp_r1_2)->mB) = temp_r0;
        (((Rec_sub_08019CB4_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_08019CB4_temp_r1_2 *) temp_r1_2)->mC));
        (((Rec_sub_08019CB4_arg0 *) arg0)->m20) = &actorFaceAndResume;
        return;
    }
    temp_r2_2 = (((Rec_sub_08019CB4_arg0 *) arg0)->m44);
    if (temp_r2_2 != 0) {
        if ((8 & M2C_FIELD((((Rec_sub_08019CB4_arg0 *) arg0)->m18), u8 *, 0xC)) && (((((Rec_sub_08019CB4_arg0 *) arg0)->m44) = (s32) (temp_r2_2 - 1), ((((Rec_sub_08019CB4_arg0 *) arg0)->m4C) == 0)) || ((actorCompareTarget(arg0, var_r5, 0x50, 0xA, 0xA, 0) << 0x18) == 0))) {
            (((Rec_sub_08019CB4_arg0 *) arg0)->m20) = &objBeginCooldown;
        }
    } else {
        temp_r1_3 = *(s32 *)0x03002C60 + 1;
        *(s32 *)0x03002C60 = temp_r1_3;
        sub_08019BC4(arg0, temp_r1_3 & 3);
        (((Rec_sub_08019CB4_arg0 *) arg0)->m44) = 0xA;
    }
}
