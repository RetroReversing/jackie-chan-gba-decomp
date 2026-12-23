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

s32 sub_080098B0(void *, s32, s32);                 /* extern */
s32 actorSetupDefaultsCopy(void *);                       /* extern */
s32 actorStartAnimByOrder(void *, s32 *);            /* extern */
extern s32 objPickIdleAction;
extern s32 objFinishTimedAnim;

typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x1B];
    u32 m44;
    u32 m48;
    char pad4C[0xC];
    s32 m58;
    u32 m5C;
    char pad60[0x8];
    u32 m68;
    s32 m6C;
    u32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_08012D80_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012D80_temp_r2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08012D80_var_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012D80_temp_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
    char padD[0x16];
    u8 m23;
} Rec_sub_08012D80_temp_r2_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08012D80_temp_r2_3;

extern u8 gObjAnimTable[][12];

extern s32 D_03003E3C[];

void sub_08012D80(void *arg0_in) {
  void * arg0;
    s32 opk1_;
    s32 opk0_;
    s32 held0_;
    s32 temp_r0;
    s32 temp_r3_2;
    s32 var_r1_2;
    s32 var_r6;
    u16 *var_r1;
    u32 temp_r1_2;
    u32 var_r0;
    u32 var_r0_2;
    s32 temp_r0_2 ;
    s32 temp_r1_4 ;
    s32 temp_r3 ;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    var_r6 = 0;
  arg0 = arg0_in;
  arg0_in = 0;
    var_r1 = (((Rec_sub_08012D80_arg0 *) arg0)->m84);
    if (var_r1 != NULL) {
        var_r1 = *var_r1 + *(s32 *)0x03000000;
    }
    held0_ = 1U;
    temp_r0 = sub_080098B0(arg0, 0x3C, 0xA);
    var_r1_2 = temp_r0;
    if (var_r1_2 != 0) {
        if (temp_r0 & 1) {
            (((Rec_sub_08012D80_arg0 *) arg0)->m70) = (u32) (((Rec_sub_08012D80_arg0 *) arg0)->m48);
            var_r1_2 &= ~1;
        }
        if (4 & var_r1_2) {
            (((Rec_sub_08012D80_arg0 *) arg0)->m68) = (u32) (((Rec_sub_08012D80_arg0 *) arg0)->m44);
        }
        temp_r3 = gObjAnimTable[((Rec_sub_08012D80_arg0 *) arg0)->m5][0];
        temp_r3 += 4;
        temp_r2 = (((Rec_sub_08012D80_arg0 *) arg0)->m18);
        if ((((Rec_sub_08012D80_temp_r2 *) temp_r2)->m8) != temp_r3) {
            (((Rec_sub_08012D80_temp_r2 *) temp_r2)->m8) = temp_r3;
            (((Rec_sub_08012D80_temp_r2 *) temp_r2)->m9) = 0;
            (((Rec_sub_08012D80_temp_r2 *) temp_r2)->mB) = 0;
            (((Rec_sub_08012D80_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08012D80_temp_r2 *) temp_r2)->mC));
        }
        if ((((Rec_sub_08012D80_arg0 *) arg0)->m84) != NULL) {
            temp_r1 = (((Rec_sub_08012D80_var_r1 *) var_r1)->m18);
            if ((((Rec_sub_08012D80_temp_r1 *) temp_r1)->m8) != 1) {
                (((Rec_sub_08012D80_temp_r1 *) temp_r1)->m8) = held0_;
                (((Rec_sub_08012D80_temp_r1 *) temp_r1)->m9) = 0;
                (((Rec_sub_08012D80_temp_r1 *) temp_r1)->mB) = 0;
                (((Rec_sub_08012D80_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08012D80_temp_r1 *) temp_r1)->mC));
            }
        }
        temp_r3_2 = (*(u16 *)((s8 *)(D_03003E3C[((Rec_sub_08012D80_temp_r2_2 *) (temp_r2_2 = (((Rec_sub_08012D80_arg0 *) arg0)->m18)))->m23]) + 0x16));
        temp_r3_2 <<= 8;
        
        if (((((((Rec_sub_08012D80_arg0 *) arg0)->m5C)) > (u32) (temp_r3_2 + 0xD000)) && ((s32) ((((Rec_sub_08012D80_arg0 *) arg0)->m28) << 0x1C) >= 0))) {
            var_r6 = -1;
        } else if (((((((Rec_sub_08012D80_arg0 *) arg0)->m5C)) < (u32) (temp_r3_2 + 0x2000)) && ((s32) ((((Rec_sub_08012D80_arg0 *) arg0)->m28) << 0x1C) < 0))) {
            var_r6 = -1;
        }
        if ((0x404 & ((((Rec_sub_08012D80_arg0 *) arg0)->m58))) && ((s32) ((((Rec_sub_08012D80_arg0 *) arg0)->m28) << 0x1C) < 0)) {
            var_r0 = 0;
            goto block_23;
        }
        if (0x202 & ((((Rec_sub_08012D80_arg0 *) arg0)->m58))) {
            var_r0 = (u32) ((((Rec_sub_08012D80_arg0 *) arg0)->m28) << 0x1C) >> 0x1F;
            if (var_r0 == 0) {
block_23:
                (((Rec_sub_08012D80_arg0 *) arg0)->m68) = var_r0;
            }
        }
        if ((0x808 & ((((Rec_sub_08012D80_arg0 *) arg0)->m58))) && ((s32) ((((Rec_sub_08012D80_arg0 *) arg0)->m28) << 0x1A) < 0)) {
            var_r0_2 = 0;
            goto block_29;
        }
        if (opk0_ = 0x1010, opk0_ &= ((((Rec_sub_08012D80_arg0 *) arg0)->m58))) {
            var_r0_2 = (u32) ((((Rec_sub_08012D80_arg0 *) arg0)->m28) << 0x1A) >> 0x1F;
            if (var_r0_2 == 0) {
block_29:
                (((Rec_sub_08012D80_arg0 *) arg0)->m70) = var_r0_2;
            }
        }
        (((Rec_sub_08012D80_arg0 *) arg0)->m4) = (((Rec_sub_08012D80_arg0 *) arg0)->m4) - 1;
        temp_r0_2 = (((Rec_sub_08012D80_arg0 *) arg0)->m4);
        if (((temp_r0_2 << 0x18) == 0) || (((((Rec_sub_08012D80_arg0 *) arg0)->m68) == 0) && ((((Rec_sub_08012D80_arg0 *) arg0)->m6C) == 0) && ((((Rec_sub_08012D80_arg0 *) arg0)->m70) == 0)) || (var_r6 != 0)) {
            temp_r1_4 = gObjAnimTable[((Rec_sub_08012D80_arg0 *) arg0)->m5][0];
            if ((((Rec_sub_08012D80_temp_r2_2 *) temp_r2_2)->m8) != temp_r1_4) {
                (((Rec_sub_08012D80_temp_r2_2 *) temp_r2_2)->m8) = temp_r1_4;
                (((Rec_sub_08012D80_temp_r2_2 *) temp_r2_2)->m9) = 0;
                (((Rec_sub_08012D80_temp_r2_2 *) temp_r2_2)->mB) = 0;
                (((Rec_sub_08012D80_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_08012D80_temp_r2_2 *) temp_r2_2)->mC));
            }
            do { if ((((Rec_sub_08012D80_arg0 *) arg0)->m84) != NULL) {
                temp_r2_3 = (((Rec_sub_08012D80_var_r1 *) var_r1)->m18);
                if ((((Rec_sub_08012D80_temp_r2_3 *) temp_r2_3)->m8) != 7) {
                    (((Rec_sub_08012D80_temp_r2_3 *) temp_r2_3)->m8) = 7U;
                    (((Rec_sub_08012D80_temp_r2_3 *) temp_r2_3)->m9) = 0;
                    (((Rec_sub_08012D80_temp_r2_3 *) temp_r2_3)->mB) = 0;
                    (((Rec_sub_08012D80_temp_r2_3 *) temp_r2_3)->mC) = (u8) (0xF7 & (((Rec_sub_08012D80_temp_r2_3 *) temp_r2_3)->mC));
                }
            } } while (0);
            (((Rec_sub_08012D80_arg0 *) arg0)->m20) = &objFinishTimedAnim;
            return;
        }
        goto repair_exit;
    }
    (((Rec_sub_08012D80_arg0 *) arg0)->m68) = 0U;
    (((Rec_sub_08012D80_arg0 *) arg0)->m6C) = 0;
    (((Rec_sub_08012D80_arg0 *) arg0)->m70) = 0U;
    actorStartAnimByOrder(arg0, &objPickIdleAction);
    return;
repair_exit:
    if (!(opk1_ = 1, opk1_ &= (((Rec_sub_08012D80_arg0 *) arg0)->m58))) {
            actorSetupDefaultsCopy(arg0);
        }
        return;
}
