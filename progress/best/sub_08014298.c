/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;

typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    s32 m24;
    u8 m28;
    char pad29[0x5B];
    void *m84;
} Rec_sub_08014298_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08014298_temp_r1;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014298_temp_r1_2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08014298_var_r7;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08014298_temp_r1_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014298_temp_r1_4;

extern u8 gRelocBase;

s32 sub_08014298(void *arg0, s32 arg1) {
    u8 __repair_narrow_0;
    u16 *var_r7;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    int temp;

    do { var_r7 = (((Rec_sub_08014298_arg0 *) arg0)->m84); } while (0);
    if (var_r7 != NULL) {
        temp = *var_r7 + gRelocBase;
        var_r7 = temp;
    }
    __repair_narrow_0 = (u8) (8 | (((Rec_sub_08014298_arg0 *) arg0)->m28));
    (((Rec_sub_08014298_arg0 *) arg0)->m28) = __repair_narrow_0;
    do { temp_r1 = (((Rec_sub_08014298_arg0 *) arg0)->m18); } while (0);
    __repair_narrow_0 = (((Rec_sub_08014298_temp_r1 *) temp_r1)->mC);
    
    do { if ((1 & __repair_narrow_0) == 0) {
        (((Rec_sub_08014298_temp_r1 *) temp_r1)->mC) = (u8) (__repair_narrow_0 | 1);
        temp_r1_2 = (((Rec_sub_08014298_arg0 *) arg0)->m18);
        (((Rec_sub_08014298_temp_r1_2 *) temp_r1_2)->m8) = (s8) (*(s32 *)(0x030053C0 + ((((Rec_sub_08014298_arg0 *) arg0)->m5) * 0xC)) + 0xA);
        (((Rec_sub_08014298_temp_r1_2 *) temp_r1_2)->m9) = (1 & __repair_narrow_0);
        (((Rec_sub_08014298_temp_r1_2 *) temp_r1_2)->mB) = (1 & __repair_narrow_0);
        (((Rec_sub_08014298_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_08014298_temp_r1_2 *) temp_r1_2)->mC));
        if ((((Rec_sub_08014298_arg0 *) arg0)->m84) != NULL) {
            temp_r1_3 = (((Rec_sub_08014298_var_r7 *) var_r7)->m18);
            (((Rec_sub_08014298_temp_r1_3 *) temp_r1_3)->mC) = (u8) (1 | (((Rec_sub_08014298_temp_r1_3 *) temp_r1_3)->mC));
            temp_r1_4 = (((Rec_sub_08014298_var_r7 *) var_r7)->m18);
            do { if ((((Rec_sub_08014298_temp_r1_4 *) temp_r1_4)->m8) != 4) {
                (((Rec_sub_08014298_temp_r1_4 *) temp_r1_4)->m8) = 4U;
                (((Rec_sub_08014298_temp_r1_4 *) temp_r1_4)->m9) = (1 & __repair_narrow_0);
                (((Rec_sub_08014298_temp_r1_4 *) temp_r1_4)->mB) = (1 & __repair_narrow_0);
                (((Rec_sub_08014298_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_08014298_temp_r1_4 *) temp_r1_4)->mC));
            } } while (0);
        }
        (((Rec_sub_08014298_arg0 *) arg0)->m24) = arg1;
        (((Rec_sub_08014298_arg0 *) arg0)->m20) = &objRunAltCallback;
        do { do { ((void (*)()) ((((Rec_sub_08014298_arg0 *) arg0)->m20)))(arg0); } while (0); } while (0);
        return 1;
    } } while (0);
    return 0;
}
