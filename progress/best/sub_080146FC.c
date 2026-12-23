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
extern M2C_UNK actorTickStepTimer;
extern M2C_UNK sub_08013A0C;
extern M2C_UNK objFinishTimedAnim;

typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x1B];
    u32 m44;
    u32 m48;
    char pad4C[0x4];
    s32 m50;
    char pad54[0x4];
    s32 m58;
    u32 m5C;
    char pad60[0x8];
    u32 m68;
    u32 m6C;
    u32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_080146FC_arg0;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_080146FC_var_r0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080146FC_temp_r1_4;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_080146FC_temp_r1_5;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080146FC_var_r6;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080146FC_temp_r1_6;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_080146FC_temp_r1_7;

static inline int repair_nonzero(int value) { return value != 0; }
struct __at_D_03003E30_C { u8 pad[0xC]; s32 table[1]; };
extern struct __at_D_03003E30_C gSpriteTable;
extern s32 gObjAnimTable[][3];

void sub_080146FC(void *arg0_in) {
  void * arg0;
    void *arg0_copy = arg0_in;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r3;
    s32 var_r1;
    s32 var_r2;
    s32 var_r9;
    u16 *temp_r2;
    u16 *var_r0;
    u16 *var_r6;
    u32 temp_r1_8;
    u32 temp_r2_2;
    u32 temp_r3_2;
    u32 var_r0_2;
    u32 var_r0_3;
    s32 temp_r0 ;
    u8 temp_r2_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_7;

    var_r9 = 0;
  arg0 = arg0_in;
    temp_r2 = (((Rec_sub_080146FC_arg0 *) arg0)->m84);
    temp_r1 = *(s32 *)0x03000000;
    var_r6 = temp_r2;
    if (var_r6 != NULL) {
        var_r6 = *var_r6 + temp_r1;
    }
    var_r0 = *(u16 **)0x03003E1C;
    if (var_r0 != NULL) {
        var_r0 = *var_r0 + temp_r1;
    }
    if (temp_r2 != NULL)
    {
      var_r2 = sub_080098B0(arg0, 0x20, 3);
    }
    else
    {
      var_r2 = sub_080098B0(arg0, 0x18, 3);
    }
    if (repair_nonzero(var_r2)) {
        if (1 & var_r2) {
            (((Rec_sub_080146FC_arg0 *) arg0)->m70) = (u32) (((Rec_sub_080146FC_arg0 *) arg0)->m48);
            var_r2 &= ~1;
        }
        if (4 & var_r2) {
            (((Rec_sub_080146FC_arg0 *) arg0)->m68) = (u32) (((Rec_sub_080146FC_arg0 *) arg0)->m44);
        }
    }
    (void)&temp_r3;
    temp_r3 = M2C_FIELD(gSpriteTable.table[M2C_FIELD((((Rec_sub_080146FC_arg0 *) arg0_copy)->m18), u8 *, 0x23)], u16 *, 0x16) << 8;
    if ((((((Rec_sub_080146FC_arg0 *) arg0)->m5C)) > (u32) (temp_r3 + 0xD000)) && ((s32) ((((Rec_sub_080146FC_arg0 *) arg0)->m28) << 0x1C) >= 0)) {
        var_r9 = -1;
    } else if ((((((Rec_sub_080146FC_arg0 *) arg0)->m5C)) < (u32) (temp_r3 + 0x2000)) && ((s32) ((((Rec_sub_080146FC_arg0 *) arg0)->m28) << 0x1C) < 0)) {
        var_r9 = -1;
    }
    { void *__fence_arg0; do { __fence_arg0 = arg0; } while (0); temp_r1_3 = (((Rec_sub_080146FC_arg0 *) __fence_arg0)->m58); }
    if ((0x404 & temp_r1_3) && ((s32) ((((Rec_sub_080146FC_arg0 *) arg0)->m28) << 0x1C) < 0)) {
        var_r0_2 = 0;
        goto block_23;
    }
    if (0x202 & temp_r1_3) {
        var_r0_2 = (u32) ((((Rec_sub_080146FC_arg0 *) arg0)->m28) << 0x1C) >> 0x1F;
        if (var_r0_2 == 0) {
block_23:
            (((Rec_sub_080146FC_arg0 *) arg0)->m68) = var_r0_2;
        }
    }
    if ((0x808 & temp_r1_3) && ((s32) ((((Rec_sub_080146FC_arg0 *) arg0)->m28) << 0x1A) < 0)) {
        var_r0_3 = 0;
        goto block_29;
    }
    if (0x1010 & temp_r1_3) {
        var_r0_3 = (u32) ((((Rec_sub_080146FC_arg0 *) arg0)->m28) << 0x1A) >> 0x1F;
        if (var_r0_3 == 0) {
block_29:
            (((Rec_sub_080146FC_arg0 *) arg0)->m70) = var_r0_3;
        }
    }
    loop_goto_1:
    {
 if ((var_r2 == 0) || (temp_r0 = (((Rec_sub_080146FC_arg0 *) arg0)->m4) - 1, (((Rec_sub_080146FC_arg0 *) arg0)->m4) = temp_r0, ((temp_r0 << 0x18) == 0)) || (((((Rec_sub_080146FC_arg0 *) arg0)->m68) == 0) && ((((Rec_sub_080146FC_arg0 *) arg0)->m6C) == 0) && ((((Rec_sub_080146FC_arg0 *) arg0)->m70) == 0)) || (var_r9 != 0) || ((temp_r3_2 = (((Rec_sub_080146FC_arg0 *) arg0)->m5C), temp_r2_2 = (((Rec_sub_080146FC_var_r0 *) var_r0)->m5C), (temp_r3_2 < temp_r2_2)) && (1 & M2C_FIELD((((Rec_sub_080146FC_arg0 *) arg0)->m18), u8 *, 0xC))) || ((temp_r3_2 > temp_r2_2) && !(1 & M2C_FIELD((((Rec_sub_080146FC_arg0 *) arg0)->m18), u8 *, 0xC)))) {
        temp_r2_3 = gObjAnimTable[((Rec_sub_080146FC_arg0 *) arg0)->m5][0];
        temp_r1_4 = (((Rec_sub_080146FC_arg0 *) arg0)->m18);
        if ((((Rec_sub_080146FC_temp_r1_4 *) temp_r1_4)->m8) != temp_r2_3) {
            (((Rec_sub_080146FC_temp_r1_4 *) temp_r1_4)->m8) = temp_r2_3;
            (((Rec_sub_080146FC_temp_r1_4 *) temp_r1_4)->m9) = 0;
            (((Rec_sub_080146FC_temp_r1_4 *) temp_r1_4)->mB) = 0;
            (((Rec_sub_080146FC_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_080146FC_temp_r1_4 *) temp_r1_4)->mC));
        }
        temp_r1_5 = (((Rec_sub_080146FC_arg0 *) arg0)->m18);
        (((Rec_sub_080146FC_temp_r1_5 *) temp_r1_5)->m10) = (u8) (0xF7 & (((Rec_sub_080146FC_temp_r1_5 *) temp_r1_5)->m10));
        if ((((Rec_sub_080146FC_arg0 *) arg0)->m84) != NULL) {
            temp_r1_6 = (((Rec_sub_080146FC_var_r6 *) var_r6)->m18);
            if ((((Rec_sub_080146FC_temp_r1_6 *) temp_r1_6)->m8) != 7) {
                (((Rec_sub_080146FC_temp_r1_6 *) temp_r1_6)->m8) = 7U;
                (((Rec_sub_080146FC_temp_r1_6 *) temp_r1_6)->m9) = 0;
                (((Rec_sub_080146FC_temp_r1_6 *) temp_r1_6)->mB) = 0;
                (((Rec_sub_080146FC_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xF7 & (((Rec_sub_080146FC_temp_r1_6 *) temp_r1_6)->mC));
            }
            temp_r1_7 = (((Rec_sub_080146FC_var_r6 *) var_r6)->m18);
            (((Rec_sub_080146FC_temp_r1_7 *) temp_r1_7)->m10) = (u8) (0xF7 & (((Rec_sub_080146FC_temp_r1_7 *) temp_r1_7)->m10));
        }
        (((Rec_sub_080146FC_arg0 *) arg0)->m20) = &objFinishTimedAnim;
        return;
    }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    temp_r1_8 = (((Rec_sub_080146FC_arg0 *) arg0)->m58) & 1;
    if (temp_r1_8 == 0) {
        (((Rec_sub_080146FC_arg0 *) arg0)->m68) = temp_r1_8;
        (((Rec_sub_080146FC_arg0 *) arg0)->m6C) = temp_r1_8;
        (((Rec_sub_080146FC_arg0 *) arg0)->m70) = temp_r1_8;
        (((Rec_sub_080146FC_arg0 *) arg0)->m28) = (u8) ((0x7F & (((Rec_sub_080146FC_arg0 *) arg0)->m28)) | 1);
        (((Rec_sub_080146FC_arg0 *) arg0)->m24) = &sub_08013A0C;
        (((Rec_sub_080146FC_arg0 *) arg0)->m20) = &actorTickStepTimer;
        (((Rec_sub_080146FC_arg0 *) arg0)->m50) = 0xA0;
    }
}
