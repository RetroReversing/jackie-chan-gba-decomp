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

M2C_UNK sub_0801B518(s32);                          /* extern */
extern M2C_UNK sub_0800D9E8;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_0800DC94_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800DC94_temp_r1;

void sub_0800DC94(void *arg0) {
    s32 temp_r0 ;
    s32 var_r2 ;
    void *temp_r1;
    s32 temp;

    temp_r0 = M2C_FIELD((((Rec_sub_0800DC94_arg0 *) arg0)->m18), u8 *, 8);
    if (temp_r0 != 0x35) {
        temp = (s32) temp_r0;
        if (temp <= 0x35) {
            if (temp_r0 != 0x33) {
                goto block_9;
            }
            var_r2 = 0x34;
            /* Duplicate return node #11. Try simplifying control flow for better match */
            temp_r1 = (((Rec_sub_0800DC94_arg0 *) arg0)->m18);
            (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->m8) = var_r2;
            (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mB) = 0;
            (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->m9) = 0;
            (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mC));
            (((Rec_sub_0800DC94_arg0 *) arg0)->m20) = &sub_0800D9E8;
            return;
        }
        if (temp_r0 == 0x37) {
        var_r2 = 0x38;
        /* Duplicate return node #11. Try simplifying control flow for better match */
        temp_r1 = (((Rec_sub_0800DC94_arg0 *) arg0)->m18);
        (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->m8) = var_r2;
        (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->m9) = 0;
        (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mB) = 0;
        (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mC));
        (((Rec_sub_0800DC94_arg0 *) arg0)->m20) = &sub_0800D9E8;
        return;
    }
        else {
block_9:
            sub_0801B518(0x08022B20);
loop_10:
            goto loop_10;
        }}
    var_r2 = 0x36;
    temp_r1 = (((Rec_sub_0800DC94_arg0 *) arg0)->m18);
    (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->m8) = var_r2;
    (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800DC94_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_0800DC94_arg0 *) arg0)->m20) = &sub_0800D9E8;
}
