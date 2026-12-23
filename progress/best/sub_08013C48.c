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

s32 randNext();                       /* extern */
u32 randModulo(s32, s32);                         /* extern */
s32 spriteOffscreenX(void *);                           /* extern */
extern M2C_UNK sub_08013E54;
extern M2C_UNK actorBeginTargetState;

typedef struct {
    char pad0[0x4];
    s8 m4;
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x2F];
    s32 m58;
    u32 m5C;
    char pad60[0x8];
    s32 m68;
    s32 m6C;
    u32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_08013C48_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
    char padD[0x3];
    u8 m10;
} Rec_sub_08013C48_temp_r2_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08013C48_var_r6;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08013C48_var_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013C48_temp_r1_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013C48_temp_r1_3;

struct __at_D_03003E30_C { u8 pad[0xC]; s32 table[1]; };
extern struct __at_D_03003E30_C gSpriteTable;
extern u8 gObjAnimTable[][12];

void sub_08013C48(void *arg0) {
    s32 opk0_;
  s32 sentinel_const0 = 1;
    M2C_UNK *var_r0;
    s32 temp_r2;
    s32 var_r7;
    s32 var_r8;
    u16 *var_r6;
    s32 temp_r2_3 ;
    s32 var_r0_2 ;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2_2;
    void *var_r1;

    var_r7 = 0;
    var_r6 = (((Rec_sub_08013C48_arg0 *) arg0)->m84);
    if (var_r6 != NULL) {
        var_r6 = *var_r6 + *(s32 *)0x03000000;
    }
    var_r8 = 0;
    (((Rec_sub_08013C48_arg0 *) arg0)->m68) = (s32) (randModulo(randNext(), 0xFF) + 0x100);
    (((Rec_sub_08013C48_arg0 *) arg0)->m70) = randModulo(randNext(), 0xFF);
    (((Rec_sub_08013C48_arg0 *) arg0)->m4) = 0x78;
    if ((randModulo(randNext(), 0xFF) <= 0x1DU) || (spriteOffscreenX(arg0) != 0)) {
        var_r0 = &actorBeginTargetState;
        goto block_37;
    }
    (void)&temp_r2;
    temp_r2 = M2C_FIELD(gSpriteTable.table[M2C_FIELD((((Rec_sub_08013C48_arg0 *) arg0)->m18), u8 *, 0x23)], u16 *, 0x16) << 8;
    if (((((Rec_sub_08013C48_arg0 *) arg0)->m5C)) > (u32) (temp_r2 + 0xD000)) {
        var_r7 = 1;
    } else if (((((Rec_sub_08013C48_arg0 *) arg0)->m5C)) < (u32) (temp_r2 + 0x2000)) {
        var_r7 = 2;
    }
    if (!((((Rec_sub_08013C48_arg0 *) arg0)->m58) & 0x808) && (randModulo(randNext(), 0xFF) <= 0x7EU)) {
        ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_08013C48_arg0 *) arg0)->m28))->f_ = 1;
    } else if (!((((Rec_sub_08013C48_arg0 *) arg0)->m58) & 0x1010)) {
        ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_08013C48_arg0 *) arg0)->m28))->f_ = 0;
    } else {
        var_r8 = 1;
    }
    if (!(opk0_ = 0x404, opk0_ &= (((Rec_sub_08013C48_arg0 *) arg0)->m58)) && (randModulo(randNext(), 0xFF) <= 0x7EU) && (var_r7 != 2)) {
        temp_r2 = 1;
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(((Rec_sub_08013C48_arg0 *) arg0)->m28))->f_ = temp_r2;
    } else if (!((((Rec_sub_08013C48_arg0 *) arg0)->m58) & 0x202) && (var_r7 != sentinel_const0)) {
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(((Rec_sub_08013C48_arg0 *) arg0)->m28))->f_ = 0;
    } else {
        var_r8 |= 2;
    }
    do { if (var_r8 == 3) {
        (((Rec_sub_08013C48_arg0 *) arg0)->m68) = 0;
        (((Rec_sub_08013C48_arg0 *) arg0)->m6C) = 0;
        (((Rec_sub_08013C48_arg0 *) arg0)->m70) = 0U;
        return;
    } } while (0);
    if (((u32) ((((Rec_sub_08013C48_arg0 *) arg0)->m28) << 0x1C) >> 0x1F) != (1 & (((Rec_sub_08013C48_temp_r2_2 *) (temp_r2_2 = (((Rec_sub_08013C48_arg0 *) arg0)->m18)))->mC))) {
        var_r1 = NULL;
        (((Rec_sub_08013C48_temp_r2_2 *) temp_r2_2)->m10) = (((Rec_sub_08013C48_temp_r2_2 *) temp_r2_2)->m10) | 8;
        var_r0_2 = (((Rec_sub_08013C48_temp_r2_2 *) temp_r2_2)->m10);
        if (var_r6 != NULL) {
            var_r1 = (((Rec_sub_08013C48_var_r6 *) var_r6)->m18);
            var_r0_2 = (((Rec_sub_08013C48_var_r1 *) var_r1)->m10) | 8;
            goto block_30;
        }
    } else {
        var_r1 = (void *) (((Rec_sub_08013C48_temp_r2_2 *) temp_r2_2)->m10);
        var_r0_2 = 0xF7 & (s32) var_r1;
        (((Rec_sub_08013C48_temp_r2_2 *) temp_r2_2)->m10) = var_r0_2;
        if (var_r6 != NULL) {
            var_r1 = (((Rec_sub_08013C48_var_r6 *) var_r6)->m18);
            var_r0_2 = 0xF7 & (((Rec_sub_08013C48_var_r1 *) var_r1)->m10);
block_30:
            (((Rec_sub_08013C48_var_r1 *) var_r1)->m10) = var_r0_2;
        }
    }
    (((Rec_sub_08013C48_arg0 *) arg0)->m4) = (s8) (randModulo(randNext(var_r0_2, var_r1), 0xB4) + 0x3C);
    temp_r2_3 = gObjAnimTable[((Rec_sub_08013C48_arg0 *) arg0)->m5][0] + 4;
    temp_r1_2 = (((Rec_sub_08013C48_arg0 *) arg0)->m18);
    if ((((Rec_sub_08013C48_temp_r1_2 *) temp_r1_2)->m8) != temp_r2_3) {
        (((Rec_sub_08013C48_temp_r1_2 *) temp_r1_2)->m8) = temp_r2_3;
        (((Rec_sub_08013C48_temp_r1_2 *) temp_r1_2)->m9) = 0;
        (((Rec_sub_08013C48_temp_r1_2 *) temp_r1_2)->mB) = 0;
        (((Rec_sub_08013C48_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_08013C48_temp_r1_2 *) temp_r1_2)->mC));
    }
    if ((((Rec_sub_08013C48_arg0 *) arg0)->m84) != NULL) {
        temp_r1_3 = (((Rec_sub_08013C48_var_r6 *) var_r6)->m18);
        if ((((Rec_sub_08013C48_temp_r1_3 *) temp_r1_3)->m8) != sentinel_const0) {
            (((Rec_sub_08013C48_temp_r1_3 *) temp_r1_3)->m8) = 1U;
            (((Rec_sub_08013C48_temp_r1_3 *) temp_r1_3)->m9) = 0;
            (((Rec_sub_08013C48_temp_r1_3 *) temp_r1_3)->mB) = 0;
            (((Rec_sub_08013C48_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xF7 & (((Rec_sub_08013C48_temp_r1_3 *) temp_r1_3)->mC));
        }
    }
    var_r0 = &sub_08013E54;
block_37:
    (((Rec_sub_08013C48_arg0 *) arg0)->m20) = var_r0;
}
