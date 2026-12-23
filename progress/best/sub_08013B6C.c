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
s32 randModulo(s32, s32);                         /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK objTimedAnimAltTick;

typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    char pad28[0x3];
    u8 m2B;
} Rec_sub_08013B6C_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013B6C_temp_r2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013B6C_temp_r2_2;

void sub_08013B6C(void *arg0) {
    u8 __repair_narrow_0;
    s32 held0_;
    s32 temp;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r5;
    s32 var_r1;
    void *temp_r2;
    void *temp_r2_2;
    held0_ = 0;

    temp_r0 = (((Rec_sub_08013B6C_arg0 *) arg0)->m5) * 0xC;
    temp = (temp_r0 + 0x030053C0);
    temp = M2C_FIELD(temp, u8 *, 0xA);
    temp_r5 = temp;
    __repair_narrow_0 = (u8) *(s32 *)(0x030053C4 + (s32) (*(u8 *)0x03003C88 + temp_r0));
    (((Rec_sub_08013B6C_arg0 *) arg0)->m2B) = __repair_narrow_0;
    temp_r0_2 = randModulo(randNext(), 0x96);
    if (temp_r0_2 <= 0x27) {
        var_r1 = *(s32 *)(0x030053C0 + ((((Rec_sub_08013B6C_arg0 *) arg0)->m5) * 0xC));
        var_r1 += 2;
        { temp_r2 = (((Rec_sub_08013B6C_arg0 *) arg0)->m18);
        if ((((Rec_sub_08013B6C_temp_r2 *) temp_r2)->m8) != var_r1) {
            (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->m8) = var_r1;
            (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->m9) = held0_;
            (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->mB) = held0_;
            (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->mC));
        }
        (((Rec_sub_08013B6C_arg0 *) arg0)->m24) = &objTimedAnimAltTick;
        (((Rec_sub_08013B6C_arg0 *) arg0)->m20) = &objRunAltCallback;
        ((void (*)()) ((((Rec_sub_08013B6C_arg0 *) arg0)->m20)))(arg0);
        return; }
    }
    if (temp_r0_2 <= 0x59) {
        var_r1 = *(s32 *)(0x030053C0 + ((((Rec_sub_08013B6C_arg0 *) arg0)->m5) * 0xC));/*__repair_loop_weight*/do { var_r1 += 1;} while (0);
        temp_r2 = (((Rec_sub_08013B6C_arg0 *) arg0)->m18);
        if ((((Rec_sub_08013B6C_temp_r2 *) temp_r2)->m8) != var_r1) {
            (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->m8) = var_r1;
            (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->m9) = held0_;
            (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->mB) = held0_;
            (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08013B6C_temp_r2 *) temp_r2)->mC));
        }
        (((Rec_sub_08013B6C_arg0 *) arg0)->m24) = &objTimedAnimAltTick;
        (((Rec_sub_08013B6C_arg0 *) arg0)->m20) = &objRunAltCallback;
        ((void (*)()) ((((Rec_sub_08013B6C_arg0 *) arg0)->m20)))(arg0);
        return;
    }
    if ((temp_r0_2 <= 0x95) && (temp_r5 & 1)) {
        temp_r1 = *(s32 *)(0x030053C0 + ((((Rec_sub_08013B6C_arg0 *) arg0)->m5) * 0xC)); do { temp_r1 += 0xE; } while (0);
        temp_r2_2 = (((Rec_sub_08013B6C_arg0 *) arg0)->m18);
        if ((((Rec_sub_08013B6C_temp_r2_2 *) temp_r2_2)->m8) != temp_r1) {
            (((Rec_sub_08013B6C_temp_r2_2 *) temp_r2_2)->m8) = temp_r1;
            (((Rec_sub_08013B6C_temp_r2_2 *) temp_r2_2)->m9) = held0_;
            (((Rec_sub_08013B6C_temp_r2_2 *) temp_r2_2)->mB) = held0_;
            (((Rec_sub_08013B6C_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_08013B6C_temp_r2_2 *) temp_r2_2)->mC));
        }
        (((Rec_sub_08013B6C_arg0 *) arg0)->m24) = &objTimedAnimAltTick;
        (((Rec_sub_08013B6C_arg0 *) arg0)->m20) = &objRunAltCallback;
        ((void (*)()) ((((Rec_sub_08013B6C_arg0 *) arg0)->m20)))(arg0);
    }
}
