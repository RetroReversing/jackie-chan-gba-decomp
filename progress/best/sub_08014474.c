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

s32 sub_08003964();                                 /* extern */
u32 sub_0800397C(s32, s32);                         /* extern */
M2C_UNK sub_0800950C(s32, u32, u32, u32);           /* extern */

typedef struct {
    u8 m0;
    char pad1[0x17];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x20];
    s32 m44;
    char pad48[0x14];
    s32 m5C;
    s32 m60;
    s32 m64;
} Rec_sub_08014474_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08014474_temp_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08014474_temp_r1_2;

extern u8 D_08022BEB[];

void sub_08014474(void *arg0_in) {
  void * arg0;
    s32 temp_r1;
    s32 temp_r1_3;
    void *temp_r0;
    void *temp_r1_2;
  arg0 = arg0_in;

    if ((((Rec_sub_08014474_arg0 *) arg0)->m44) != 0) {
for (;;)
{
        temp_r1 = (((Rec_sub_08014474_arg0 *) arg0_in)->m44);
        if (2 & temp_r1) {
            temp_r0 = (((Rec_sub_08014474_arg0 *) arg0_in)->m18);
            (((Rec_sub_08014474_temp_r0 *) temp_r0)->mC) = (u8) (0x10 | (((Rec_sub_08014474_temp_r0 *) temp_r0)->mC));
        } else if (temp_r1 & 1) {
            temp_r1_2 = (((Rec_sub_08014474_arg0 *) arg0_in)->m18);
            (((Rec_sub_08014474_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xEF & (((Rec_sub_08014474_temp_r1_2 *) temp_r1_2)->mC));
        }
        temp_r1 = (((Rec_sub_08014474_arg0 *) arg0_in)->m44); temp_r1_3 = temp_r1 - 1;
        (((Rec_sub_08014474_arg0 *) arg0_in)->m44) = temp_r1_3;
        if (temp_r1_3 == -1) {
            { long long phantom_wide = temp_r1; }
            continue;
        }
break;
}
    } else {
        if (sub_0800397C(sub_08003964(), 0xFF) < (u32) *(s32 *)(D_08022BEB + *(u8 *)0x03003C88)) {
            sub_0800950C(0x2A, (u32) ((((Rec_sub_08014474_arg0 *) arg0_in)->m5C) << 8) >> 0x10, (u32) ((((Rec_sub_08014474_arg0 *) arg0_in)->m60) << 8) >> 0x10, (u32) ((((Rec_sub_08014474_arg0 *) arg0_in)->m64) << 8) >> 0x10);
        }
        (((Rec_sub_08014474_arg0 *) arg0)->m20) = 0;
        (((Rec_sub_08014474_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_08014474_arg0 *) arg0)->m0) | 8);
    }
}
