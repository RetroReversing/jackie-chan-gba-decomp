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

s32 randNext();                                 /* extern */
u32 randModulo(s32, s32);                         /* extern */
s32 objActorOutOfRange(void *, s32, s32);                 /* extern */
s32 spriteOffscreenX(void *);                           /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK sub_08012B5C;
extern M2C_UNK actorBeginTargetState;
extern M2C_UNK objStartTimedAnim;

typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x60];
    void *m84;
} Rec_sub_080129CC_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080129CC_temp_r1_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080129CC_var_r0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080129CC_temp_r2_2;
typedef struct {
    char pad0[0xE0];
    s32 mE0;
} Rec_sub_080129CC_var_r7;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080129CC_temp_r1_4;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080129CC_temp_r2_4;

static inline u16 *resolve_entry(u16 *entry, u32 base) {
    return entry ? (u16 *)(*entry + base) : entry;
}

extern s32 gRelocBase;
extern u8 D_03003C88;
extern u16 *curActorPtr;

extern u8 gObjAnimTable[][12];
extern u8 D_08022BE8[];

void sub_080129CC(void *arg0) {
    void *__repair_hdr_arg0;
    M2C_UNK *var_r0_2;
    s32 temp_r5;
    u16 *var_r0;
    u16 *var_r7;
    u32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_3;
    void *temp_r1_2;
    void *temp_r1_4;
    void *temp_r2_2;
    void *temp_r2_4;
    __repair_hdr_arg0 = arg0;

    var_r0 = resolve_entry((u16 *)(((Rec_sub_080129CC_arg0 *) arg0)->m84), gRelocBase);
    var_r7 = resolve_entry(curActorPtr, gRelocBase);
    temp_r2 = gObjAnimTable[((Rec_sub_080129CC_arg0 *) arg0)->m5][0];
    temp_r1_2 = (((Rec_sub_080129CC_arg0 *) arg0)->m18);
    if ((((Rec_sub_080129CC_temp_r1_2 *) temp_r1_2)->m8) != temp_r2) {
        (((Rec_sub_080129CC_temp_r1_2 *) temp_r1_2)->m8) = temp_r2;
        (((Rec_sub_080129CC_temp_r1_2 *) temp_r1_2)->m9) = 0;
        (((Rec_sub_080129CC_temp_r1_2 *) temp_r1_2)->mB) = 0;
        (((Rec_sub_080129CC_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_080129CC_temp_r1_2 *) temp_r1_2)->mC));
    }
    { if ((((Rec_sub_080129CC_arg0 *) arg0)->m84) != NULL) {
        temp_r2_2 = (((Rec_sub_080129CC_var_r0 *) var_r0)->m18);
        if ((((Rec_sub_080129CC_temp_r2_2 *) temp_r2_2)->m8) != 7) {
            (((Rec_sub_080129CC_temp_r2_2 *) temp_r2_2)->m8) = 7U;
            (((Rec_sub_080129CC_temp_r2_2 *) temp_r2_2)->m9) = 0;
            (((Rec_sub_080129CC_temp_r2_2 *) temp_r2_2)->mB) = 0;
            (((Rec_sub_080129CC_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_080129CC_temp_r2_2 *) temp_r2_2)->mC));
        }
    } }
    temp_r5 = objActorOutOfRange(__repair_hdr_arg0, 0x2D, 3);
    if ((spriteOffscreenX(arg0) != 0) && (temp_r5 == 0)) {
        if ((((Rec_sub_080129CC_var_r7 *) var_r7)->mE0) != 0) {
            var_r0_2 = &objStartTimedAnim;
        } else {
            var_r0_2 = &actorBeginTargetState;
        }
        goto block_28;
    }
    if (randModulo(randNext(), 0xFF) < (u32) (0xFA >> D_03003C88)) {
        temp_r1_3 = randModulo(randNext(), 0xFF);
        if (temp_r5 == 0) {
            if (((((Rec_sub_080129CC_var_r7 *) var_r7)->mE0) != 0) && ((s32) temp_r1_3 < (s32) D_08022BE8[D_03003C88])) {
                var_r0_2 = &objStartTimedAnim;
                goto block_28;
            }
        } else if (((s32) temp_r1_3 <= 9) && (randModulo(randNext(), 0xFF) <= 9U)) {
            temp_r2_3 = gObjAnimTable[((Rec_sub_080129CC_arg0 *) arg0)->m5][0];
            temp_r2_3 += 0xD;
            temp_r1_4 = (((Rec_sub_080129CC_arg0 *) arg0)->m18);
            if ((((Rec_sub_080129CC_temp_r1_4 *) temp_r1_4)->m8) != temp_r2_3) {
                (((Rec_sub_080129CC_temp_r1_4 *) temp_r1_4)->m8) = temp_r2_3;
                (((Rec_sub_080129CC_temp_r1_4 *) temp_r1_4)->m9) = 0;
                (((Rec_sub_080129CC_temp_r1_4 *) temp_r1_4)->mB) = 0;
                (((Rec_sub_080129CC_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_080129CC_temp_r1_4 *) temp_r1_4)->mC));
            }
            if ((((Rec_sub_080129CC_arg0 *) arg0)->m84) != NULL) {
                temp_r2_4 = (((Rec_sub_080129CC_var_r0 *) var_r0)->m18);
                if ((((Rec_sub_080129CC_temp_r2_4 *) temp_r2_4)->m8) != 6) {
                    (((Rec_sub_080129CC_temp_r2_4 *) temp_r2_4)->m8) = 6U;
                    (((Rec_sub_080129CC_temp_r2_4 *) temp_r2_4)->m9) = 0;
                    (((Rec_sub_080129CC_temp_r2_4 *) temp_r2_4)->mB) = 0;
                    (((Rec_sub_080129CC_temp_r2_4 *) temp_r2_4)->mC) = (u8) (0xF7 & (((Rec_sub_080129CC_temp_r2_4 *) temp_r2_4)->mC));
                }
            }
            do { do { M2C_FIELD(__repair_hdr_arg0, void (**)(void *), 0x24) = sub_080129CC; } while (0); } while (0);
            (((Rec_sub_080129CC_arg0 *) arg0)->m20) = &objRunAltCallback;
            ((void (*)()) ((((Rec_sub_080129CC_arg0 *) arg0)->m20)))(arg0);
        }
    } else {
        var_r0_2 = &sub_08012B5C;
block_28:
        (((Rec_sub_080129CC_arg0 *) arg0)->m20) = var_r0_2;
    }
}
